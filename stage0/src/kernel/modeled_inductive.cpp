/*
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.

Inductive declarations admitted by a model. What is checked here, and why that is sound, is in
`doc/dev/modeled_inductives.md`.
*/
#include "runtime/sstream.h"
#include "util/name_generator.h"
#include "kernel/environment.h"
#include "kernel/type_checker.h"
#include "kernel/instantiate.h"
#include "kernel/find_fn.h"
#include "kernel/replace_fn.h"
#include "kernel/kernel_exception.h"
#include "kernel/inductive.h"

namespace lean {
static name * g_modeled_fresh = nullptr;

class add_modeled_inductive_fn {
    environment                  m_env;   /* the environment the declaration is added to */
    name_generator               m_ngen;
    diagnostics *                m_diag;
    local_ctx                    m_lctx;
    names                        m_lparams;
    size_t                       m_nparams;
    size_t                       m_nnested;
    bool                         m_unsafe;
    bool                         m_rec = false;
    name_set                     m_declared;   /* every constant the declaration declares */
    buffer<inductive_type>       m_types;
    buffer<recursor_val>         m_recs;
    buffer<inductive_type_model> m_type_models;
    buffer<recursor_model>       m_rec_models;
    buffer<constant_val>         m_facts;
    buffer<expr>                 m_fact_models;
    names                        m_all;
    buffer<size_t>               m_nindices;
    buffer<level>                m_result_levels;
    /* Each declared constant: its level parameters and the term it is interpreted by. */
    name_map<pair<names, expr>>  m_model;

    [[noreturn]] void fail(sstream const & strm) const { throw kernel_exception(m_env, strm); }

    type_checker tc(environment const & env) {
        return type_checker(env, m_lctx, m_diag, m_unsafe ? definition_safety::unsafe : definition_safety::safe);
    }

    expr mk_local_decl_for(expr const & t) {
        lean_assert(is_pi(t));
        return m_lctx.mk_local_decl(m_ngen, binding_name(t), consume_type_annotations(binding_domain(t)), binding_info(t));
    }

    /* `t` with its first `n` binders, which must be syntactic, instantiated by new locals pushed onto `xs`. */
    expr open_pis(expr t, size_t n, buffer<expr> & xs) {
        for (size_t i = 0; i < n; i++) {
            if (!is_pi(t)) fail(sstream() << "a type in a modeled inductive declaration has too few arguments");
            xs.push_back(mk_local_decl_for(t));
            t = instantiate(binding_body(t), xs.back());
        }
        return t;
    }

    /* `t` with its first binders, which must be syntactic, instantiated by `args`. */
    expr instantiate_pis(expr t, buffer<expr> const & args) {
        for (expr const & a : args) {
            if (!is_pi(t)) fail(sstream() << "a type in a modeled inductive declaration has too few arguments");
            t = instantiate(binding_body(t), a);
        }
        return t;
    }

    level sort_of_type(environment const & env, expr const & type) {
        type_checker checker = tc(env);
        return sort_level(checker.ensure_sort(checker.infer(type)));
    }

    /* The term `e` under the model: each declared constant replaced by its term, at its levels. */
    expr model_of(expr const & e) const {
        return replace(e, [&](expr const & e, unsigned) -> optional<expr> {
                if (!is_constant(e)) return none_expr();
                pair<names, expr> const * m = m_model.find(const_name(e));
                if (!m) return none_expr();
                lean_assert(length(const_levels(e)) == length(m->first));
                return some_expr(instantiate_lparams(m->second, m->first, const_levels(e)));
            });
    }

    /* `term : expected`, where `expected` is already under the model, in the environment the
       declaration is added to. */
    void check_term(name const & what, names const & lps, expr const & term, expr const & expected) {
        check_no_metavar_no_fvar(m_env, what, term);
        type_checker checker = tc(m_env);
        checker.check(expected, lps);
        if (!checker.is_def_eq(checker.check(term, lps), expected))
            fail(sstream() << "the model's term for '" << what << "' does not have the type it must have");
    }

    /* `Eq` or `HEq`, which the model's proofs are stated with, must be Lean's. */
    void check_eq(char const * n, bool heq) {
        optional<constant_info> I = m_env.find(n);
        if (!I || !I->is_inductive() || length(I->get_lparams()) != 1 || length(I->to_inductive_val().get_cnstrs()) != 1)
            fail(sstream() << "a modeled inductive declaration requires '" << n << "'");
        constant_info refl = m_env.get(head(I->to_inductive_val().get_cnstrs()));
        level u = mk_univ_param(head(I->get_lparams()));
        local_ctx lctx;
        name_generator g;
        expr A = lctx.mk_local_decl(g, "α", mk_sort(u), mk_implicit_binder_info());
        expr B = lctx.mk_local_decl(g, "β", mk_sort(u), mk_implicit_binder_info());
        expr a = lctx.mk_local_decl(g, "a", A);
        expr C = mk_constant(n, {u});
        if (I->get_type() != lctx.mk_pi(A, mk_arrow(A, heq ? lctx.mk_pi(B, mk_arrow(B, mk_Prop())) : mk_arrow(A, mk_Prop()))) ||
            length(refl.get_lparams()) != 1 ||
            instantiate_type_lparams(refl, {u}) != lctx.mk_pi({A, a}, heq ? mk_app({C, A, a, A, a}) : mk_app(C, A, a, a)))
            fail(sstream() << "a modeled inductive declaration requires '" << n << "' of the expected type");
    }

    expr mk_eq(type_checker & checker, expr const & a, expr const & b, bool heq = false) {
        check_eq(heq ? "HEq" : "Eq", heq);
        expr A = checker.infer(a);
        level l = sort_level(checker.ensure_sort(checker.infer(A)));
        return heq ? mk_app({mk_constant("HEq", {l}), A, a, checker.infer(b), b}) : mk_app(mk_constant("Eq", {l}), A, a, b);
    }

    bool is_block_type(name const & n) const { return std::find(m_all.begin(), m_all.end(), n) != m_all.end(); }

    /** \brief The signature, in `axiom_env`, where the declared constants are axioms: the shapes the
        kernel's reduction relies on. */
    void check_signature(environment const & axiom_env) {
        buffer<expr> params;
        for (size_t j = 0; j < m_types.size(); j++) {
            expr type = tc(axiom_env).whnf(m_types[j].get_type());
            size_t i = 0, nindices = 0;
            for (; is_pi(type); type = tc(axiom_env).whnf(type)) {
                if (i < m_nparams) {
                    if (j == 0)
                        params.push_back(mk_local_decl_for(type));
                    else if (!tc(axiom_env).is_def_eq(binding_domain(type), m_lctx.get_local_decl(params[i]).get_type()))
                        fail(sstream() << "parameters of all inductive datatypes must match");
                    type = instantiate(binding_body(type), params[i++]);
                } else {
                    type = instantiate(binding_body(type), mk_local_decl_for(type));
                    nindices++;
                }
            }
            if (i != m_nparams) fail(sstream() << "number of parameters mismatch in inductive datatype declaration");
            m_result_levels.push_back(sort_level(tc(axiom_env).ensure_sort(type)));
            m_nindices.push_back(nindices);
        }
        for (size_t j = 0; j < m_types.size(); j++) {
            for (constructor const & c : m_types[j].get_cnstrs()) {
                expr t = constructor_type(c);
                for (size_t i = 0; i < m_nparams; i++) {
                    if (!is_pi(t) || !tc(axiom_env).is_def_eq(binding_domain(t), m_lctx.get_local_decl(params[i]).get_type()))
                        fail(sstream() << "arg #" << (i + 1) << " of '" << constructor_name(c) << "' does not match inductive datatypes parameters'");
                    t = instantiate(binding_body(t), params[i]);
                }
                while (is_pi(t)) t = instantiate(binding_body(t), mk_local_decl_for(t));
                buffer<expr> args;
                bool ok = get_app_args(t, args) == mk_constant(m_types[j].get_name(), lparams_to_levels(m_lparams)) &&
                          args.size() == m_nparams + m_nindices[j];
                for (size_t i = 0; ok && i < m_nparams; i++) ok = args[i] == params[i];
                if (!ok) fail(sstream() << "invalid return type for '" << constructor_name(c) << "'");
            }
        }
        for (recursor_val const & r : m_recs) {
            /* The reduction reads the major premise off the recursor's type syntactically. */
            expr t = r.get_type();
            for (size_t i = 0; i < r.get_major_idx() && is_pi(t); i++) t = binding_body(t);
            optional<constant_info> J;
            if (is_pi(t) && is_constant(get_app_fn(binding_domain(t))))
                J = m_env.find(const_name(get_app_fn(binding_domain(t))));
            bool ok = is_pi(t) && is_constant(get_app_fn(binding_domain(t))) &&
                      (is_block_type(const_name(get_app_fn(binding_domain(t)))) || (J && J->is_inductive()));
            if (!ok) fail(sstream() << "the major premise of '" << r.get_name() << "' is not an inductive type");
            for (recursor_rule const & rule : r.get_rules()) check_no_metavar_no_fvar(m_env, r.get_name(), rule.get_rhs());
            /* A rule must not read the form of a proof: data comes only out of a type with large
               elimination, and a recursor into propositions has no rules. */
            name const & J_name = const_name(get_app_fn(binding_domain(t)));
            flet<local_ctx> save(m_lctx, m_lctx);
            if (!normalizes_to_zero(elim_level(axiom_env, r.get_type()))) {
                bool large = is_block_type(J_name) ? m_types[block_index(J_name)].has_large_elim()
                                                   : is_not_zero(result_level(axiom_env, J->get_type()));
                if (!large)
                    fail(sstream() << "'" << r.get_name() << "' eliminates '" << J_name << "' into data, but '" << J_name
                         << "' can be a proposition and does not have large elimination");
            } else if (!is_nil(r.get_rules())) {
                fail(sstream() << "'" << r.get_name() << "' eliminates into propositions, so it takes no rules");
            }
        }
    }

    size_t block_index(name const & n) const {
        size_t j = 0;
        while (m_types[j].get_name() != n) j++;
        return j;
    }

    /* The level of the sort `type` ends in, after its binders. */
    level result_level(environment const & env, expr type) {
        for (type = tc(env).whnf(type); is_pi(type); type = tc(env).whnf(type))
            type = instantiate(binding_body(type), mk_local_decl_for(type));
        return sort_level(tc(env).ensure_sort(type));
    }

    /* The level of the sort of what a function of type `type` returns: where a recursor eliminates into. */
    level elim_level(environment const & env, expr type) {
        for (type = tc(env).whnf(type); is_pi(type); type = tc(env).whnf(type))
            type = instantiate(binding_body(type), mk_local_decl_for(type));
        return sort_of_type(env, type);
    }

    bool mentions_declared(expr const & e) const {
        return static_cast<bool>(find(e, [&](expr const & e, unsigned) { return is_constant(e) && m_declared.contains(const_name(e)); }));
    }

    /** \brief The flags of each type, which the kernel's reduction relies on, as
        `doc/dev/modeled_inductives.md` lists them. The model's part, projections and eta, is checked in
        `check_structure`. */
    void check_flags(environment const & axiom_env) {
        inductive_type const & t0 = m_types[0];
        for (size_t j = 0; j < m_types.size(); j++) {
            inductive_type const & t = m_types[j];
            name const & n = t.get_name();
            level const & l = m_result_levels[j];
            if (t.is_impredicative() != t0.is_impredicative() || t.is_k() != t0.is_k() || t.has_large_elim() != t0.has_large_elim())
                fail(sstream() << "the types of a modeled inductive declaration must agree on being impredicative, K-like and "
                     "having large elimination");
            if (t.is_impredicative() && !normalizes_to_zero(l))
                fail(sstream() << "'" << n << "' is marked impredicative, but it is not always a proposition");
            size_t ncnstrs = length(t.get_cnstrs()), nfields = 0;
            bool recursive_field = false;
            for (constructor const & c : t.get_cnstrs()) {
                flet<local_ctx> save(m_lctx, m_lctx);
                nfields = 0;
                expr ty = constructor_type(c);
                for (size_t i = 0; is_pi(ty); i++) {
                    if (i >= m_nparams) {
                        nfields++;
                        recursive_field = recursive_field || mentions_declared(binding_domain(ty));
                        if (!t.is_impredicative() && !is_geq(l, sort_level(tc(axiom_env).ensure_type(binding_domain(ty)))))
                            fail(sstream() << "a field of '" << constructor_name(c) << "' is in a universe too big for '" << n
                                 << "', which is not marked impredicative");
                    }
                    ty = instantiate(binding_body(ty), mk_local_decl_for(ty));
                }
            }
            if (t.is_k() && !(normalizes_to_zero(l) && m_types.size() == 1 && ncnstrs == 1 && nfields == 0))
                fail(sstream() << "'" << n << "' is marked K-like, but it is not a proposition alone in its declaration "
                     "with one constructor and no fields");
            if (t.has_projections() && (ncnstrs != 1 || t.is_impredicative()))
                fail(sstream() << "'" << n << "' is marked as having projections, but it does not have exactly one "
                     "constructor, or it is impredicative");
            /* Eta must not unfold into the declaration itself, even through reduction. */
            if (t.has_eta() && (!t.has_projections() || m_nindices[j] != 0 || recursive_field))
                fail(sstream() << "'" << n << "' is marked as having eta, but it has no projections or has indices, "
                     "or a field of its constructor mentions the declaration");
            if (t.has_large_elim() && !is_not_zero(l) &&
                (m_types.size() != 1 || t.is_impredicative() || !(ncnstrs == 0 || t.is_k() || t.has_eta())))
                fail(sstream() << "'" << n << "' is marked as having large elimination, but it can be a proposition that "
                     "is not alone in its declaration, or not empty, K-like or with eta");
        }
    }

    bool has_block_type(expr const & e) const {
        return static_cast<bool>(find(e, [&](expr const & e, unsigned) { return is_constant(e) && is_block_type(const_name(e)); }));
    }

    recursor_val const * find_rec(expr const & e) const {
        if (is_constant(e))
            for (recursor_val const & r : m_recs)
                if (r.get_name() == const_name(e)) return &r;
        return nullptr;
    }

    /** \brief The declared types occur strictly positively in `t`, the type of a field of `c` or of a
        constructor of an inductive type nested in one. `visited` holds the nested types walked. */
    void check_positive(environment const & axiom_env, name const & c, expr t, buffer<expr> const & params, buffer<expr> & visited) {
        flet<local_ctx> save(m_lctx, m_lctx);
        for (t = tc(axiom_env).whnf(t); is_pi(t) && has_block_type(t); t = tc(axiom_env).whnf(t)) {
            if (has_block_type(binding_domain(t)))
                fail(sstream() << "a type of the declaration occurs in a non-positive position in a field of '" << c << "'");
            t = instantiate(binding_body(t), mk_local_decl_for(t));
        }
        if (!has_block_type(t)) return;
        buffer<expr> args;
        expr const & I = get_app_args(t, args);
        optional<constant_info> J;
        bool block = is_constant(I) && is_block_type(const_name(I));
        if (!block && is_constant(I)) J = m_env.find(const_name(I));
        size_t np = block ? m_nparams : (J && J->is_inductive() ? J->to_inductive_val().get_nparams() : args.size() + 1);
        bool ok = args.size() >= np && (!block || const_levels(I) == lparams_to_levels(m_lparams));
        for (size_t i = 0; ok && i < args.size(); i++)
            ok = i < np ? !block || args[i] == params[i] : !has_block_type(args[i]);
        if (!ok)
            fail(sstream() << "a type of the declaration occurs in a field of '" << c << "' other than as the field's result at "
                 "the declaration's parameters, or as a parameter of an inductive type");
        expr nested = mk_app(I, np, args.data());
        if (block || std::find(visited.begin(), visited.end(), nested) != visited.end()) return;
        visited.push_back(nested);
        for (name const & K : J->to_inductive_val().get_all()) {
            for (name const & k : m_env.get(K).to_inductive_val().get_cnstrs()) {
                flet<local_ctx> save2(m_lctx, m_lctx);
                buffer<expr> J_params;
                J_params.append(np, args.data());
                for (expr ct = instantiate_pis(instantiate_type_lparams(m_env.get(k), const_levels(I)), J_params); is_pi(ct);
                     ct = instantiate(binding_body(ct), mk_local_decl_for(ct)))
                    check_positive(axiom_env, c, binding_domain(ct), params, visited);
            }
        }
    }

    /* `e` without its calls of the declaration's recursors on a field of `fields`, possibly applied. */
    expr drop_structural_calls(expr const & e, buffer<expr> const & fields) {
        return replace(e, [&](expr const & e, unsigned) -> optional<expr> {
                buffer<expr> args;
                recursor_val const * r = find_rec(get_app_args(e, args));
                if (!r || args.size() <= r->get_major_idx() ||
                    std::find(fields.begin(), fields.end(), get_app_fn(args[r->get_major_idx()])) == fields.end())
                    return none_expr();
                for (expr & a : args) a = drop_structural_calls(a, fields);
                return some_expr(mk_app(mk_Prop(), args));
            });
    }

    /** \brief The shape that keeps reduction terminating, as `doc/dev/modeled_inductives.md` lists it:
        strictly positive types, rules that call recursors only on fields, and no declared type in what a
        recursor used in the types (a decoder) computes. */
    void check_termination(environment const & axiom_env) {
        buffer<bool> decoder;
        decoder.resize(m_recs.size(), false);
        auto mark = [&](expr const & e) {
            bool changed = false;
            for (size_t k = 0; k < m_recs.size(); k++) {
                if (!decoder[k] && find(e, [&](expr const & e, unsigned) { return find_rec(e) == &m_recs[k]; })) {
                    decoder[k] = true;
                    changed = true;
                }
            }
            return changed;
        };
        for (inductive_type const & t : m_types) {
            mark(t.get_type());
            for (constructor const & c : t.get_cnstrs()) {
                mark(constructor_type(c));
                flet<local_ctx> save(m_lctx, m_lctx);
                buffer<expr> params, visited;
                for (expr ct = open_pis(constructor_type(c), m_nparams, params); is_pi(ct);
                     ct = instantiate(binding_body(ct), mk_local_decl_for(ct)))
                    check_positive(axiom_env, constructor_name(c), binding_domain(ct), params, visited);
            }
        }
        for (bool changed = true; changed;) {
            changed = false;
            for (size_t k = 0; k < m_recs.size(); k++)
                if (decoder[k])
                    for (recursor_rule const & rule : m_recs[k].get_rules())
                        changed = mark(rule.get_rhs()) || changed;
        }
        for (size_t k = 0; k < m_recs.size(); k++) {
            recursor_val const & r = m_recs[k];
            for (recursor_rule const & rule : r.get_rules()) {
                flet<local_ctx> save(m_lctx, m_lctx);
                size_t nprefix = r.get_nparams() + r.get_nmotives() + r.get_nminors();
                buffer<expr> fields;
                expr b = rule.get_rhs();
                for (size_t i = 0; i < nprefix + rule.get_nfields() && is_lambda(b); i++) {
                    expr x = m_lctx.mk_local_decl(m_ngen, binding_name(b), binding_domain(b), binding_info(b));
                    if (i >= nprefix) fields.push_back(x);
                    b = instantiate(binding_body(b), x);
                }
                if (optional<expr> call = find(drop_structural_calls(b, fields), [&](expr const & e, unsigned) { return find_rec(e) != nullptr; }))
                    fail(sstream() << "the rule of '" << r.get_name() << "' for '" << rule.get_cnstr() << "' uses '" << const_name(*call)
                         << "' other than applied to a field of '" << rule.get_cnstr() << "'");
                if (decoder[k] && has_block_type(b))
                    fail(sstream() << "'" << r.get_name() << "' is used in the types of the declaration, so the rule for '"
                         << rule.get_cnstr() << "' must not mention a type of the declaration");
            }
        }
    }

    /** \brief The real declarations: what the kernel will reduce with. */
    environment declare() {
        environment env = m_env;
        for (inductive_type const & t : m_types)
            for (constructor const & c : t.get_cnstrs())
                for (expr ty = constructor_type(c); is_pi(ty); ty = binding_body(ty))
                    if (find(binding_domain(ty), [&](expr const & e, unsigned) { return is_constant(e) && is_block_type(const_name(e)); }))
                        m_rec = true;
        for (size_t j = 0; j < m_types.size(); j++) {
            inductive_type const & t = m_types[j];
            buffer<name> cnstr_names;
            for (constructor const & c : t.get_cnstrs()) cnstr_names.push_back(constructor_name(c));
            env.add_core(constant_info(inductive_val(t.get_name(), m_lparams, t.get_type(), m_nparams, m_nindices[j],
                                                     m_all, names(cnstr_names), m_nnested, m_rec, m_unsafe, t.is_impredicative(),
                                                     t.is_k(), t.has_projections(), t.has_eta(), t.has_large_elim())));
        }
        for (inductive_type const & t : m_types) {
            size_t cidx = 0;
            for (constructor const & c : t.get_cnstrs()) {
                size_t arity = 0;
                for (expr it = constructor_type(c); is_pi(it); it = binding_body(it)) arity++;
                env.add_core(constant_info(constructor_val(constructor_name(c), m_lparams, constructor_type(c), t.get_name(),
                                                           cidx++, m_nparams, arity - m_nparams, m_unsafe)));
            }
        }
        for (recursor_val const & r : m_recs) {
            /* K-like reduction, for a recursor over a K-like type of the declaration */
            bool k = is_block_type(r.get_major_induct()) && m_types[block_index(r.get_major_induct())].is_k();
            env.add_core(constant_info(recursor_val(r.get_name(), r.get_lparams(), r.get_type(), m_all, r.get_nparams(),
                                                    r.get_nindices(), r.get_nmotives(), r.get_nminors(), r.get_rules(),
                                                    k, m_unsafe)));
        }
        for (constant_val const & f : m_facts)
            env.add_core(constant_info(axiom_val(f.get_name(), f.get_lparams(), f.get_type(), m_unsafe)));
        return env;
    }

    /** \brief Each rule of `r`: type-preserving in `env`, and, given `rm`, proved by the model. */
    void check_rules(environment const & env, recursor_val const & r, recursor_model const * rm) {
        flet<local_ctx> save(m_lctx, m_lctx);
        buffer<expr> prefix, indices;
        expr t = open_pis(r.get_type(), r.get_nparams() + r.get_nmotives() + r.get_nminors(), prefix);
        t = open_pis(t, r.get_nindices(), indices);
        buffer<expr> major_args;
        expr const & J = get_app_args(binding_domain(t), major_args);
        inductive_val J_val = env.get(const_name(J)).to_inductive_val();
        size_t np = J_val.get_nparams();
        if (r.get_nindices() != J_val.get_nindices() || major_args.size() != np + r.get_nindices())
            fail(sstream() << "the major premise of '" << r.get_name() << "' does not have the indices of its type");
        buffer<expr> J_params;
        for (size_t i = 0; i < major_args.size(); i++) {
            if (i >= np) {
                if (major_args[i] != indices[i - np])
                    fail(sstream() << "the major premise of '" << r.get_name() << "' must be at the recursor's indices");
            } else if (find(major_args[i], [&](expr const & e, unsigned) { return std::find(indices.begin(), indices.end(), e) != indices.end(); })) {
                fail(sstream() << "the parameters of the major premise of '" << r.get_name() << "' depend on its indices");
            } else {
                J_params.push_back(major_args[i]);
            }
        }
        buffer<recursor_rule> rules;
        to_buffer(r.get_rules(), rules);
        buffer<expr> proofs;
        if (rm) to_buffer(rm->get_rules(), proofs);
        if (rm && rules.size() != proofs.size())
            fail(sstream() << "the model of '" << r.get_name() << "' has " << proofs.size() << " rule proofs, expected " << rules.size());
        name_set seen;
        for (size_t k = 0; k < rules.size(); k++) {
            recursor_rule const & rule = rules[k];
            /* the reduction uses the first rule for a constructor */
            if (seen.contains(rule.get_cnstr()))
                fail(sstream() << "'" << r.get_name() << "' has more than one rule for '" << rule.get_cnstr() << "'");
            seen.insert(rule.get_cnstr());
            optional<constant_info> c = env.find(rule.get_cnstr());
            if (!c || !c->is_constructor() || c->to_constructor_val().get_induct() != const_name(J) ||
                c->to_constructor_val().get_nfields() != rule.get_nfields())
                fail(sstream() << "the rule of '" << r.get_name() << "' for '" << rule.get_cnstr() << "' is not for a constructor of its major premise");
            /* the reduction strips these lambdas without looking (`inductive_reduce_rec`) */
            expr body = rule.get_rhs();
            for (size_t i = 0; i < prefix.size() + rule.get_nfields(); i++) {
                if (!is_lambda(body))
                    fail(sstream() << "the rule of '" << r.get_name() << "' for '" << rule.get_cnstr() << "' does not start with a lambda for each "
                         "parameter, motive, minor premise and field");
                body = binding_body(body);
            }
            flet<local_ctx> save2(m_lctx, m_lctx);
            buffer<expr> fields, ct_args;
            expr ct = open_pis(instantiate_pis(instantiate_type_lparams(*c, const_levels(J)), J_params), rule.get_nfields(), fields);
            get_app_args(ct, ct_args);
            lean_assert(ct_args.size() == np + r.get_nindices());
            expr lhs = mk_app(mk_app(mk_app(mk_constant(r.get_name(), lparams_to_levels(r.get_lparams())), prefix),
                                     r.get_nindices(), ct_args.data() + np),
                              mk_app(mk_app(mk_constant(rule.get_cnstr(), const_levels(J)), J_params), fields));
            expr rhs = mk_app(mk_app(rule.get_rhs(), prefix), fields);
            type_checker checker = tc(env);
            if (!checker.is_def_eq(checker.check(lhs, r.get_lparams()), checker.check(rhs, r.get_lparams())))
                fail(sstream() << "the rule of '" << r.get_name() << "' for '" << rule.get_cnstr() << "' is not type-preserving");
            if (rm) {
                buffer<expr> binders;
                binders.append(prefix);
                binders.append(fields);
                check_term(r.get_name() + rule.get_cnstr(), r.get_lparams(), proofs[k],
                           model_of(m_lctx.mk_pi(binders, mk_eq(checker, lhs, rhs))));
            }
        }
    }

    /** \brief `proj` and eta, for a type marked as having them, which the model must justify: see the doc. */
    void check_structure(size_t j) {
        inductive_type const & t = m_types[j];
        inductive_type_model const & m = m_type_models[j];
        buffer<expr> projs, proj_eqs;
        to_buffer(m.get_projs(), projs);
        to_buffer(m.get_proj_eqs(), proj_eqs);
        if (!t.has_projections()) {
            if (!projs.empty() || !proj_eqs.empty() || m.get_eta())
                fail(sstream() << "the model of '" << t.get_name() << "' has projections or eta, but '" << t.get_name()
                     << "' is not marked as having projections");
            return;
        }
        bool prop = normalizes_to_zero(m_result_levels[j]);
        flet<local_ctx> save(m_lctx, m_lctx);
        buffer<expr> params, indices;
        expr s = model_of(t.get_type());
        for (size_t i = 0; i < m_nparams + m_nindices[j]; i++) {
            s = tc(m_env).whnf(s);
            if (!is_pi(s)) fail(sstream() << "ill-formed type '" << t.get_name() << "'");
            (i < m_nparams ? params : indices).push_back(mk_local_decl_for(s));
            s = instantiate(binding_body(s), i < m_nparams ? params.back() : indices.back());
        }
        expr x = m_lctx.mk_local_decl(m_ngen, "x", mk_app(mk_app(m.get_type(), params), indices), binder_info());
        buffer<expr> pix;
        pix.append(params);
        pix.append(indices);
        pix.push_back(x);
        expr ct = instantiate_pis(model_of(constructor_type(head(t.get_cnstrs()))), params);
        size_t nfields = 0;
        for (expr it = ct; is_pi(it); it = binding_body(it)) nfields++;
        if ((prop ? !projs.empty() || !proj_eqs.empty() : projs.size() != nfields || proj_eqs.size() != nfields) ||
            (prop || t.has_eta()) != static_cast<bool>(m.get_eta()))
            fail(sstream() << "the model of '" << t.get_name() << "' must have, unless it is a proposition, a projection "
                 "for each field and a proof that it computes, and a proof of eta exactly when '" << t.get_name()
                 << "' is a proposition or is marked as having eta");
        if (prop) {
            /* Eta for a proposition: its proofs are built by its constructor,
               `∀ params idx x (motive : Prop), (∀ fields, motive) → motive`. That justifies `proj`, at any levels. */
            expr motive = m_lctx.mk_local_decl(m_ngen, "motive", mk_Prop(), binder_info());
            buffer<expr> fields;
            open_pis(ct, nfields, fields);
            pix.push_back(motive);
            pix.push_back(m_lctx.mk_local_decl(m_ngen, "h", m_lctx.mk_pi(fields, motive), binder_info()));
            check_term(t.get_name() + name("eta"), m_lparams, *m.get_eta(), m_lctx.mk_pi(pix, motive));
            return;
        }
        /* A projection for each field, of the field's type at the projections before. */
        buffer<expr> proj_apps;
        expr fs = ct;
        for (size_t i = 0; i < nfields; i++) {
            check_term(t.get_name() + name("proj").append_after(static_cast<unsigned>(i)), m_lparams, projs[i], m_lctx.mk_pi(pix, binding_domain(fs)));
            proj_apps.push_back(mk_app(projs[i], pix));
            fs = instantiate(binding_body(fs), proj_apps.back());
        }
        /* That they compute, at the constructor's indices as declared: `HEq (projᵢ params idx (c params fields)) fieldᵢ`. */
        buffer<expr> fields, res_args;
        get_app_args(open_pis(ct, nfields, fields), res_args);
        expr c_app = mk_app(mk_app(head(m.get_cnstrs()), params), fields);
        buffer<expr> binders;
        binders.append(params);
        binders.append(fields);
        for (size_t i = 0; i < nfields; i++) {
            type_checker checker = tc(m_env);
            expr lhs = mk_app(mk_app(mk_app(projs[i], params), m_nindices[j], res_args.data() + (res_args.size() - m_nindices[j])), c_app);
            check_term(t.get_name() + name("proj").append_after(static_cast<unsigned>(i)), m_lparams, proj_eqs[i],
                       m_lctx.mk_pi(binders, mk_eq(checker, lhs, fields[i], true)));
        }
        /* Eta: `c params (proj₀ params x) … = x`. */
        if (optional<expr> eta = m.get_eta()) {
            type_checker checker = tc(m_env);
            check_term(t.get_name() + name("eta"), m_lparams, *eta,
                       m_lctx.mk_pi(pix, mk_eq(checker, mk_app(mk_app(head(m.get_cnstrs()), params), proj_apps), x)));
        }
    }

    /** \brief `_model.<first type>`, binding every term of the model: what the declaration rests on,
        for axiom collection to follow, and from which the declaration can be submitted again. Each
        `let` is named for its role: a type's or constructor's or recursor's or fact's model by that
        constant's name, and `_proj`, `_projEq`, `_eta`, `_rule` for the rest, in the declaration's
        order. Each fact `f`, an axiom to the kernel, gets `_model.f := _model.<first type>`, which
        links it to the model it rests on. */
    void add_model_constant(environment & env) {
        name model_name = mk_model_name(head(m_all));
        if (env.find(model_name)) throw already_declared_exception(env, model_name);
        buffer<name> lps;
        to_buffer(m_lparams, lps);
        buffer<pair<name, expr>> terms;
        for (size_t j = 0; j < m_types.size(); j++) {
            inductive_type_model const & m = m_type_models[j];
            terms.push_back(mk_pair(m_types[j].get_name(), m.get_type()));
            exprs cms = m.get_cnstrs();
            for (constructor const & c : m_types[j].get_cnstrs()) {
                terms.push_back(mk_pair(constructor_name(c), head(cms)));
                cms = tail(cms);
            }
            for (expr const & e : m.get_projs()) terms.push_back(mk_pair(name("_proj"), e));
            for (expr const & e : m.get_proj_eqs()) terms.push_back(mk_pair(name("_projEq"), e));
            if (optional<expr> eta = m.get_eta()) terms.push_back(mk_pair(name("_eta"), *eta));
        }
        for (size_t k = 0; k < m_recs.size(); k++) {
            for (name const & l : m_recs[k].get_lparams())
                if (std::find(lps.begin(), lps.end(), l) == lps.end()) lps.push_back(l);
            terms.push_back(mk_pair(m_recs[k].get_name(), m_rec_models[k].get_value()));
            for (expr const & e : m_rec_models[k].get_rules()) terms.push_back(mk_pair(name("_rule"), e));
        }
        for (size_t k = 0; k < m_facts.size(); k++) {
            for (name const & l : m_facts[k].get_lparams())
                if (std::find(lps.begin(), lps.end(), l) == lps.end()) lps.push_back(l);
            terms.push_back(mk_pair(m_facts[k].get_name(), m_fact_models[k]));
        }
        type_checker checker(m_env, m_diag, definition_safety::safe);
        expr value = terms[0].second;
        expr type  = checker.infer(value);
        for (size_t i = terms.size(); i > 0; i--)
            value = mk_let(terms[i - 1].first, checker.infer(terms[i - 1].second), terms[i - 1].second, value);
        env.add_core(constant_info(definition_val(model_name, names(lps), type, value, reducibility_hints::mk_opaque(),
                                                  definition_safety::safe, names(model_name, names()))));
        expr model_const = mk_constant(model_name, lparams_to_levels(names(lps)));
        for (constant_val const & f : m_facts) {
            name n = mk_model_name(f.get_name());
            if (env.find(n)) throw already_declared_exception(env, n);
            env.add_core(constant_info(definition_val(n, names(lps), type, model_const, reducibility_hints::mk_opaque(),
                                                      definition_safety::safe, names(n, names()))));
        }
    }

public:
    add_modeled_inductive_fn(environment const & env, diagnostics * diag, modeled_inductive_decl const & d):
        m_env(env), m_ngen(*g_modeled_fresh), m_diag(diag), m_lparams(d.get_lparams()),
        m_unsafe(d.is_unsafe()) {
        if (!d.get_nparams().is_small() || !d.get_nnested().is_small())
            throw kernel_exception(env, "invalid inductive datatype, number of parameters is too big");
        m_nparams = d.get_nparams().get_small_value();
        m_nnested = d.get_nnested().get_small_value();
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
        to_buffer(d.get_facts(), m_facts);
        to_buffer(d.get_fact_models(), m_fact_models);
    }

    environment operator()() {
        if (m_types.empty()) fail(sstream() << "a modeled inductive declaration must declare a type");
        if (m_unsafe ? !m_type_models.empty() || !m_rec_models.empty() || !m_fact_models.empty()
                     : m_type_models.size() != m_types.size() || m_rec_models.size() != m_recs.size() ||
                       m_fact_models.size() != m_facts.size())
            fail(sstream() << "a modeled inductive declaration must have a model for each of its types, recursors "
                 "and facts, unless it is unsafe, and then none");
        buffer<name> all;
        for (inductive_type const & t : m_types) all.push_back(t.get_name());
        m_all = names(all);
        /* Every declared constant, and (if safe) the term it is interpreted by. */
        buffer<axiom_val> decls;
        buffer<expr> models;
        for (size_t j = 0; j < m_types.size(); j++) {
            decls.push_back(axiom_val(m_types[j].get_name(), m_lparams, m_types[j].get_type(), m_unsafe));
            for (constructor const & c : m_types[j].get_cnstrs())
                decls.push_back(axiom_val(constructor_name(c), m_lparams, constructor_type(c), m_unsafe));
            if (m_unsafe) continue;
            if (length(m_type_models[j].get_cnstrs()) != length(m_types[j].get_cnstrs()))
                fail(sstream() << "the model of '" << m_types[j].get_name() << "' must have a term for each of its constructors");
            models.push_back(m_type_models[j].get_type());
            for (expr const & e : m_type_models[j].get_cnstrs()) models.push_back(e);
        }
        for (size_t k = 0; k < m_recs.size(); k++) {
            decls.push_back(axiom_val(m_recs[k].get_name(), m_recs[k].get_lparams(), m_recs[k].get_type(), m_unsafe));
            if (!m_unsafe) models.push_back(m_rec_models[k].get_value());
        }
        for (size_t k = 0; k < m_facts.size(); k++) {
            decls.push_back(axiom_val(m_facts[k].get_name(), m_facts[k].get_lparams(), m_facts[k].get_type(), m_unsafe));
            if (!m_unsafe) models.push_back(m_fact_models[k]);
        }
        environment axiom_env = m_env;
        name_set seen;
        for (axiom_val const & d : decls) {
            m_env.check_name(d.get_name());
            /* the model's proofs are stated with `Eq` and `HEq`, which must not be declared here */
            if (seen.contains(d.get_name()) || d.get_name() == name("Eq") || d.get_name() == name("HEq"))
                fail(sstream() << "invalid name '" << d.get_name() << "' in a modeled inductive declaration");
            seen.insert(d.get_name());
            m_declared.insert(d.get_name());
            m_env.check_duplicated_univ_params(d.get_lparams());
            check_no_metavar_no_fvar(m_env, d.get_name(), d.get_type());
            axiom_env.add_core(constant_info(d));
        }
        for (axiom_val const & d : decls) {
            type_checker checker = tc(axiom_env);
            checker.ensure_sort(checker.check(d.get_type(), d.get_lparams()));
        }
        for (constant_val const & f : m_facts)
            if (!normalizes_to_zero(sort_of_type(axiom_env, f.get_type())))
                fail(sstream() << "the fact '" << f.get_name() << "' is not a proposition");
        check_signature(axiom_env);
        check_flags(axiom_env);
        if (!m_unsafe) {
            check_termination(axiom_env);
            for (size_t i = 0; i < decls.size(); i++)
                m_model.insert(decls[i].get_name(), mk_pair(decls[i].get_lparams(), models[i]));
            for (size_t i = 0; i < decls.size(); i++)
                check_term(decls[i].get_name(), decls[i].get_lparams(), models[i], model_of(decls[i].get_type()));
        }
        environment env = declare();
        for (size_t k = 0; k < m_recs.size(); k++)
            check_rules(env, m_recs[k], m_unsafe ? nullptr : &m_rec_models[k]);
        if (m_unsafe) return env;
        for (size_t j = 0; j < m_types.size(); j++) check_structure(j);
        add_model_constant(env);
        return env;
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
