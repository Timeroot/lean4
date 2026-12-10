/*
Copyright (c) 2018 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Author: Leonardo de Moura
*/
#include <algorithm>
#include "runtime/sstream.h"
#include "util/name_generator.h"
#include "kernel/environment.h"
#include "kernel/type_checker.h"
#include "kernel/instantiate.h"
#include "kernel/abstract.h"
#include "kernel/find_fn.h"
#include "kernel/replace_fn.h"
#include "kernel/kernel_exception.h"

namespace lean {
static name * g_ind_fresh = nullptr;

/** \brief Return recursor name for the given inductive datatype name */
name mk_rec_name(name const & I) {
    return I + name("rec");
}

/** \brief Return true if the given declaration is an eta-expandable inductive type, i.e a non-recursive type with one constructor, no indices, and the \c has_eta flag is set to true. */
bool has_eta(environment const & env, name const & decl_name) {
    constant_info I = env.get(decl_name);
    if (!I.is_inductive()) return false;
    inductive_val I_val = I.to_inductive_val();
    return I_val.has_eta();
}

bool is_constructor(environment const & env, name const & n) {
    if (optional<constant_info> info = env.find(n))
        return info->is_constructor();
    return false;
}

optional<name> is_constructor_app(environment const & env, expr const & e) {
    expr const & fn = get_app_fn(e);
    if (is_constant(fn)) {
        if (is_constructor(env, const_name(fn)))
            return optional<name>(const_name(fn));
    }
    return optional<name>();
}

/** Return the names of all inductive datatypes */
static names get_all_inductive_names(buffer<inductive_type> const & ind_types) {
    buffer<name> all_names;
    for (inductive_type const & ind_type : ind_types) {
        all_names.push_back(ind_type.get_name());
    }
    return names(all_names);
}

/** \brief If \c d_name is the name of a non-empty inductive datatype, then return the
    name of the first constructor. Return none otherwise. */
static optional<name> get_first_cnstr(inductive_val induct_val) {
    names const & cnstrs = induct_val.get_cnstrs();
    if (empty(cnstrs)) return optional<name>();
    return optional<name>(head(cnstrs));
}

optional<expr> mk_nullary_cnstr(inductive_val induct_val, expr const & type, size_t num_params) {
    buffer<expr> args;
    expr const & d = get_app_args(type, args);
    if (!is_constant(d)) return none_expr();
    auto cnstr_name = get_first_cnstr(induct_val);
    if (!cnstr_name) return none_expr();
    args.shrink(num_params);
    return some(mk_app(mk_constant(*cnstr_name, const_levels(d)), args));
}

expr expand_eta_struct(environment const & env, inductive_val induct_val, expr const & e_type, expr const & e) {
    buffer<expr> args;
    expr const & I = get_app_args(e_type, args);
    if (!is_constant(I)) return e;
    auto ctor_name = get_first_cnstr(induct_val);
    if (!ctor_name) return e;
    constructor_val ctor_val = env.get(*ctor_name).to_constructor_val();
    args.shrink(ctor_val.get_nparams());
    expr result = mk_app(mk_constant(*ctor_name, const_levels(I)), args);
    for (size_t i = 0; i < ctor_val.get_nfields(); i++) {
        result = mk_app(result, mk_proj(const_name(I), nat(i), e));
    }
    return result;
}

optional<recursor_rule> get_rec_rule_for(recursor_val const & rec_val, expr const & major) {
    expr const & fn = get_app_fn(major);
    if (!is_constant(fn)) return optional<recursor_rule>();
    for (recursor_rule const & rule : rec_val.get_rules()) {
        if (rule.get_cnstr() == const_name(fn))
            return optional<recursor_rule>(rule);
    }
    return optional<recursor_rule>();
}

/* Check that every occurrence of a datatype being declared in a constructor type of `d` is applied
   to the declaration's universe levels and to its parameters, which at binder depth `offset` are the
   bound variables `#(offset-1) … #(offset-nparams)`. That those binders really are the parameters is
   established later, by `get_params` and the parameter check in `check_constructors`.

   Later phases inspect the constructor types modulo `whnf`, which can erase an occurrence (as in
   `(fun _ => Unit) (T Nat)`), and the parametric arguments of a nested occurrence are dropped from
   the auxiliary declaration altogether, so a non-uniform occurrence could escape checking there.
   Reduction never creates an occurrence of a datatype being declared, since those are not yet in the
   environment, so checking the syntactic occurrences here covers all of them. */
static void check_uniform_ind_occs(environment const & env, inductive_decl const & d) {
    if (!d.get_nparams().is_small())
        throw kernel_exception(env, "invalid inductive datatype, number of parameters is too big");
    size_t nparams = d.get_nparams().get_small_value();
    levels lvls = lparams_to_levels(d.get_lparams());
    buffer<name> ind_names;
    for (inductive_type const & ind_type : d.get_types())
        ind_names.push_back(ind_type.get_name());
    for (inductive_type const & ind_type : d.get_types()) {
        for (constructor const & cnstr : ind_type.get_cnstrs()) {
            for_each(constructor_type(cnstr), [&](expr const & t, unsigned offset) {
                    buffer<expr> args;
                    expr const & fn = get_app_args(t, args);
                    if (!is_constant(fn) || std::find(ind_names.begin(), ind_names.end(), const_name(fn)) == ind_names.end())
                        return true;
                    /* Over-applied: descend, so that occurrences in the indices are checked too. The
                       parameter application itself is visited as a subterm of `t` and checked below. */
                    if (args.size() > nparams)
                        return true;
                    bool ok = args.size() == nparams && offset >= nparams && const_levels(fn) == lvls;
                    for (size_t i = 0; ok && i < nparams; i++)
                        ok = is_bvar(args[i], offset - 1 - i);
                    if (!ok)
                        throw kernel_exception(env, sstream() << "invalid occurrence of datatype '" << const_name(fn)
                                               << "' being declared: it must be applied to the parameters and universe "
                                               "levels of the mutual declaration");
                    return false;
                });
        }
    }
}

/* Auxiliary class for adding a mutual inductive datatype declaration. */
class add_inductive_fn {
    environment            m_env;
    name_generator         m_ngen;
    diagnostics *          m_diag;
    local_ctx              m_lctx;
    names                  m_lparams;
    size_t                 m_nparams;
    bool                   m_is_unsafe;
    buffer<inductive_type> m_ind_types;
    buffer<size_t>         m_nindices;
    level                  m_result_level;
    /* m_lparams ==> m_levels */
    levels                 m_levels;
    /* We track whether the resultant universe cannot be zero for any
       universe level instantiation */
    bool                   m_is_not_zero;
    bool                   m_is_impredicative;
    bool                   m_has_large_elim;
    /* A free variable for each parameter */
    buffer<expr>           m_params;
    /* A constant for each inductive type */
    buffer<expr>           m_ind_cnsts;
    buffer<bool>           m_has_projs;
    buffer<bool>           m_has_eta;
    level                  m_elim_level;
    bool                   m_K_target;

    size_t                 m_nnested;

    struct rec_info {
        expr         m_C;        /* free variable for "main" motive */
        buffer<expr> m_minors;   /* minor premises */
        buffer<expr> m_indices;
        expr         m_major;    /* major premise */
    };

    /* We have an entry for each inductive datatype being declared,
       and for nested inductive datatypes. */
    buffer<rec_info>       m_rec_infos;

public:
    add_inductive_fn(environment const & env, diagnostics * diag, inductive_decl const & decl, size_t nnested):
        m_env(env), m_ngen(*g_ind_fresh), m_diag(diag), m_lparams(decl.get_lparams()), m_is_unsafe(decl.is_unsafe()),
        m_nnested(nnested) {
        if (!decl.get_nparams().is_small())
            throw kernel_exception(env, "invalid inductive datatype, number of parameters is too big");
        m_nparams = decl.get_nparams().get_small_value();
        to_buffer(decl.get_types(), m_ind_types);
    }

    type_checker tc() { return type_checker(m_env, m_lctx, m_diag, m_is_unsafe ? definition_safety::unsafe : definition_safety::safe); }

    /** Return type of the parameter at position `i` */
    expr get_param_type(size_t i) const {
        return m_lctx.get_local_decl(m_params[i]).get_type();
    }

    expr mk_local_decl(name const & n, expr const & t, binder_info const & bi = binder_info()) {
        return m_lctx.mk_local_decl(m_ngen, n, consume_type_annotations(t), bi);
    }

    expr mk_local_decl_for(expr const & t) {
        lean_assert(is_pi(t));
        return m_lctx.mk_local_decl(m_ngen, binding_name(t), consume_type_annotations(binding_domain(t)), binding_info(t));
    }

    expr whnf(expr const & t) { return tc().whnf(t); }

    expr infer_type(expr const & t) { return tc().infer(t); }

    bool is_def_eq(expr const & t1, expr const & t2) { return tc().is_def_eq(t1, t2); }

    expr mk_pi(buffer<expr> const & fvars, expr const & e) const { return m_lctx.mk_pi(fvars, e); }
    expr mk_pi(expr const & fvar, expr const & e) const { return m_lctx.mk_pi(1, &fvar, e); }
    expr mk_lambda(buffer<expr> const & fvars, expr const & e) const { return m_lctx.mk_lambda(fvars, e); }
    expr mk_lambda(expr const & fvar, expr const & e) const { return m_lctx.mk_lambda(1, &fvar, e); }

    /**
       \brief Check whether the type of each datatype is well typed, and do not contain free variables or meta variables,
       all inductive datatypes have the same parameters, the number of parameters match the argument m_nparams,
       and the result universes are equivalent.

       This method also initializes the fields:
       - m_levels
       - m_result_level
       - m_nindices
       - m_ind_cnsts
       - m_params
       - m_is_impredicative
       - m_has_large_elim

       \remark The local context m_lctx contains the free variables in m_params. */
    void check_inductive_types() {
        m_levels   = lparams_to_levels(m_lparams);
        bool first = true;
        for (inductive_type const & ind_type : m_ind_types) {
            expr type = ind_type.get_type();
            m_env.check_name(ind_type.get_name());
            m_env.check_name(mk_rec_name(ind_type.get_name()));
            check_no_metavar_no_fvar(m_env, ind_type.get_name(), type);
            tc().check(type, m_lparams);
            m_nindices.push_back(0);
            size_t i = 0;
            type = whnf(type);
            while (is_pi(type)) {
                if (i < m_nparams) {
                    if (first) {
                        expr param = mk_local_decl_for(type);
                        m_params.push_back(param);
                        type = instantiate(binding_body(type), param);
                    } else {
                        if (!is_def_eq(binding_domain(type), get_param_type(i)))
                            throw kernel_exception(m_env, "parameters of all inductive datatypes must match");
                        type = instantiate(binding_body(type), m_params[i]);
                    }
                    i++;
                } else {
                    expr local = mk_local_decl_for(type);
                    type = instantiate(binding_body(type), local);
                    m_nindices.back()++;
                }
                type = whnf(type);
            }
            if (i != m_nparams)
                throw kernel_exception(m_env, "number of parameters mismatch in inductive datatype declaration");

            type = tc().ensure_sort(type);

            if (first) {
                m_result_level = sort_level(type);
                m_is_not_zero  = is_not_zero(m_result_level);
                m_has_large_elim = ind_type.has_large_elim();
                m_is_impredicative = ind_type.is_impredicative();
                if (m_is_impredicative && !normalizes_to_zero(m_result_level))
                    throw kernel_exception(m_env, "inductive datatype marked as impredicative must always live in Prop");
            } else {
                if (!is_equivalent(sort_level(type), m_result_level))
                    throw kernel_exception(m_env, "mutually defined inductive types must live in the same universe");
                if (ind_type.is_impredicative() != m_is_impredicative)
                    throw kernel_exception(m_env, "mutually defined inductive types must all have the same impredicativity tag");
                if (ind_type.has_large_elim() != m_has_large_elim)
                    throw kernel_exception(m_env, "mutually defined inductive types must all have the same large elimination tag");
            }
            m_ind_cnsts.push_back(mk_constant(ind_type.get_name(), m_levels));
            first = false;
        }

        lean_assert(length(m_levels) == length(m_lparams));
        lean_assert(m_nindices.size() == m_ind_types.size());
        lean_assert(m_ind_cnsts.size() == m_ind_types.size());
        lean_assert(m_params.size() == m_nparams);
    }

    /** \brief Return true if declaration is recursive */
    bool is_rec() {
        for (size_t idx = 0; idx < m_ind_types.size(); idx++) {
            inductive_type const & ind_type = m_ind_types[idx];
            for (constructor const & cnstr : ind_type.get_cnstrs()) {
                expr t = constructor_type(cnstr);
                while (is_pi(t)) {
                    if (find(binding_domain(t), [&](expr const & e, unsigned) {
                                if (is_constant(e)) {
                                    for (expr const & I : m_ind_cnsts)
                                        if (const_name(I) == const_name(e))
                                            return true;
                                }
                                return false;
                            })) {
                        return true;
                    }
                    t = binding_body(t);
                }
            }
        }
        return false;
    }

    /** Return list with the names of all inductive datatypes in the mutual declaration. */
    names get_all_inductive_names() const {
        return ::lean::get_all_inductive_names(m_ind_types);
    }

    /** \brief Add all datatype declarations to environment. */
    void declare_inductive_types() {
        bool rec       = is_rec();
        names all = get_all_inductive_names();
        for (size_t idx = 0; idx < m_ind_types.size(); idx++) {
            inductive_type const & ind_type = m_ind_types[idx];
            name const & n = ind_type.get_name();
            buffer<name> cnstr_names;
            for (constructor const & cnstr : ind_type.get_cnstrs()) {
                cnstr_names.push_back(constructor_name(cnstr));
            }
            m_env.check_name(n);
            m_env.add_core(constant_info(inductive_val(n, m_lparams, ind_type.get_type(), m_nparams, m_nindices[idx],
                                                       all, names(cnstr_names), m_nnested, rec, m_is_unsafe, m_is_impredicative, m_K_target, m_has_projs[idx], m_has_eta[idx], m_has_large_elim)));
        }
    }

    /** \brief Return true iff `t` is a term of the form `I As t`
        where `I` is the inductive datatype at position `i` being declared,
        `As` are the global parameters of this declaration,
        and `t` does not contain any inductive datatype being declared. */
    bool is_valid_ind_app(expr const & t, size_t i) {
        buffer<expr> args;
        expr I = get_app_args(t, args);
        if (I != m_ind_cnsts[i] || args.size() != m_nparams + m_nindices[i])
            return false;
        for (size_t i = 0; i < m_nparams; i++) {
            if (m_params[i] != args[i])
                return false;
        }
        /*
        Ensure that `t` does not contain the inductive datatype that is being declared.
        Such occurrences are unsound in general. https://github.com/leanprover/lean4/issues/2125
        We also used to reject them in Lean 3.
        */
        for (size_t i = m_nparams; i < args.size(); i++) {
            if (has_ind_occ(args[i]))
                return false;
        }
        return true;
    }

    /** \brief Return some(i) iff `t` is of the form `I As t` where `I` the inductive `i`-th datatype being defined. */
    optional<size_t> is_valid_ind_app(expr const & t) {
        for (size_t i = 0; i < m_ind_types.size(); i++) {
            if (is_valid_ind_app(t, i))
                return optional<size_t>(i);
        }
        return optional<size_t>();
    }

    /** \brief Return true iff `e` is one of the inductive datatype being declared. */
    bool is_ind_occ(expr const & e) {
        return
            is_constant(e) &&
            std::any_of(m_ind_cnsts.begin(), m_ind_cnsts.end(),
                        [&](expr const & c) { return const_name(e) == const_name(c); });
    }

    /** \brief Return true iff `t` does not contain any occurrence of a datatype being declared. */
    bool has_ind_occ(expr const & t) {
        return static_cast<bool>(find(t, [&](expr const & e, unsigned) { return is_ind_occ(e); }));
    }

    /** \brief Return `some(d_idx)` iff `t` is a recursive argument, `d_idx` is the index of the
        recursive inductive datatype. Otherwise, return `none`. */
    optional<size_t> is_rec_argument(expr t) {
        t = whnf(t);
        while (is_pi(t)) {
            expr local = mk_local_decl_for(t);
            t = whnf(instantiate(binding_body(t), local));
        }
        return is_valid_ind_app(t);
    }

    /** \brief Check if \c t contains only positive occurrences of the inductive datatypes being declared. */
    void check_positivity(expr t, name const & cnstr_name, size_t arg_idx) {
        t = whnf(t);
        if (!has_ind_occ(t)) {
            // nonrecursive argument
        } else if (is_pi(t)) {
            if (has_ind_occ(binding_domain(t)))
                throw kernel_exception(m_env, sstream() << "arg #" << (arg_idx + 1) << " of '" << cnstr_name << "' "
                                       "has a non positive occurrence of the datatypes being declared");
            expr local = mk_local_decl_for(t);
            check_positivity(instantiate(binding_body(t), local), cnstr_name, arg_idx);
        } else if (is_valid_ind_app(t)) {
            // recursive argument
        } else {
            throw kernel_exception(m_env, sstream() << "arg #" << (arg_idx + 1) << " of '" << cnstr_name << "' "
                                   "contains a non valid occurrence of the datatypes being declared");
        }
    }

    /** \brief Add datatypes as axioms in a new environment.
     * This environment is used to check the constructors, which at the time of getting checked shouldn't have the information that these types are inductive. */
    void declare_inductive_types_as_axioms() {
        for (inductive_type const & ind_type : m_ind_types) {
            name const & n = ind_type.get_name();
            m_env.check_name(n);
            m_env.add_core(constant_info(axiom_val(n, m_lparams, ind_type.get_type(), m_is_unsafe)));
        }
    }

    /** \brief Check whether the constructor declarations are type correct, parameters are in the expected positions,
        constructor fields are in acceptable universe levels, positivity constraints, and returns the expected result. */
    void check_constructors() {
        // Constructors need to be checked in an environment containing the inductive types but in which said types are not known to be inductive. See issue #16649
        flet<environment> save_env(m_env, m_env);
        declare_inductive_types_as_axioms();
        for (size_t idx = 0; idx < m_ind_types.size(); idx++) {
            inductive_type const & ind_type = m_ind_types[idx];
            name_set found_cnstrs;
            for (constructor const & cnstr : ind_type.get_cnstrs()) {
                name const & n = constructor_name(cnstr);
                if (found_cnstrs.contains(n)) {
                    throw kernel_exception(m_env, sstream() << "duplicate constructor name '" << n << "'");
                }
                found_cnstrs.insert(n);
                expr t = constructor_type(cnstr);
                m_env.check_name(n);
                check_no_metavar_no_fvar(m_env, n, t);
                tc().check(t, m_lparams);
                size_t i = 0;
                while (is_pi(t)) {
                    if (i < m_nparams) {
                        if (!is_def_eq(binding_domain(t), get_param_type(i)))
                            throw kernel_exception(m_env, sstream() << "arg #" << (i + 1) << " of '" << n << "' "
                                                   << "does not match inductive datatypes parameters'");
                        t = instantiate(binding_body(t), m_params[i]);
                    } else {
                        expr s = tc().ensure_type(binding_domain(t));
                        // the sort is ok IF
                        //   1- the type is impredicative, OR
                        //   2- its level is <= inductive datatype level
                        if (!(m_is_impredicative || is_geq(m_result_level, sort_level(s)))) {
                            throw kernel_exception(m_env, sstream() << "universe level of type_of(arg #" << (i + 1) << ") "
                                                   << "of '" << n << "' is too big for the corresponding inductive datatype");
                        }
                        if (!m_is_unsafe)
                            check_positivity(binding_domain(t), n, i);
                        expr local = mk_local_decl_for(t);
                        t = instantiate(binding_body(t), local);
                    }
                    i++;
                }
                if (!is_valid_ind_app(t, idx))
                    throw kernel_exception(m_env, sstream() << "invalid return type for '" << n << "'");
            }
        }
    }

    void declare_constructors() {
        for (size_t idx = 0; idx < m_ind_types.size(); idx++) {
            inductive_type const & ind_type = m_ind_types[idx];
            size_t cidx = 0;
            for (constructor const & cnstr : ind_type.get_cnstrs()) {
                name const & n = constructor_name(cnstr);
                expr const & t = constructor_type(cnstr);
                size_t arity = 0;
                expr it = t;
                while (is_pi(it)) {
                    it = binding_body(it);
                    arity++;
                }
                lean_assert(arity >= m_nparams);
                size_t nfields = arity - m_nparams;
                m_env.check_name(n);
                m_env.add_core(constant_info(constructor_val(n, m_lparams, t, ind_type.get_name(), cidx, m_nparams, nfields, m_is_unsafe)));
                cidx++;
            }
        }
    }

    /** \brief Throws an error if \c m_has_large_elim is set but the recursor can only map into Prop. A type can largely eliminate if it either never lives in \c Prop, or is not mutual, not impredicative and either:
        * Has no constructor (e.g. \c False)
        * Has eta (i.e. is a non-recursive structure, e.g. \c And , \c PSigma)
        * has rule K (i.e. has one constructor with no fields, e.g. \c Eq) */
    void check_large_elim() {
        if (!m_has_large_elim)
            return;
        if (m_is_impredicative)
            throw kernel_exception(m_env, sstream() << "type is incorrectly marked as having large elimination: impredicative types only eliminate to Prop");
        if (m_is_not_zero)
            /* For every universe parameter assignment, the resultant universe is not 0.
               So, it is not an inductive predicate */
            return;
        if (m_ind_types.size() > 1)
            /* Mutually recursive inductive predicates only eliminate into Prop. */
            throw kernel_exception(m_env, sstream() << "type is incorrectly marked as having large elimination: mutually recursive inductive predicates only eliminate to Prop");
        size_t num_intros = length(m_ind_types[0].get_cnstrs());
        if (num_intros == 0)
            /* empty inductive predicate (e.g., `false`) can eliminate into any universe */
            return;
        if (num_intros == 1) {
            if (m_has_eta[0] || m_K_target)
                return;
            else
                throw kernel_exception(m_env, sstream() << "type is incorrectly marked as having large elimination: It can live in Prop and has one constructor, but is neither a K-like type or eta-expandable");
        }
        throw kernel_exception(m_env, sstream() << "type is incorrectly marked as having large elimination: It can live in Prop but has more than one constructor");
    }

    /** \brief Initialize m_elim_level. */
    void init_elim_level() {
        if (!m_has_large_elim) {
            m_elim_level = mk_level_zero();
        } else {
            name u("u");
            size_t i = 1;
            while (std::find(m_lparams.begin(), m_lparams.end(), u) != m_lparams.end()) {
                u = name("u").append_after(i);
                i++;
            }
            m_elim_level = mk_univ_param(u);
        }
    }

    void init_K_target() {
        m_K_target = m_ind_types[0].is_k();
        if (!m_K_target){
            for (size_t i = 1; i < m_ind_types.size(); i++) {
                if (m_ind_types[i].is_k())
                    throw kernel_exception(m_env, sstream() << "type is incorrectly marked as K-like: not all types in the mutual blog have the same `is_k` flag value");
            }
            return;
        }
        if (m_ind_types.size() != 1) /* It is not a mutual declaration (for simplicity, we don't gain anything by supporting K in mutual declarations. */
            throw kernel_exception(m_env, sstream() << "type is incorrectly marked as K-like: mutual types cannot be K-like");
        if (!normalizes_to_zero(m_result_level)) /* It is an inductive predicate. */
            throw kernel_exception(m_env, sstream() << "type is incorrectly marked as K-like: It doesn't always live in Prop");
        if (length(m_ind_types[0].get_cnstrs()) != 1) /* Inductive datatype has only one constructor.*/
            throw kernel_exception(m_env, sstream() << "type is incorrectly marked as K-like: It does not have exactly 1 constructor");
        expr it = constructor_type(head(m_ind_types[0].get_cnstrs()));
        size_t i = 0;
        while (is_pi(it)) {
            if (i < m_nparams) {
                it = binding_body(it);
            } else {
                /* See comment above */
                throw kernel_exception(m_env, sstream() << "type is incorrectly marked as K-like: Its constructor has arguments");
            }
            i++;
        }
    }

    void init_projs_eta() {
        for (size_t idx = 0; idx < m_ind_types.size(); idx++) {
            inductive_type const & ind_type = m_ind_types[idx];
            if (!ind_type.has_projections()) {
                if (ind_type.has_eta())
                    throw kernel_exception(m_env, sstream() << "type cannot have eta with no projections");
                m_has_projs.push_back(false);
                m_has_eta.push_back(false);
                continue;
            }
            constructors cnstrs = ind_type.get_cnstrs();
            if (length(cnstrs) != 1)
                throw kernel_exception(m_env, sstream() << "type cannot have projections: it doesn't have exactly one constructor");
            if (m_nindices[idx] != 0)
                throw kernel_exception(m_env, sstream() << "types cannot have projections: it has indices");
            if (m_is_impredicative)
                throw kernel_exception(m_env, sstream() << "impredicative types cannot have projections");
            m_has_projs.push_back(true);
            if (ind_type.has_eta()) {
                if (is_rec())
                    throw kernel_exception(m_env, sstream() << "recursive types cannot be eta-expandable");
                m_has_eta.push_back(true);
            } else {
                m_has_eta.push_back(false);
            }
        }

    }

    /** \brief Given `t` of the form `I As is` where `I` is one of the inductive datatypes being defined,
        As are the global parameters, and is the actual indices provided to it.
        Return the index of `I`, and store is in the argument `indices`. */
    size_t get_I_indices(expr const & t, buffer<expr> & indices) {
        optional<size_t> r = is_valid_ind_app(t);
        lean_assert(r);
        buffer<expr> all_args;
        get_app_args(t, all_args);
        for (size_t i = m_nparams; i < all_args.size(); i++)
            indices.push_back(all_args[i]);
        return *r;
    }

    /** \brief Populate m_rec_infos. */
    void mk_rec_infos() {
        size_t d_idx = 0;
        /* First, populate the fields, m_C, m_indices, m_major */
        for (inductive_type const & ind_type : m_ind_types) {
            rec_info info;
            expr t      = ind_type.get_type();
            size_t i  = 0;
            t = whnf(t);
            while (is_pi(t)) {
                if (i < m_nparams) {
                    t = instantiate(binding_body(t), m_params[i]);
                } else {
                    expr idx = mk_local_decl_for(t);
                    info.m_indices.push_back(idx);
                    t = instantiate(binding_body(t), idx);
                }
                i++;
                t = whnf(t);
            }
            info.m_major = mk_local_decl("t", mk_app(mk_app(m_ind_cnsts[d_idx], m_params), info.m_indices));
            expr C_ty = mk_sort(m_elim_level);
            C_ty      = mk_pi(info.m_major, C_ty);
            C_ty      = mk_pi(info.m_indices, C_ty);
            name C_name("motive");
            if (m_ind_types.size() > 1)
                C_name = name(C_name).append_after(d_idx+1);
            info.m_C = mk_local_decl(C_name, C_ty);
            m_rec_infos.push_back(info);
            d_idx++;
        }
        /* First, populate the field m_minors */
        d_idx = 0;
        for (inductive_type const & ind_type : m_ind_types) {
            name ind_type_name = ind_type.get_name();
            for (constructor const & cnstr : ind_type.get_cnstrs()) {
                buffer<expr> b_u; // nonrec and rec args;
                buffer<expr> u;   // rec args
                buffer<expr> v;   // inductive args
                name cnstr_name = constructor_name(cnstr);
                expr t          = constructor_type(cnstr);
                size_t i      = 0;
                while (is_pi(t)) {
                    if (i < m_nparams) {
                        t = instantiate(binding_body(t), m_params[i]);
                    } else {
                        expr l = mk_local_decl_for(t);
                        b_u.push_back(l);
                        if (is_rec_argument(binding_domain(t)))
                            u.push_back(l);
                        t = instantiate(binding_body(t), l);
                    }
                    i++;
                }
                buffer<expr> it_indices;
                size_t it_idx = get_I_indices(t, it_indices);
                expr C_app      = mk_app(m_rec_infos[it_idx].m_C, it_indices);
                expr intro_app  = mk_app(mk_app(mk_constant(cnstr_name, m_levels), m_params), b_u);
                C_app = mk_app(C_app, intro_app);
                /* populate v using u */
                for (size_t i = 0; i < u.size(); i++) {
                    expr u_i    = u[i];
                    expr u_i_ty = whnf(infer_type(u_i));
                    buffer<expr> xs;
                    while (is_pi(u_i_ty)) {
                        expr x = mk_local_decl_for(u_i_ty);
                        xs.push_back(x);
                        u_i_ty = whnf(instantiate(binding_body(u_i_ty), x));
                    }
                    buffer<expr> it_indices;
                    size_t it_idx = get_I_indices(u_i_ty, it_indices);
                    expr C_app  = mk_app(m_rec_infos[it_idx].m_C, it_indices);
                    expr u_app  = mk_app(u_i, xs);
                    C_app = mk_app(C_app, u_app);
                    expr v_i_ty = mk_pi(xs, C_app);
                    local_decl u_i_decl = m_lctx.get_local_decl(fvar_name(u_i));
                    expr v_i    = mk_local_decl(u_i_decl.get_user_name().append_after("_ih"), v_i_ty, binder_info());
                    v.push_back(v_i);
                }
                expr minor_ty   = mk_pi(b_u, mk_pi(v, C_app));
                name minor_name = cnstr_name.replace_prefix(ind_type_name, name());
                expr minor      = mk_local_decl(minor_name, minor_ty);
                m_rec_infos[d_idx].m_minors.push_back(minor);
            }
            d_idx++;
        }
    }

    /** \brief Return the levels for the recursor. */
    levels get_rec_levels() {
        if (is_param(m_elim_level))
            return levels(m_elim_level, m_levels);
        else
            return m_levels;
    }

    /** \brief Return the level parameter names for the recursor. */
    names get_rec_lparams() {
        if (is_param(m_elim_level))
            return names(param_id(m_elim_level), m_lparams);
        else
            return m_lparams;
    }


    /** \brief Store all type formers in `Cs` */
    void collect_Cs(buffer<expr> & Cs) {
        for (size_t i = 0; i < m_ind_types.size(); i++)
            Cs.push_back(m_rec_infos[i].m_C);
    }

    /** \brief Store all minor premises in `ms`. */
    void collect_minor_premises(buffer<expr> & ms) {
        for (size_t i = 0; i < m_ind_types.size(); i++)
            ms.append(m_rec_infos[i].m_minors);
    }

    recursor_rules mk_rec_rules(size_t d_idx, buffer<expr> const & Cs, buffer<expr> const & minors, size_t & minor_idx) {
        inductive_type const & d = m_ind_types[d_idx];
        levels lvls = get_rec_levels();
        buffer<recursor_rule> rules;
        if (!m_has_large_elim) return rules;
        for (constructor const & cnstr : d.get_cnstrs()) {
            buffer<expr> b_u;
            buffer<expr> u;
            expr t = constructor_type(cnstr);
            size_t i = 0;
            while (is_pi(t)) {
                if (i < m_nparams) {
                    t = instantiate(binding_body(t), m_params[i]);
                } else {
                    expr l = mk_local_decl_for(t);
                    b_u.push_back(l);
                    if (is_rec_argument(binding_domain(t)))
                        u.push_back(l);
                    t = instantiate(binding_body(t), l);
                }
                i++;
            }
            buffer<expr> v;
            for (size_t i = 0; i < u.size(); i++) {
                expr u_i    = u[i];
                expr u_i_ty = whnf(infer_type(u_i));
                buffer<expr> xs;
                while (is_pi(u_i_ty)) {
                    expr x = mk_local_decl_for(u_i_ty);
                    xs.push_back(x);
                    u_i_ty = whnf(instantiate(binding_body(u_i_ty), x));
                }
                buffer<expr> it_indices;
                size_t it_idx = get_I_indices(u_i_ty, it_indices);
                name rec_name   = mk_rec_name(m_ind_types[it_idx].get_name());
                expr rec_app    = mk_constant(rec_name, lvls);
                rec_app         = mk_app(mk_app(mk_app(mk_app(mk_app(rec_app, m_params), Cs), minors), it_indices), mk_app(u_i, xs));
                v.push_back(mk_lambda(xs, rec_app));
            }
            expr e_app    = mk_app(mk_app(minors[minor_idx], b_u), v);
            expr comp_rhs = mk_lambda(m_params, mk_lambda(Cs, mk_lambda(minors, mk_lambda(b_u, e_app))));
            rules.push_back(recursor_rule(constructor_name(cnstr), b_u.size(), comp_rhs));
            minor_idx++;
        }
        return recursor_rules(rules);
    }

    /** \brief Declare recursors. */
    void declare_recursors() {
        buffer<expr> Cs; collect_Cs(Cs);
        buffer<expr> minors; collect_minor_premises(minors);
        size_t nminors   = minors.size();
        size_t nmotives  = Cs.size();
        names all          = get_all_inductive_names();
        size_t minor_idx = 0;
        for (size_t d_idx = 0; d_idx < m_ind_types.size(); d_idx++) {
            rec_info const & info = m_rec_infos[d_idx];
            expr C_app            = mk_app(mk_app(info.m_C, info.m_indices), info.m_major);
            expr rec_ty           = mk_pi(info.m_major, C_app);
            rec_ty                = mk_pi(info.m_indices, rec_ty);
            rec_ty                = mk_pi(minors, rec_ty);
            rec_ty                = mk_pi(Cs, rec_ty);
            rec_ty                = mk_pi(m_params, rec_ty);
            rec_ty                = infer_implicit(rec_ty, true /* strict */);
            recursor_rules rules  = mk_rec_rules(d_idx, Cs, minors, minor_idx);
            name rec_name         = mk_rec_name(m_ind_types[d_idx].get_name());
            names rec_lparams     = get_rec_lparams();
            m_env.check_name(rec_name);
            m_env.add_core(constant_info(recursor_val(rec_name, rec_lparams, rec_ty, all,
                                                      m_nparams, m_nindices[d_idx], nmotives, nminors,
                                                      rules, m_K_target, m_is_unsafe)));
        }
    }

    /** \brief Defensively type-check the generated recursors.

        `add_core` installs a recursor and its computation rules without re-checking them. We verify
        here that (1) each recursor's type is well typed, and (2) each computation rule is
        type-preserving: reducing the recursor applied to a constructor yields a term whose type is
        the recursor's declared result type. This catches a recursor whose minor-premise type and
        reduction rule disagree; checking only that a rule's right-hand side has *some* type is
        insufficient, because an under-applied minor premise is still a well-typed (function) term. */
    void check_recursors() {
        buffer<expr> Cs; collect_Cs(Cs);
        buffer<expr> minors; collect_minor_premises(minors);
        for (size_t d_idx = 0; d_idx < m_ind_types.size(); d_idx++) {
            name rec_name        = mk_rec_name(m_ind_types[d_idx].get_name());
            constant_info rec_ci = m_env.get(rec_name);
            /* (1) The recursor type must be well typed. */
            tc().check(rec_ci.get_type(), get_rec_lparams());
            expr rec_pre = mk_app(mk_app(mk_app(mk_constant(rec_name, get_rec_levels()), m_params), Cs), minors);
            /* (2) Each computation rule must preserve types. */
            for (constructor const & cnstr : m_ind_types[d_idx].get_cnstrs()) {
                buffer<expr> b_u;
                expr t     = constructor_type(cnstr);
                size_t i = 0;
                while (is_pi(t)) {
                    if (i < m_nparams) {
                        t = instantiate(binding_body(t), m_params[i]);
                    } else {
                        expr l = mk_local_decl_for(t);
                        b_u.push_back(l);
                        t = instantiate(binding_body(t), l);
                    }
                    i++;
                }
                buffer<expr> it_indices;
                get_I_indices(t, it_indices);
                expr intro_app      = mk_app(mk_app(mk_constant(constructor_name(cnstr), m_levels), m_params), b_u);
                expr lhs            = mk_app(mk_app(rec_pre, it_indices), intro_app);
                type_checker tcheck = tc();
                expr expected       = tcheck.infer(lhs);
                expr reduct         = tcheck.whnf(lhs);
                expr actual         = tcheck.infer(reduct);
                if (!tcheck.is_def_eq(actual, expected))
                    throw kernel_exception(m_env, sstream() << "generated recursor computation rule for '"
                                           << constructor_name(cnstr) << "' is not type-preserving");
            }
        }
    }

    environment operator()() {
        m_env.check_duplicated_univ_params(m_lparams);
        check_inductive_types();
        init_projs_eta();
        init_K_target();
        check_large_elim();
        init_elim_level();
        check_constructors();
        declare_inductive_types();
        declare_constructors();
        mk_rec_infos();
        declare_recursors();
        check_recursors();
        return m_env;
    }
};

/* Mutual and nested inductive declarations are not added here: the elaborator computes their
   recursors and adds them as modeled declarations (`add_modeled_inductive`), with a model built
   from one inductive type without nested occurrences, which is what this function adds. */
environment environment::add_inductive(declaration const & d) const {
    /* Reject metavariables, free variables, and loose bound variables. */
    inductive_decl ind_d(d);
    for (inductive_type const & ind_type : ind_d.get_types()) {
        check_no_metavar_no_fvar(*this, ind_type.get_name(), ind_type.get_type());
        check_no_loose_bvars(*this, ind_type.get_type());
        for (constructor const & cnstr : ind_type.get_cnstrs()) {
            check_no_metavar_no_fvar(*this, constructor_name(cnstr), constructor_type(cnstr));
            check_no_loose_bvars(*this, constructor_type(cnstr));
        }
    }
    if (length(ind_d.get_types()) != 1)
        throw kernel_exception(*this, "a mutual inductive declaration must be added as a modeled declaration "
                               "(`Declaration.modeledInductDecl`)");
    check_uniform_ind_occs(*this, ind_d);
    /* The type and each constructor take the parameters, syntactically. */
    size_t nparams = ind_d.get_nparams().get_small_value();
    auto check_params = [&](expr t) {
        for (size_t i = 0; i < nparams; i++) {
            if (!is_pi(t)) throw kernel_exception(*this, "invalid inductive datatype declaration, incorrect number of parameters");
            t = binding_body(t);
        }
    };
    inductive_type const & ind_type = head(ind_d.get_types());
    check_params(ind_type.get_type());
    for (constructor const & cnstr : ind_type.get_cnstrs()) check_params(constructor_type(cnstr));
    scoped_diagnostics diag(*this, true);
    environment new_env = add_inductive_fn(*this, diag.get(), ind_d, 0)();
    return diag.update(new_env);
}

static expr * g_nat_zero       = nullptr;
static expr * g_nat_succ       = nullptr;
static expr * g_array_mk_uint8 = nullptr;
static expr * g_list_cons_uint8 = nullptr;
static expr * g_list_nil_uint8 = nullptr;
static expr * g_uint8_of_nat   = nullptr;

expr nat_lit_to_constructor(expr const & e) {
    lean_assert(is_nat_lit(e));
    nat const & v = lit_value(e).get_nat();
    if (v == 0u)
        return *g_nat_zero;
    else
        return mk_app(*g_nat_succ, mk_lit(literal(v - nat(1))));
}

expr string_lit_bytes(expr const & e) {
    lean_assert(is_string_lit(e));
    string_ref const & s = lit_value(e).get_string();
    return mk_lit(literal(byte_array_ref(s.data(), s.num_bytes())));
}

expr byte_array_lit_data(expr const & e) {
    lean_assert(is_byte_array_lit(e));
    byte_array_ref const & ba = lit_value(e).get_byte_array();
    uint8 const * d = ba.data();
    size_t i = ba.size();
    expr r = *g_list_nil_uint8;
    while (i > 0) {
        i--;
        r = mk_app(*g_list_cons_uint8, mk_app(*g_uint8_of_nat, mk_lit(literal(d[i]))), r);
    }
    return mk_app(*g_array_mk_uint8, r);
}



void initialize_inductive() {
    g_ind_fresh      = new name("_ind_fresh");
    mark_persistent(g_ind_fresh->raw());
    g_nat_zero       = new expr(mk_constant(name{"Nat", "zero"}));
    mark_persistent(g_nat_zero->raw());
    g_nat_succ       = new expr(mk_constant(name{"Nat", "succ"}));
    mark_persistent(g_nat_succ->raw());
    expr uint8_type  = mk_constant(name{"UInt8"});
    g_array_mk_uint8 = new expr(mk_app(mk_constant(name{"Array", "mk"}, {level()}), uint8_type));
    mark_persistent(g_array_mk_uint8->raw());
    g_list_cons_uint8 = new expr(mk_app(mk_constant(name{"List", "cons"}, {level()}), uint8_type));
    mark_persistent(g_list_cons_uint8->raw());
    g_list_nil_uint8 = new expr(mk_app(mk_constant(name{"List", "nil"}, {level()}), uint8_type));
    mark_persistent(g_list_nil_uint8->raw());
    g_uint8_of_nat   = new expr(mk_constant(name{"UInt8", "ofNat"}));
    mark_persistent(g_uint8_of_nat->raw());
    register_name_generator_prefix(*g_ind_fresh);
}

void finalize_inductive() {
    delete g_ind_fresh;
    delete g_nat_succ;
    delete g_nat_zero;
    delete g_array_mk_uint8;
    delete g_list_cons_uint8;
    delete g_list_nil_uint8;
    delete g_uint8_of_nat;
}
}
