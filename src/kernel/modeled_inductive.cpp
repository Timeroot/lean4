/*
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Inductive declarations admitted by a model.

A `modeledInductDecl` declares inductive types, constructors and recursors of any shape (mutual,
nested, non-positive, indexed by one another), together with a model: a closed term of the
environment for each declared constant, under which every declared type is inhabited by the
corresponding term and every recursor computation rule holds as a propositional equality.

Soundness. Interpret each declared constant by its model term. Every typing and definitional
equality of the extended theory then holds in the set-theoretic model of the existing theory:
iota holds because the model proves each rule's equation, and in that model a proof of `Eq a b`
means `a = b`. The other definitional rules the kernel applies to inductive types need more than
iota. A projection out of a structure-like type needs its constructor to be injective, and structure
eta and unit-like equality need every value to be a constructor application. A recursor of an
arbitrary shape does not give either, so for each structure-like type that is not a proposition
the model supplies projections, proofs that they compute, and (for a non-recursive type, which is
the one eta applies to) a proof of eta. K-like reduction is admitted only for a proposition with
one constructor and no fields, where proof irrelevance gives it.

Only consistency is guaranteed: reduction by the declared rules need not terminate.
*/
#include "runtime/sstream.h"
#include "util/name_generator.h"
#include "kernel/environment.h"
#include "kernel/type_checker.h"
#include "kernel/instantiate.h"
#include "kernel/abstract.h"
#include "kernel/find_fn.h"
#include "kernel/replace_fn.h"
#include "kernel/kernel_exception.h"
#include "kernel/inductive.h"

namespace lean {
static name * g_modeled_fresh = nullptr;

class add_modeled_inductive_fn {
    environment                   m_env;   /* the environment the declaration is added to */
    name_generator                m_ngen;
    diagnostics *                 m_diag;
    local_ctx                     m_lctx;
    names                         m_lparams;
    levels                        m_levels;
    size_t                        m_nparams;
    size_t                        m_nnested;
    buffer<inductive_type>        m_types;
    buffer<recursor_val>          m_recs;
    buffer<inductive_type_model>  m_type_models;
    buffer<recursor_model>        m_rec_models;
    names                         m_all;
    /* Each declared constant: the level parameters and the term it is interpreted by. */
    name_map<pair<names, expr>>   m_model;
    name_set                      m_block;  /* the declared constants */
    bool                          m_unsafe;
    bool                          m_reflexive;  /* as the declaration records it */
    buffer<size_t>                m_nindices;
    buffer<level>                 m_result_levels;

    [[noreturn]] void fail(sstream const & strm) const { throw kernel_exception(m_env, strm); }

    type_checker tc(environment const & env) {
        return type_checker(env, m_lctx, m_diag, m_unsafe ? definition_safety::unsafe : definition_safety::safe);
    }

    expr mk_local_decl_for(expr const & t) {
        lean_assert(is_pi(t));
        return m_lctx.mk_local_decl(m_ngen, binding_name(t), consume_type_annotations(binding_domain(t)), binding_info(t));
    }

    bool is_block_const(name const & n) const { return m_block.contains(n); }

    bool has_block_occ(expr const & e) const {
        return static_cast<bool>(find(e, [&](expr const & e, unsigned) {
                    return is_constant(e) && std::find(m_all.begin(), m_all.end(), const_name(e)) != m_all.end();
                }));
    }

    /* The term `e` under the model: each declared constant replaced by its term, at its levels. */
    expr model_of(expr const & e) const {
        return replace(e, [&](expr const & e, unsigned) -> optional<expr> {
                if (!is_constant(e)) return none_expr();
                pair<names, expr> const * m = m_model.find(const_name(e));
                if (!m) return none_expr();
                if (length(const_levels(e)) != length(m->first))
                    throw kernel_exception(m_env, sstream() << "incorrect number of universe levels for '" << const_name(e) << "'");
                return some_expr(instantiate_lparams(m->second, m->first, const_levels(e)));
            });
    }

    void check_closed(name const & n, expr const & e) {
        check_no_metavar_no_fvar(m_env, n, e);
        check_no_loose_bvars(m_env, e);
    }

    /* Check that `m : model_of(t)` in the environment the declaration is added to. */
    void check_model(name const & n, names const & lparams, expr const & m, expr const & t) {
        check_closed(n, m);
        type_checker checker = tc(m_env);
        expr expected = model_of(t);
        checker.check(expected, lparams);
        expr actual = checker.check(m, lparams);
        if (!checker.is_def_eq(actual, expected))
            fail(sstream() << "the model of '" << n << "' does not have the type it must have");
    }

    /* `Eq` and `HEq`, which the model's proofs are stated with, must be the equalities of Lean; each
       is checked when the first statement with it is made. */
    bool m_eq_checked  = false;
    bool m_heq_checked = false;

    void check_eq() {
        if (m_eq_checked) return;
        m_eq_checked = true;
        local_ctx lctx;
        name_generator g;
        {
            optional<constant_info> eq = m_env.find("Eq");
            if (!eq || !eq->is_inductive() || length(eq->get_lparams()) != 1 || length(eq->to_inductive_val().get_cnstrs()) != 1)
                fail(sstream() << "a modeled inductive declaration requires 'Eq'");
            level u = mk_univ_param(head(eq->get_lparams()));
            expr alpha = lctx.mk_local_decl(g, "α", mk_sort(u), mk_implicit_binder_info());
            if (lctx.mk_pi(alpha, mk_arrow(alpha, mk_arrow(alpha, mk_Prop()))) != eq->get_type())
                fail(sstream() << "a modeled inductive declaration requires 'Eq' of the expected type");
            constant_info refl = m_env.get(head(eq->to_inductive_val().get_cnstrs()));
            level v = mk_univ_param(head(refl.get_lparams()));
            expr beta = lctx.mk_local_decl(g, "α", mk_sort(v), mk_implicit_binder_info());
            expr a = lctx.mk_local_decl(g, "a", beta);
            expr eq_a_a = mk_app(mk_constant(eq->get_name(), {v}), beta, a, a);
            if (lctx.mk_pi({beta, a}, eq_a_a) != refl.get_type())
                fail(sstream() << "a modeled inductive declaration requires 'Eq.refl' of the expected type");
        }
    }

    void check_heq() {
        if (m_heq_checked) return;
        m_heq_checked = true;
        local_ctx lctx;
        name_generator g;
        {
            optional<constant_info> heq = m_env.find("HEq");
            if (!heq || !heq->is_inductive() || length(heq->get_lparams()) != 1 || length(heq->to_inductive_val().get_cnstrs()) != 1)
                fail(sstream() << "a modeled inductive declaration requires 'HEq'");
            level u = mk_univ_param(head(heq->get_lparams()));
            expr alpha = lctx.mk_local_decl(g, "α", mk_sort(u), mk_implicit_binder_info());
            expr beta  = lctx.mk_local_decl(g, "β", mk_sort(u), mk_implicit_binder_info());
            if (lctx.mk_pi(alpha, mk_arrow(alpha, lctx.mk_pi(beta, mk_arrow(beta, mk_Prop())))) != heq->get_type())
                fail(sstream() << "a modeled inductive declaration requires 'HEq' of the expected type");
            constant_info refl = m_env.get(head(heq->to_inductive_val().get_cnstrs()));
            level v = mk_univ_param(head(refl.get_lparams()));
            expr gamma = lctx.mk_local_decl(g, "α", mk_sort(v), mk_implicit_binder_info());
            expr a = lctx.mk_local_decl(g, "a", gamma);
            expr heq_a_a = mk_app({mk_constant(heq->get_name(), {v}), gamma, a, gamma, a});
            if (lctx.mk_pi({gamma, a}, heq_a_a) != refl.get_type())
                fail(sstream() << "a modeled inductive declaration requires 'HEq.refl' of the expected type");
        }
    }

    expr mk_eq(type_checker & checker, expr const & a, expr const & b) {
        check_eq();
        expr A = checker.infer(a);
        level l = sort_level(checker.ensure_sort(checker.infer(A)));
        return mk_app(mk_constant("Eq", {l}), A, a, b);
    }

    expr mk_heq(type_checker & checker, expr const & a, expr const & b) {
        check_heq();
        expr A = checker.infer(a);
        expr B = checker.infer(b);
        level l = sort_level(checker.ensure_sort(checker.infer(A)));
        return mk_app({mk_constant("HEq", {l}), A, a, B, b});
    }

    /* Check that the proof `pf` proves `stmt`, both under the model, in the environment the
       declaration is added to. */
    void check_proof(name const & what, names const & lparams, expr const & pf, expr const & stmt) {
        check_closed(what, pf);
        type_checker checker = tc(m_env);
        checker.check(stmt, lparams);
        expr actual = checker.check(pf, lparams);
        if (!checker.is_def_eq(actual, stmt))
            fail(sstream() << "the model's proof for " << what << " does not prove what it must");
    }

    /** \brief The signature: names, closedness, counts, and the shapes the kernel's reduction relies on.
        The declared types are checked in `axiom_env`, where the declared constants are axioms. */
    void check_signature(environment const & axiom_env) {
        name_set seen;
        auto fresh = [&](name const & n) {
            m_env.check_name(n);
            if (seen.contains(n)) fail(sstream() << "duplicate name '" << n << "' in modeled inductive declaration");
            seen.insert(n);
        };
        bool first = true;
        buffer<expr> params;
        for (inductive_type const & t : m_types) {
            fresh(t.get_name());
            check_closed(t.get_name(), t.get_type());
            tc(axiom_env).check(t.get_type(), m_lparams);
            expr type = tc(axiom_env).whnf(t.get_type());
            size_t i = 0, nindices = 0;
            while (is_pi(type)) {
                if (i < m_nparams) {
                    if (first) {
                        params.push_back(mk_local_decl_for(type));
                    } else if (!tc(axiom_env).is_def_eq(binding_domain(type), m_lctx.get_local_decl(params[i]).get_type())) {
                        fail(sstream() << "parameters of all inductive datatypes must match");
                    }
                    type = instantiate(binding_body(type), params[i]);
                    i++;
                } else {
                    type = instantiate(binding_body(type), mk_local_decl_for(type));
                    nindices++;
                }
                type = tc(axiom_env).whnf(type);
            }
            if (i != m_nparams) fail(sstream() << "number of parameters mismatch in inductive datatype declaration");
            m_result_levels.push_back(sort_level(tc(axiom_env).ensure_sort(type)));
            m_nindices.push_back(nindices);
            first = false;
        }
        for (size_t j = 0; j < m_types.size(); j++) {
            expr I = mk_constant(m_types[j].get_name(), m_levels);
            for (constructor const & c : m_types[j].get_cnstrs()) {
                fresh(constructor_name(c));
                check_closed(constructor_name(c), constructor_type(c));
                tc(axiom_env).check(constructor_type(c), m_lparams);
                expr t = constructor_type(c);
                for (size_t i = 0; i < m_nparams; i++) {
                    if (!is_pi(t) || !tc(axiom_env).is_def_eq(binding_domain(t), m_lctx.get_local_decl(params[i]).get_type()))
                        fail(sstream() << "arg #" << (i + 1) << " of '" << constructor_name(c) << "' does not match inductive datatypes parameters'");
                    t = instantiate(binding_body(t), params[i]);
                }
                while (is_pi(t)) t = instantiate(binding_body(t), mk_local_decl_for(t));
                buffer<expr> args;
                expr const & fn = get_app_args(t, args);
                bool ok = fn == I && args.size() == m_nparams + m_nindices[j];
                for (size_t i = 0; ok && i < m_nparams; i++) ok = args[i] == params[i];
                if (!ok) fail(sstream() << "invalid return type for '" << constructor_name(c) << "'");
            }
        }
        for (recursor_val const & r : m_recs) {
            fresh(r.get_name());
            check_closed(r.get_name(), r.get_type());
            axiom_env.check_duplicated_univ_params(r.get_lparams());
            tc(axiom_env).check(r.get_type(), r.get_lparams());
            /* `get_major_induct` and the reduction read the recursor's type syntactically. */
            expr t = r.get_type();
            for (size_t i = 0; i < r.get_major_idx(); i++) {
                if (!is_pi(t)) fail(sstream() << "the type of '" << r.get_name() << "' has fewer arguments than its major premise's position");
                t = binding_body(t);
            }
            if (!is_pi(t) || !is_constant(get_app_fn(binding_domain(t))))
                fail(sstream() << "the major premise of '" << r.get_name() << "' is not an inductive type");
            name const & J = const_name(get_app_fn(binding_domain(t)));
            optional<constant_info> J_info = m_env.find(J);
            if (!is_block_const(J) && !(J_info && J_info->is_inductive()))
                fail(sstream() << "the major premise of '" << r.get_name() << "' is not an inductive type");
            name_set rule_ctors;
            for (recursor_rule const & rule : r.get_rules()) {
                if (rule_ctors.contains(rule.get_cnstr()))
                    fail(sstream() << "'" << r.get_name() << "' has two rules for '" << rule.get_cnstr() << "'");
                rule_ctors.insert(rule.get_cnstr());
                check_closed(r.get_name(), rule.get_rhs());
            }
        }
    }

    /** \brief The real declarations: what the kernel will reduce with. */
    environment declare(bool & any_rec) {
        environment env = m_env;
        bool rec = false, reflexive = false;
        for (inductive_type const & t : m_types) {
            for (constructor const & c : t.get_cnstrs()) {
                expr ty = constructor_type(c);
                while (is_pi(ty)) {
                    if (has_block_occ(binding_domain(ty))) {
                        rec = true;
                        if (is_pi(binding_domain(ty))) reflexive = true;
                    }
                    ty = binding_body(ty);
                }
            }
        }
        any_rec = rec;
        for (size_t j = 0; j < m_types.size(); j++) {
            inductive_type const & t = m_types[j];
            buffer<name> cnstr_names;
            for (constructor const & c : t.get_cnstrs()) cnstr_names.push_back(constructor_name(c));
            env.add_core(constant_info(inductive_val(t.get_name(), m_lparams, t.get_type(), m_nparams, m_nindices[j],
                                                     m_all, names(cnstr_names), m_nnested, rec, m_unsafe,
                                                     reflexive || m_reflexive)));
        }
        for (inductive_type const & t : m_types) {
            size_t cidx = 0;
            for (constructor const & c : t.get_cnstrs()) {
                size_t arity = 0;
                for (expr it = constructor_type(c); is_pi(it); it = binding_body(it)) arity++;
                env.add_core(constant_info(constructor_val(constructor_name(c), m_lparams, constructor_type(c), t.get_name(),
                                                           cidx, m_nparams, arity - m_nparams, m_unsafe)));
                cidx++;
            }
        }
        for (recursor_val const & r : m_recs) {
            bool k = is_k(env, r);
            env.add_core(constant_info(recursor_val(r.get_name(), r.get_lparams(), r.get_type(), m_all, r.get_nparams(),
                                                    r.get_nindices(), r.get_nmotives(), r.get_nminors(), r.get_rules(),
                                                    k, m_unsafe)));
        }
        return env;
    }

    /** \brief K-like reduction replaces any proof of the major's type by the constructor: sound for a
        proposition with one constructor and no fields, by proof irrelevance, and used exactly there. */
    bool is_k(environment const & env, recursor_val const & r) {
        constant_info J = env.get(r.get_major_induct());
        inductive_val J_val = J.to_inductive_val();
        if (J_val.get_ncnstrs() != 1 || J_val.get_nparams() != r.get_nparams() ||
            env.get(head(J_val.get_cnstrs())).to_constructor_val().get_nfields() != 0)
            return false;
        flet<local_ctx> save(m_lctx, m_lctx);
        expr t = tc(env).whnf(J.get_type());
        while (is_pi(t)) t = tc(env).whnf(instantiate(binding_body(t), mk_local_decl_for(t)));
        return normalizes_to_zero(sort_level(tc(env).ensure_sort(t)));
    }

    /** \brief Each rule of `r`: type-preserving in `env`, and proved by the model. */
    void check_rules(environment const & env, recursor_val const & r, recursor_model const * rm) {
        flet<local_ctx> save(m_lctx, m_lctx);
        levels rlvls = lparams_to_levels(r.get_lparams());
        expr t = r.get_type();
        size_t nprefix = r.get_nparams() + r.get_nmotives() + r.get_nminors();
        buffer<expr> prefix, indices;
        for (size_t i = 0; i < nprefix; i++) {
            expr x = mk_local_decl_for(t);
            prefix.push_back(x);
            t = instantiate(binding_body(t), x);
        }
        for (size_t i = 0; i < r.get_nindices(); i++) {
            expr x = mk_local_decl_for(t);
            indices.push_back(x);
            t = instantiate(binding_body(t), x);
        }
        buffer<expr> major_args;
        expr const & J = get_app_args(binding_domain(t), major_args);
        inductive_val J_val = env.get(const_name(J)).to_inductive_val();
        if (r.get_nindices() != J_val.get_nindices() || major_args.size() != J_val.get_nparams() + J_val.get_nindices())
            fail(sstream() << "the major premise of '" << r.get_name() << "' does not have the indices of its type");
        for (size_t i = 0; i < r.get_nindices(); i++)
            if (major_args[J_val.get_nparams() + i] != indices[i])
                fail(sstream() << "the major premise of '" << r.get_name() << "' must be at the recursor's indices");
        buffer<expr> J_params;
        for (size_t i = 0; i < J_val.get_nparams(); i++) {
            if (std::any_of(indices.begin(), indices.end(), [&](expr const & x) { return static_cast<bool>(find(major_args[i], [&](expr const & e, unsigned) { return e == x; })); }))
                fail(sstream() << "the parameters of the major premise of '" << r.get_name() << "' depend on its indices");
            J_params.push_back(major_args[i]);
        }
        buffer<recursor_rule> rules;
        to_buffer(r.get_rules(), rules);
        buffer<expr> proofs;
        if (rm) to_buffer(rm->get_rules(), proofs);
        if (rm && rules.size() != proofs.size())
            fail(sstream() << "the model of '" << r.get_name() << "' has " << proofs.size() << " rule proofs, expected " << rules.size());
        for (size_t k = 0; k < rules.size(); k++) {
            recursor_rule const & rule = rules[k];
            optional<constant_info> c_info = env.find(rule.get_cnstr());
            if (!c_info || !c_info->is_constructor() || c_info->to_constructor_val().get_induct() != const_name(J))
                fail(sstream() << "the rule of '" << r.get_name() << "' for '" << rule.get_cnstr() << "' is not for a constructor of its major premise");
            constructor_val c_val = c_info->to_constructor_val();
            if (c_val.get_nfields() != rule.get_nfields())
                fail(sstream() << "the rule of '" << r.get_name() << "' for '" << rule.get_cnstr() << "' has the wrong number of fields");
            flet<local_ctx> save2(m_lctx, m_lctx);
            expr ct = instantiate_type_lparams(*c_info, const_levels(J));
            for (expr const & p : J_params) {
                ct = tc(env).whnf(ct);
                if (!is_pi(ct)) fail(sstream() << "ill-formed constructor '" << rule.get_cnstr() << "'");
                ct = instantiate(binding_body(ct), p);
            }
            buffer<expr> fields;
            for (size_t i = 0; i < c_val.get_nfields(); i++) {
                ct = tc(env).whnf(ct);
                if (!is_pi(ct)) fail(sstream() << "ill-formed constructor '" << rule.get_cnstr() << "'");
                expr x = mk_local_decl_for(ct);
                fields.push_back(x);
                ct = instantiate(binding_body(ct), x);
            }
            type_checker checker = tc(env);
            buffer<expr> ct_args;
            get_app_args(checker.whnf(ct), ct_args);
            if (ct_args.size() != J_val.get_nparams() + J_val.get_nindices())
                fail(sstream() << "ill-formed constructor '" << rule.get_cnstr() << "'");
            expr ctor_app = mk_app(mk_app(mk_constant(rule.get_cnstr(), const_levels(J)), J_params), fields);
            expr lhs = mk_app(mk_app(mk_constant(r.get_name(), rlvls), prefix), r.get_nindices(), ct_args.data() + J_val.get_nparams());
            lhs = mk_app(lhs, ctor_app);
            expr rhs = mk_app(mk_app(rule.get_rhs(), prefix), fields);
            expr lhs_type = checker.check(lhs, r.get_lparams());
            expr rhs_type = checker.check(rhs, r.get_lparams());
            if (!checker.is_def_eq(lhs_type, rhs_type))
                fail(sstream() << "the rule of '" << r.get_name() << "' for '" << rule.get_cnstr() << "' is not type-preserving");
            buffer<expr> binders;
            binders.append(prefix);
            binders.append(fields);
            expr stmt = m_lctx.mk_pi(binders, mk_eq(checker, lhs, rhs));
            if (rm) check_proof(r.get_name() + rule.get_cnstr(), r.get_lparams(), proofs[k], model_of(stmt));
        }
    }

    /** \brief A type with one constructor:`proj` reads its fields, so the model has projections.
        Out of a proposition `proj` reads only propositions, and only up to the first field that is
        not one and that a later field depends on (see `infer_proj`): for each of these the model
        proves the field from any proof of the type, which is all a projection's type then claims,
        and proof irrelevance gives its computation, eta and unit-like equality. Otherwise the
        model has a projection for each field and proofs that they compute; if the type has no
        indices and is not recursive, structure eta and unit-like equality apply too, so the model
        proves eta. */
    void check_structure(size_t j, bool rec) {
        inductive_type const & t = m_types[j];
        inductive_type_model const & m = m_type_models[j];
        buffer<expr> projs, proj_eqs;
        to_buffer(m.get_projs(), projs);
        to_buffer(m.get_proj_eqs(), proj_eqs);
        bool has_projs = length(t.get_cnstrs()) == 1;
        bool prop      = normalizes_to_zero(m_result_levels[j]);
        bool has_eta   = has_projs && !prop && m_nindices[j] == 0 && !rec;
        if (!has_projs) {
            if (!projs.empty() || !proj_eqs.empty() || m.get_eta())
                fail(sstream() << "the model of '" << t.get_name() << "' has projections, but '" << t.get_name()
                     << "' does not have exactly one constructor");
            return;
        }
        constructor const & c = head(t.get_cnstrs());
        name const & cn = constructor_name(c);
        expr c_model = instantiate_lparams(head(m.get_cnstrs()), m_lparams, m_levels);
        expr carrier = instantiate_lparams(m.get_type(), m_lparams, m_levels);
        size_t nfields = 0;
        for (expr it = constructor_type(c); is_pi(it); it = binding_body(it)) nfields++;
        nfields -= m_nparams;
        if (prop && (!proj_eqs.empty() || m.get_eta()))
            fail(sstream() << "the model of the proposition '" << t.get_name() << "' must have projections only");
        if (!prop && (projs.size() != nfields || proj_eqs.size() != nfields))
            fail(sstream() << "the model of '" << t.get_name() << "' must have a projection and a proof that it computes for each of its " << nfields << " fields");
        if (has_eta != static_cast<bool>(m.get_eta()))
            fail(sstream() << "the model of '" << t.get_name() << "' must have a proof of eta exactly when '" << t.get_name()
                 << "' has no indices and is not recursive");
        flet<local_ctx> save(m_lctx, m_lctx);
        expr ct = model_of(constructor_type(c));
        buffer<expr> params, indices;
        for (size_t i = 0; i < m_nparams; i++) {
            ct = tc(m_env).whnf(ct);
            if (!is_pi(ct)) fail(sstream() << "ill-formed constructor '" << cn << "'");
            expr p = mk_local_decl_for(ct);
            params.push_back(p);
            ct = instantiate(binding_body(ct), p);
        }
        /* the indices, as the carrier takes them */
        expr carrier_t = model_of(t.get_type());
        for (size_t i = 0; i < m_nparams; i++) {
            carrier_t = tc(m_env).whnf(carrier_t);
            if (!is_pi(carrier_t)) fail(sstream() << "ill-formed type '" << t.get_name() << "'");
            carrier_t = instantiate(binding_body(carrier_t), params[i]);
        }
        for (size_t i = 0; i < m_nindices[j]; i++) {
            carrier_t = tc(m_env).whnf(carrier_t);
            if (!is_pi(carrier_t)) fail(sstream() << "ill-formed type '" << t.get_name() << "'");
            expr y = mk_local_decl_for(carrier_t);
            indices.push_back(y);
            carrier_t = instantiate(binding_body(carrier_t), y);
        }
        expr x = m_lctx.mk_local_decl(m_ngen, "x", mk_app(mk_app(carrier, params), indices), binder_info());
        buffer<expr> pix;
        pix.append(params);
        pix.append(indices);
        pix.push_back(x);
        if (prop) {
            size_t k = 0;
            expr fs = ct;
            for (size_t i = 0; i < nfields; i++) {
                fs = tc(m_env).whnf(fs);
                if (!is_pi(fs)) fail(sstream() << "ill-formed constructor '" << cn << "'");
                if (tc(m_env).is_prop(binding_domain(fs))) {
                    if (k >= projs.size())
                        fail(sstream() << "the model of '" << t.get_name() << "' must have a projection for each field `proj` reads");
                    check_model(t.get_name() + name("proj").append_after(static_cast<unsigned>(i)), m_lparams, projs[k],
                                m_lctx.mk_pi(pix, binding_domain(fs)));
                    fs = instantiate(binding_body(fs), mk_app(instantiate_lparams(projs[k], m_lparams, m_levels), pix));
                    k++;
                } else if (has_loose_bvars(binding_body(fs))) {
                    break;
                } else {
                    fs = binding_body(fs);
                }
            }
            if (k != projs.size())
                fail(sstream() << "the model of '" << t.get_name() << "' must have a projection for each field `proj` reads, and no other");
            return;
        }
        /* The projections' types: the fields' types at the projections before. */
        buffer<expr> proj_apps;
        expr fs = ct;
        for (size_t i = 0; i < nfields; i++) {
            fs = tc(m_env).whnf(fs);
            if (!is_pi(fs)) fail(sstream() << "ill-formed constructor '" << cn << "'");
            check_model(t.get_name() + name("proj").append_after(static_cast<unsigned>(i)), m_lparams, projs[i],
                        m_lctx.mk_pi(pix, binding_domain(fs)));
            expr pa = mk_app(instantiate_lparams(projs[i], m_lparams, m_levels), pix);
            proj_apps.push_back(pa);
            fs = instantiate(binding_body(fs), pa);
        }
        /* That they compute: `HEq (projᵢ params idx (c params fields)) fieldᵢ`, at the constructor's indices. */
        {
            flet<local_ctx> save2(m_lctx, m_lctx);
            buffer<expr> fields;
            expr fs = ct;
            for (size_t i = 0; i < nfields; i++) {
                fs = tc(m_env).whnf(fs);
                if (!is_pi(fs)) fail(sstream() << "ill-formed constructor '" << cn << "'");
                expr f = mk_local_decl_for(fs);
                fields.push_back(f);
                fs = instantiate(binding_body(fs), f);
            }
            /* the constructor's indices, read off its return type as declared (`carrier params idx`),
               not off the model's carrier, which may take its indices in another form */
            buffer<expr> res_args;
            get_app_args(fs, res_args);
            if (res_args.size() < m_nparams + m_nindices[j]) fail(sstream() << "ill-formed constructor '" << cn << "'");
            expr c_app = mk_app(mk_app(c_model, params), fields);
            buffer<expr> binders;
            binders.append(params);
            binders.append(fields);
            for (size_t i = 0; i < nfields; i++) {
                type_checker checker = tc(m_env);
                expr lhs = mk_app(mk_app(instantiate_lparams(projs[i], m_lparams, m_levels), params), m_nindices[j],
                                  res_args.data() + (res_args.size() - m_nindices[j]));
                lhs = mk_app(lhs, c_app);
                expr stmt = m_lctx.mk_pi(binders, mk_heq(checker, lhs, fields[i]));
                check_proof(t.get_name() + name("proj").append_after(static_cast<unsigned>(i)), m_lparams, proj_eqs[i], stmt);
            }
        }
        /* Eta: `c params (proj₀ params x) … = x`. */
        if (optional<expr> eta = m.get_eta()) {
            type_checker checker = tc(m_env);
            expr lhs = mk_app(mk_app(c_model, params), proj_apps);
            expr stmt = m_lctx.mk_pi(pix, mk_eq(checker, lhs, x));
            check_proof(t.get_name() + name("eta"), m_lparams, *eta, stmt);
        }
    }

public:
    add_modeled_inductive_fn(environment const & env, diagnostics * diag, modeled_inductive_decl const & d):
        m_env(env), m_ngen(*g_modeled_fresh), m_diag(diag), m_lparams(d.get_lparams()),
        m_unsafe(d.is_unsafe()), m_reflexive(d.is_reflexive()) {
        if (!d.get_nparams().is_small() || !d.get_nnested().is_small())
            throw kernel_exception(env, "invalid inductive datatype, number of parameters is too big");
        m_nparams = d.get_nparams().get_small_value();
        m_nnested = d.get_nnested().get_small_value();
        m_levels  = lparams_to_levels(m_lparams);
        to_buffer(d.get_types(), m_types);
        /* completed to recursor values: the declaration's parameters, and K-like reduction decided in `declare` */
        for (modeled_recursor const & r : d.get_recursors()) {
            if (!r.get_nindices().is_small() || !r.get_nmotives().is_small() || !r.get_nminors().is_small())
                throw kernel_exception(env, sstream() << "invalid recursor '" << r.get_name() << "'");
            m_recs.push_back(recursor_val(r.get_name(), r.get_lparams(), r.get_type(), names(), m_nparams,
                                          r.get_nindices().get_small_value(), r.get_nmotives().get_small_value(),
                                          r.get_nminors().get_small_value(), r.get_rules(), false, m_unsafe));
        }
        to_buffer(d.get_type_models(), m_type_models);
        to_buffer(d.get_recursor_models(), m_rec_models);
    }

    environment operator()() {
        m_env.check_duplicated_univ_params(m_lparams);
        if (m_types.empty()) fail(sstream() << "a modeled inductive declaration must declare a type");
        for (inductive_type const & t : m_types) {
            m_block.insert(t.get_name());
            for (constructor const & c : t.get_cnstrs()) m_block.insert(constructor_name(c));
        }
        for (recursor_val const & r : m_recs) m_block.insert(r.get_name());
        buffer<name> all0;
        for (inductive_type const & t : m_types) all0.push_back(t.get_name());
        m_all = names(all0);
        if (m_unsafe) {
            /* no model: only what the kernel's reduction relies on */
            if (!m_type_models.empty() || !m_rec_models.empty())
                fail(sstream() << "an unsafe modeled inductive declaration has no model");
            environment axiom_env = m_env;
            for (inductive_type const & t : m_types)
                axiom_env.add_core(constant_info(axiom_val(t.get_name(), m_lparams, t.get_type(), true)));
            for (inductive_type const & t : m_types)
                for (constructor const & c : t.get_cnstrs())
                    axiom_env.add_core(constant_info(axiom_val(constructor_name(c), m_lparams, constructor_type(c), true)));
            for (recursor_val const & r : m_recs)
                axiom_env.add_core(constant_info(axiom_val(r.get_name(), r.get_lparams(), r.get_type(), true)));
            check_signature(axiom_env);
            bool rec = false;
            environment env = declare(rec);
            for (recursor_val const & r : m_recs)
                check_rules(env, r, nullptr);
            return env;
        }
        if (m_types.size() != m_type_models.size())
            fail(sstream() << "a modeled inductive declaration must have a model for each of its types");
        if (m_recs.size() != m_rec_models.size())
            fail(sstream() << "a modeled inductive declaration must have a model for each of its recursors");
        buffer<name> all;
        for (size_t j = 0; j < m_types.size(); j++) {
            inductive_type const & t = m_types[j];
            all.push_back(t.get_name());
            m_model.insert(t.get_name(), mk_pair(m_lparams, m_type_models[j].get_type()));
            buffer<constructor> cs;
            to_buffer(t.get_cnstrs(), cs);
            buffer<expr> cms;
            to_buffer(m_type_models[j].get_cnstrs(), cms);
            if (cs.size() != cms.size())
                fail(sstream() << "the model of '" << t.get_name() << "' must have a term for each of its constructors");
            for (size_t i = 0; i < cs.size(); i++)
                m_model.insert(constructor_name(cs[i]), mk_pair(m_lparams, cms[i]));
        }
        m_all = names(all);
        for (size_t k = 0; k < m_recs.size(); k++)
            m_model.insert(m_recs[k].get_name(), mk_pair(m_recs[k].get_lparams(), m_rec_models[k].get_value()));

        /* Everything declared, as axioms. */
        environment axiom_env = m_env;
        for (inductive_type const & t : m_types)
            axiom_env.add_core(constant_info(axiom_val(t.get_name(), m_lparams, t.get_type(), false)));
        for (inductive_type const & t : m_types)
            for (constructor const & c : t.get_cnstrs())
                axiom_env.add_core(constant_info(axiom_val(constructor_name(c), m_lparams, constructor_type(c), false)));
        for (recursor_val const & r : m_recs)
            axiom_env.add_core(constant_info(axiom_val(r.get_name(), r.get_lparams(), r.get_type(), false)));
        check_signature(axiom_env);

        /* The model, where the declared constants are not. */
        for (size_t j = 0; j < m_types.size(); j++) {
            inductive_type const & t = m_types[j];
            check_model(t.get_name(), m_lparams, m_type_models[j].get_type(), t.get_type());
            buffer<constructor> cs;
            to_buffer(t.get_cnstrs(), cs);
            buffer<expr> cms;
            to_buffer(m_type_models[j].get_cnstrs(), cms);
            for (size_t i = 0; i < cs.size(); i++)
                check_model(constructor_name(cs[i]), m_lparams, cms[i], constructor_type(cs[i]));
        }
        for (size_t k = 0; k < m_recs.size(); k++)
            check_model(m_recs[k].get_name(), m_recs[k].get_lparams(), m_rec_models[k].get_value(), m_recs[k].get_type());

        bool rec = false;
        environment env = declare(rec);
        for (size_t k = 0; k < m_recs.size(); k++) {
            check_rules(env, m_recs[k], &m_rec_models[k]);
        }
        for (size_t j = 0; j < m_types.size(); j++)
            check_structure(j, rec);
        add_model_constant(env);
        return env;
    }

    /** \brief `<first type>._model`, binding every term of the model: what the declaration rests on,
        for axiom collection to follow, and from which the declaration can be submitted again. Each
        `let` is named for its role: a type's or constructor's or recursor's model by that constant's
        name, and `_proj`, `_projEq`, `_eta`, `_rule` for the rest, in the declaration's order. */
    void add_model_constant(environment & env) {
        name model_name(head(m_all), "_model");
        env.check_name(model_name);
        buffer<name> lps;
        to_buffer(m_lparams, lps);
        for (recursor_val const & r : m_recs)
            for (name const & l : r.get_lparams())
                if (std::find(lps.begin(), lps.end(), l) == lps.end()) lps.push_back(l);
        buffer<pair<name, expr>> terms;
        for (size_t j = 0; j < m_types.size(); j++) {
            inductive_type_model const & m = m_type_models[j];
            terms.push_back(mk_pair(m_types[j].get_name(), m.get_type()));
            buffer<constructor> cs;
            to_buffer(m_types[j].get_cnstrs(), cs);
            size_t i = 0;
            for (expr const & e : m.get_cnstrs()) terms.push_back(mk_pair(constructor_name(cs[i++]), e));
            for (expr const & e : m.get_projs()) terms.push_back(mk_pair(name("_proj"), e));
            for (expr const & e : m.get_proj_eqs()) terms.push_back(mk_pair(name("_projEq"), e));
            if (optional<expr> eta = m.get_eta()) terms.push_back(mk_pair(name("_eta"), *eta));
        }
        for (size_t k = 0; k < m_recs.size(); k++) {
            terms.push_back(mk_pair(m_recs[k].get_name(), m_rec_models[k].get_value()));
            for (expr const & e : m_rec_models[k].get_rules()) terms.push_back(mk_pair(name("_rule"), e));
        }
        type_checker checker(m_env, m_diag, definition_safety::safe);
        expr value = terms[0].second;
        expr type  = checker.infer(value);
        for (size_t i = terms.size(); i > 0; i--)
            value = mk_let(terms[i - 1].first, checker.infer(terms[i - 1].second), terms[i - 1].second, value);
        env.add_core(constant_info(definition_val(model_name, names(lps), type, value, reducibility_hints::mk_opaque(),
                                                  definition_safety::safe, names(model_name, names()))));
    }
};

environment environment::add_modeled_inductive(declaration const & d) const {
    scoped_diagnostics diag(*this, true);
    environment new_env = add_modeled_inductive_fn(*this, diag.get(), modeled_inductive_decl(d))();
    return diag.update(new_env);
}

void initialize_modeled_inductive() {
    g_modeled_fresh = new name("_modeled_fresh");
    mark_persistent(g_modeled_fresh->raw());
    register_name_generator_prefix(*g_modeled_fresh);
}

void finalize_modeled_inductive() {
    delete g_modeled_fresh;
}
}
