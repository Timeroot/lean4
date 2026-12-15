# Inductive declarations admitted by a model

`Declaration.modeledInductDecl` adds inductive types, constructors and recursors of a wider shape than `inductDecl`'s, with recursors and computation rules stated by the declaration. In place of the kernel's generation of recursors, the declaration carries a *model*: a closed term of the current environment for each declared constant, and proofs of the recursors' computation rules. Once accepted, the constants are ordinary `InductiveVal`s, `ConstructorVal`s and `RecursorVal`s. Reduction, `proj`, structure eta and the code that reads them treat them as they treat any other, and the model is not consulted again.

## What the kernel checks

Write `σ` for the substitution of each declared constant by its model term, at the constant's universe levels.

1. **Signature.** All names are fresh and distinct. Every type is closed and well typed in the environment extended by all declared constants as axioms. The types share their parameters, and each constructor returns its own type at the parameters. A recursor's type has at least `major_idx + 1` binders, syntactically, and the major premise's type is a declared type or an existing inductive type. No constructor has two rules.
2. **Model.** Each model term is closed, uses only the declared level parameters, and has, in the current environment, the declared type under `σ`.
3. **Rules.** For each rule `rec … (c params fields) ↦ rhs`, the kernel builds the left-hand side from the recursor's type. The constructor's parameters are read off the major premise's type, and its indices are the constructor's own. The kernel checks that the rule is type-preserving in the extended environment. It also checks that the model's proof proves `∀ prefix fields, lhs = rhs` under `σ`.
4. **Flags.** Each type carries the flags of `InductiveType` (impredicative, K-like, projections, eta, large elimination), which the kernel checks as it does for `inductDecl`; see [Definitional equality](#definitional-equality). The elaborator sets each to the most the kernel accepts, with projections and eta where the model gives them.
   * **Recursors.** A recursor is given as a `ModeledRecursor`: its name, level parameters, type, numbers of indices, motives and minor premises, and rules. The kernel completes it to a `RecursorVal` with the declaration's parameters, K-like when its major premise is a K-like type of the declaration. A recursor into data needs a major premise of a type with large elimination; one into propositions has no rules.
5. **Projections.** `proj` applies to a type marked as having projections (`InductiveVal.hasProjections`), whatever its indices, and structure eta and unit-like equality to one marked as having eta, in the kernel and in `Meta`. The model must justify them; a quotient has neither, since projections would make its constructor injective.
   * **A type that is not a proposition.** The model supplies a projection for each field, and a proof `HEq (projᵢ … (c … fields)) fieldᵢ` for each. For eta, it proves `c (proj₀ x) … = x`.
   * **A proposition.** Its fields are proofs, as it is not impredicative. The model proves that the type's proofs are built by its constructor, `∀ params idx x (motive : Prop), (∀ fields, motive) → motive`: a model with proofs no constructor builds (junk) could otherwise give a field of any proposition, `False` included. Proof irrelevance gives the rest.

6. **Theorems.** A theorem (`ModeledInductiveDecl.facts`) is a proposition about the declared constants, with no reduction behaviour. The model proves it under `σ`, and the kernel adds it as an axiom.

`Eq` and `HEq` must have the types of Lean's.

The kernel then adds `_model.<first type>`, a definition whose value `let`-binds every term and proof of the model. Only the kernel declares names under `_model`, as `_nested` was reserved for the auxiliary types of nested inductives, so the constant is always the model of that block. `CollectAxioms` follows it from each type of the block, so `#print axioms` reports the axioms the model rests on (`sorryAx`, `Classical.choice`, a reflection axiom, …) for everything that uses the types. For each theorem `f` it adds `_model.f := _model.<first type>`; `CollectAxioms` follows that instead of reporting `f`, as do `#print` (which shows `f` as a theorem) and Lake's axiom check. A theorem states what is neither a constructor nor a computation rule, such as `Quot.sound`, without a recursor over a dummy major premise.

## Why this is sound

Interpret each declared constant by its model term in the set-theoretic model of the existing theory. Every declared typing then holds. Every definitional rule the kernel applies to the new constants also holds as an equality of sets:

* iota holds because the model proves each rule;
* `proj` reduction, eta and unit-like equality hold by the projection and eta proofs;
* K holds by proof irrelevance.

A rule is proved only at the constructor's own parameters and indices, so the checks that it is type-preserving and that the major premise is at the recursor's indices are needed for soundness, not only for good errors.

The extended theory is therefore consistent relative to the existing one. Nothing else about the declaration matters to this argument: positivity, the universe levels of fields, and the shape of the recursors. They matter to definitional equality, below.

The recursor's shape gives no guarantee of injectivity or of "no junk". For example, a recursor eliminating only into `Prop` holds in a model where a constructor collapses everything to one value. That is why projections and eta need their own proofs.

A model does not make reduction terminate. A non-positive type such as `T` with `c : (T → T) → T` (modeled by `Unit`) admits `(fun t => T.casesOn t fun f => f t) (T.c …)`, whose reduction does not terminate, and a rule's right-hand side could call the recursor at a larger argument. The shape of the declaration is checked for that; see [Termination](#termination).

## Definitional equality

The kernel's definitional equality ignores the form of a term in three places: proofs (proof irrelevance), structures with eta, and unit-like types. A rule that fires only when such a term is syntactically a constructor application breaks transitivity: `t₁ ≡ t₂` because the ignored form differs, `t₂ ≡ t₃` because the rule fires, but not `t₁ ≡ t₃`. Subject reduction fails with it. The flags keep modeled types to the same interface as `inductDecl`'s, so that no rule reads an ignored form:

* **No rule reads a proof.** A recursor eliminates into data only out of a type with large elimination, which is a type that is never a proposition, or the only type of its declaration and not impredicative and either empty, K-like (its rule fires on every proof) or with eta (the major premise is eta-expanded, so its rule fires on every proof). A recursor into propositions has no rules. A recursor over an existing type that can be a proposition eliminates only into propositions, so that `Acc.rec`'s reduction, which `inductDecl` no longer has, is not regained through a modeled recursor.
* **Eta is uniform.** Every recursor over a type with eta eta-expands its major premise.
* **Eta does not recurse.** No field of a type with eta mentions a constant of its declaration, so the unit-like check, which recurses through field types, terminates.

The flags of each type, with result level `ℓ`:

| Flag | Only if |
|---|---|
| impredicative | `ℓ` is always zero. Otherwise each field's universe is at most `ℓ`. |
| K-like | `ℓ` is always zero, and the type is the only one of its declaration, with one constructor without fields. |
| projections | One constructor, not impredicative, and the model justifies them. |
| eta | Projections, no indices, no field mentioning the declaration, and, unless the type is a proposition, the model's proof of eta. |
| large elimination | `ℓ` is never zero, or the type is the only one of its declaration, not impredicative, and empty, K-like or with eta. |

The types of a declaration agree on being impredicative, K-like and having large elimination. Unlike `inductDecl`, a modeled type may have projections with indices.

These keep confluence and transitivity. Termination is kept by the shape below.

## Termination

A declaration that is not unsafe has the shape of an inductive-inductive-recursive definition whose recursion is structural. The kernel checks it without looking at the model:

* **Universes.** Each field's universe is at most its type's, unless the type is impredicative (a flag, above).
* **Strict positivity.** In a field `(xs : A) → B`, after `whnf`, no declared type occurs in any `A`, and `B` either mentions no declared type, or is a declared type at the declaration's parameters with indices that mention no declared type, or is an existing inductive type whose indices mention no declared type and whose constructors' fields, at its parameters here, are in turn of this form. The declaration's constructors and recursors may occur anywhere.
* **Structural rules.** In the body of a rule for a constructor `c`, under the binders of the rule's prefix and of `c`'s fields, each occurrence of a recursor of the declaration is applied at least up to its major premise, which is a field of `c`, possibly applied to arguments. A recursor is therefore never passed as a function.
* **Decoders.** A recursor that occurs in the type of a declared type or constructor, or in a rule of such a recursor, is a decoder. No declared type occurs in the body of a decoder's rule: a universe has no code for itself, as `El u ≡ U` with `d : (El u → U) → U` would give.

An induction-recursive universe, an induction-inductive family, a quotient, and every mutual or nested `inductDecl` have this shape. No proof of normalization for it is known alongside impredicative `Prop`, proof irrelevance and eta; no counterexample is known either. A non-positive type, a rule that recurses on what is not a field, and a decoder into the declaration's own types need `unsafe`. See `tests/elab/modeledTermination.lean`.

## Mutual and nested inductive types

The kernel adds only single inductive types without nested occurrences (`add_inductive`). `addDecl` adds a mutual or nested `inductDecl` as a modeled declaration, through `Lean.Meta.ModeledInductive.addInductive` (installed in `addInductiveRef`, as `compileDeclsRef` is, to break the import cycle):

* its recursors are computed in Lean, by a port of the kernel's construction (they agree exactly with what the kernel computed for every inductive block of `import Lean`), from the flags the elaborator gave the declaration;
* a mutual block is modeled by one inductive family `_enc`, indexed by a type `_idx` declared with it that has a constructor for each member whose fields are that member's indices, and its rules hold by `rfl`;
* a nested block is modeled the same way through the kernel's auxiliary mutual block, with translations `toAux`/`fromAux` between each nested occurrence and its auxiliary copy, their round trips, and the rules proved up to them;
* an unsafe one is added as an unsafe modeled declaration, which has no model.

A model uses only constants of `Prelude` declared before its first nested type (`Syntax`): `Eq`, `HEq`, `cast`, `congrArg`, `funext`, `eq_of_heq`, `heq_of_eq`, `PUnit` and `True`. The symmetry, transitivity and extensionality of `HEq`, and `HEq (cast h x) x`, are built from `HEq.rec` and `Eq.rec` where they are used.

The constants are those the kernel's own support produced, so everything built on them is unchanged.

## Induction-induction and induction-recursion

Nothing more is needed of the kernel. The signature is checked with all of the declared constants in scope, so a member's arity may mention another member (induction-induction) and a constructor's type may mention a recursor. A decoder (`El` of a universe `U` of codes) is a recursor with no motives and no minor premises, whose rules are its defining equations: `El (U.pi a b) ≡ (x : El a) → El (b x)` is then iota. The elaborator treats such a recursor as an ordinary function, not as an eliminator. See `tests/elab/modeledIndIndRec.lean` (`U`/`El` one universe up, and `Ctx`/`Ty : Ctx → Type`, modeled by ordinary inductive types) and `tests/elab/modeledLowerIndRec.lean` (`U : Type` with `El : U → Type`, modeled by well-founded recursion over the stages of a reflection axiom `mahlo`: what holds there only as equations holds by `rfl` in the declared type).

## The `modeled_inductive` command

`modeled_inductive` (`Lean.Elab.Command.elabModeledInductive`) declares a modeled inductive type from its signature and its model:

```lean
modeled_inductive U : Type 1 where
  recursor El (a : U) : Type
    | nat => Nat
    | pi a b => (x : U.El a) → U.El (b x)
  | nat : U
  | pi (a : U) (b : U.El a → U) : U
model
  U := UModel.U
  El := UModel.El
  nat := UModel.nat
  pi := UModel.pi
  rule El nat := rfl
  rule El pi := fun _ _ => rfl
```

A `theorem name : stmt` item declares a theorem, which the model proves by `name := proof`. Each item may mention the items before it, and all of the types, which are elaborated first (`type Ty : Ctx → Type` declares another one). A recursor's binders before its colon end with the major premise, after the indices of its type; its motives are its leading binders into a sort from a declared type, and the others are its minor premises. Each part of the model is elaborated against the statement the kernel checks it against, with the declared constants replaced by the parts before it. See `tests/elab/modeledInductiveCmd.lean`.

## Checking again

The kernel names the `let`s of `_model.<first type>` for their roles (a theorem's proof by the theorem's name, after the recursors), and `ModeledInductiveDecl.ofConstants?` rebuilds the declaration from stored constants. `Lean.Replay` submits it again with its model; `leanexport` exports the model with its block, so `leanchecker --from-export` checks it. A mutual or nested block added without a model (by a kernel with its own support, as the library's stage0 build was) is checked again with a model built then (`Replay`'s `addInductive?`, which `leanchecker` sets).

### The export format

Format 3.3.0 has no `quot` record: `Quot` is an inductive block like any other. Every `inductive` record has two more keys, both required and both `[]` for a block added without a model:

- `facts`: the theorems declared with the block, each as `{"levelParams", "name", "type"}`;
- `model`: the terms of the model, as lists of expression indices. First one list for each type: the type's model, its constructors', its projections, the proofs that these compute and, if the type has eta, the proof of it. Then one for each recursor: its model and a proof for each rule. Then one for each fact: its proof.

The lists are in the order of `types`, `recs` and `facts`. The constants under `_model` are not exported, as the kernel adds them again with the block.

A checker with its own support for mutual and nested inductive types can ignore both keys for these. It can't for a block with facts, or whose rules aren't the ones the types generate, such as `Quot`: there it has to check the model, or know the block as a primitive. A reader must not accept facts without a model, since nothing would prove them.

## Plan

1. Mutual and nested inductive types outside the kernel: done for stage1; the models use nothing declared after `Syntax`, which a stage2 build needs. Stage2 itself is not yet built.
2. Induction-induction and induction-recursion in user space, one universe up and in their own universe (with a reflection axiom): the kernel admits them, and the `modeled_inductive` command declares them.

### Open questions

* **Positivity of proofs.** The positivity check also applies to a field whose type is a proposition, and through a proposition a declared type is nested in: `c (h : Nonempty (T → T)) : T` is refused. Such a field is a proof, which no rule reads and the kernel does not reduce, so the check could skip it; consistency is the model's. Before relaxing it, the places where a proof takes part in reduction need to be gone through: `Eq.rec` and other K-like recursors along such a field, and propositions with eta and large elimination.

* **Code generation.** Constructors and `casesOn` of a modeled type compile like those of any inductive type. Whether to allow that only for the mutual and nested declarations that `inductDecl` accepts today, and whether a modeled type could take its model's runtime representation (`@[csimp]` on its recursors), is not settled.
