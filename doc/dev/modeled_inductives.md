# Inductive declarations admitted by a model

`Declaration.modeledInductDecl` adds inductive types, constructors and recursors whose shape the kernel does not analyze. In place of the positivity, universe and recursor-generation checks of `inductDecl`, the declaration carries a *model*: a closed term of the current environment for each declared constant, and proofs of the recursors' computation rules. Once accepted, the constants are ordinary `InductiveVal`s, `ConstructorVal`s and `RecursorVal`s. Reduction, `proj`, structure eta and the code that reads them treat them as they treat any other, and the model is not consulted again.

## What the kernel checks

Write `σ` for the substitution of each declared constant by its model term, at the constant's universe levels.

1. **Signature.** All names are fresh and distinct. Every type is closed and well typed in the environment extended by all declared constants as axioms. The types share their parameters, and each constructor returns its own type at the parameters. A recursor's type has at least `major_idx + 1` binders, syntactically, and the major premise's type is a declared type or an existing inductive type. No constructor has two rules.
2. **Model.** Each model term is closed, uses only the declared level parameters, and has, in the current environment, the declared type under `σ`.
3. **Rules.** For each rule `rec … (c params fields) ↦ rhs`, the kernel builds the left-hand side from the recursor's type. The constructor's parameters are read off the major premise's type, and its indices are the constructor's own. The kernel checks that the rule is type-preserving in the extended environment. It also checks that the model's proof proves `∀ prefix fields, lhs = rhs` under `σ`.
4. **Recursors.** A recursor is given as a `ModeledRecursor`: its name, level parameters, type, numbers of indices, motives and minor premises, and rules. The kernel completes it to a `RecursorVal` with the declaration's parameters, and enables K-like reduction exactly when the major premise is a proposition with one constructor without fields.
5. **Projections.** `proj` and structure eta apply to any type with one constructor, whatever its indices, unless it is not a structure (`InductiveVal.notStructure`), in the kernel and in `Meta`. A modeled type with one constructor is not a structure if its model gives none of the following projections, computation proofs and eta where some are required; otherwise the model must give all of them. A quotient is not one, since projections would make its constructor injective.
   * **A type that is not a proposition.** The model supplies a projection for each field, and a proof `HEq (projᵢ … (c … fields)) fieldᵢ` for each. If the type also has no indices and the block is not recursive, structure eta and unit-like equality apply, and the model proves `c (proj₀ x) … = x`.
   * **A proposition.** `proj` reads a field that is a proposition at the levels it is used at, which may be a field that is data at other levels. The model proves that the type's proofs are built by its constructor, `∀ params idx x (motive : Prop), (∀ fields, motive) → motive`: a model with proofs no constructor builds (junk) could otherwise give a field of any proposition, `False` included. Proof irrelevance gives the rest.

6. **Theorems.** A theorem (`ModeledInductiveDecl.facts`) is a proposition about the declared constants, with no reduction behaviour. The model proves it under `σ`, and the kernel adds it as an axiom.

`Eq` and `HEq` must have the types of Lean's.

The kernel then adds `_model.<first type>`, a definition whose value `let`-binds every term and proof of the model. Only the kernel declares names under `_model`, as `_nested` was reserved for the auxiliary types of nested inductives, so the constant is always the model of that block. `CollectAxioms` follows it from each type of the block, so `#print axioms` reports the axioms the model rests on (`sorryAx`, `Classical.choice`, a reflection axiom, …) for everything that uses the types. For each theorem `f` it adds `_model.f := _model.<first type>`; `CollectAxioms` follows that instead of reporting `f`, as do `#print` (which shows `f` as a theorem) and Lake's axiom check. A theorem states what is neither a constructor nor a computation rule, such as `Quot.sound`, without a recursor over a dummy major premise.

## Why this is sound

Interpret each declared constant by its model term in the set-theoretic model of the existing theory. Every declared typing then holds. Every definitional rule the kernel applies to the new constants also holds as an equality of sets:

* iota holds because the model proves each rule;
* `proj` reduction, eta and unit-like equality hold by the projection and eta proofs;
* K holds by proof irrelevance.

A recursor whose number of level parameters differs from the block's makes the kernel eta-expand a major premise of a non-recursive structure-like type (`to_cnstr_when_structure`). Out of a proposition that would read data fields from a proof, so the kernel refuses such a recursor unless every field of the proposition is a proof. A rule is proved only at the constructor's own parameters and indices, so the checks that it is type-preserving and that the major premise is at the recursor's indices are needed for soundness, not only for good errors.

The extended theory is therefore consistent relative to the existing one. Nothing else about the declaration matters: positivity, the universe levels of fields, and the shape of the recursors are all irrelevant to this argument.

The recursor's shape gives no guarantee of injectivity or of "no junk". For example, a recursor eliminating only into `Prop` holds in a model where a constructor collapses everything to one value. That is why projections and eta need their own proofs.

Normalization is **not** preserved. A non-positive type such as `T` with `c : (T → T) → T` (modeled by `Unit`) admits `(fun t => T.casesOn t fun f => f t) (T.c …)`, whose reduction does not terminate. A rule's right-hand side may also call the recursor at a larger argument. Type checking terms that use such declarations may therefore diverge.

## Mutual and nested inductive types

The kernel adds only single inductive types without nested occurrences (`add_inductive`). `addDecl` adds a mutual or nested `inductDecl` as a modeled declaration, through `Lean.Meta.ModeledInductive.addInductive` (installed in `addInductiveRef`, as `compileDeclsRef` is, to break the import cycle):

* its recursors are computed in Lean, by a port of the kernel's construction (they agree exactly with what the kernel computed for every inductive block of `import Lean`);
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

## Plan

1. Mutual and nested inductive types outside the kernel: done for stage1; the models use nothing declared after `Syntax`, which a stage2 build needs. Stage2 itself is not yet built.
2. Induction-induction and induction-recursion in user space, one universe up and in their own universe (with a reflection axiom): the kernel admits them, and the `modeled_inductive` command declares them.
3. Non-positive types such as `T` with `c : (T → T) → T`, modeled by `Unit`, without `unsafe`.

### Open questions


* **Code generation.** Constructors and `casesOn` of a modeled type compile like those of any inductive type. Whether to allow that only for the mutual and nested declarations that `inductDecl` accepts today, and whether a modeled type could take its model's runtime representation (`@[csimp]` on its recursors), is not settled.
