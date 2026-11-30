# Inductive declarations admitted by a model

`Declaration.modeledInductDecl` adds inductive types, constructors and recursors whose shape the kernel does not analyze. In place of the positivity, universe and recursor-generation checks of `inductDecl`, the declaration carries a *model*: a closed term of the current environment for each declared constant, and proofs of the recursors' computation rules. Once accepted, the constants are ordinary `InductiveVal`s, `ConstructorVal`s and `RecursorVal`s. Reduction, `proj`, structure eta and the code that reads them treat them as they treat any other, and the model is not consulted again.

## What the kernel checks

Write `σ` for the substitution of each declared constant by its model term, at the constant's universe levels.

1. **Signature.** All names are fresh and distinct. Every type is closed and well typed in the environment extended by all declared constants as axioms. The types share their parameters, and each constructor returns its own type at the parameters. A recursor's type has at least `major_idx + 1` binders, syntactically, and the major premise's type is a declared type or an existing inductive type. No constructor has two rules.
2. **Model.** Each model term is closed, uses only the declared level parameters, and has, in the current environment, the declared type under `σ`.
3. **Rules.** For each rule `rec … (c params fields) ↦ rhs`, the kernel builds the left-hand side from the recursor's type. The constructor's parameters are read off the major premise's type, and its indices are the constructor's own. The kernel checks that the rule is type-preserving in the extended environment. It also checks that the model's proof proves `∀ prefix fields, lhs = rhs` under `σ`.
4. **K.** K-like reduction is accepted only for a recursor whose major premise is a proposition with one constructor without fields, at the recursor's parameters.
5. **Projections.** `proj` applies to any type with one constructor, whatever its indices, so the model gives projections for such types.
   * **A type that is not a proposition.** The model supplies a projection for each field, and a proof `HEq (projᵢ … (c … fields)) fieldᵢ` for each. If the type also has no indices and the block is not recursive, structure eta and unit-like equality apply, and the model proves `c (proj₀ x) … = x`.
   * **A proposition.** `proj` reads only its propositional fields, up to the first data field that a later field depends on. For each of those fields, the model proves the field from any proof of the type. Proof irrelevance gives the rest.

`Eq` and `HEq` must have the types of Lean's.

The kernel then adds `<first type>._model`, a definition whose value `let`-binds every term and proof of the model. `CollectAxioms` follows it from each type of the block, so `#print axioms` reports the axioms the model rests on (`sorryAx`, `Classical.choice`, `IR.mahlo`, …) for everything that uses the types.

## Why this is sound

Interpret each declared constant by its model term in the set-theoretic model of the existing theory. Every declared typing then holds. Every definitional rule the kernel applies to the new constants also holds as an equality of sets:

* iota holds because the model proves each rule;
* `proj` reduction, eta and unit-like equality hold by the projection and eta proofs;
* K holds by proof irrelevance.

The extended theory is therefore consistent relative to the existing one. Nothing else about the declaration matters: positivity, the universe levels of fields, and the shape of the recursors are all irrelevant to this argument.

The recursor's shape gives no guarantee of injectivity or of "no junk". For example, a recursor eliminating only into `Prop` holds in a model where a constructor collapses everything to one value. That is why projections and eta need their own proofs.

Normalization is **not** preserved. A non-positive type such as `T` with `c : (T → T) → T` (modeled by `Unit`) admits `(fun t => T.casesOn t fun f => f t) (T.c …)`, whose reduction does not terminate. A rule's right-hand side may also call the recursor at a larger argument. Type checking terms that use such declarations may therefore diverge.

## Plan

1. **Mutual and nested inductives outside the kernel.** Elaborate them to a modeled declaration, using an indexed-family encoding with round trips through nested containers. Then remove `elim_nested_inductive` and the mutual handling from `add_inductive`. Check by comparing the constants each path produces.
2. **Induction-induction and induction-recursion in user space**, with Mumi's encodings as the model, in both upper mode and lower mode (with `IR.mahlo`).
3. **Non-positive types** such as `T` with `c : (T → T) → T`, modeled by `Unit`, without `unsafe`.

### Open questions


* **Auditing.** `Lean.Replay` and external checkers re-check an inductive type by resubmitting its signature, and that is not possible for a modeled one. The model has to be kept, for example in an environment extension, so the declaration can be resubmitted as it was.
* **Code generation.** Constructors and `casesOn` of a modeled type compile like those of any inductive type. Whether to allow that only for the mutual and nested declarations that `inductDecl` accepts today, and whether a modeled type could take its model's runtime representation (`@[csimp]` on its recursors), is not settled.
