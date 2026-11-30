import Lean
import KernelRecursors
import MutualModel
import MutualBuild
import NestedBuild
/-! Building the modeled declaration of a block with nested occurrences. -/
open Lean Meta KRec MModel NModel

namespace NModel

/-- `HEq a b`, by peeling casts, the round-trip lemmas, congruence and unfolding. -/
partial def heqProve (c : Ctx) (a b : Expr) (fuel : Nat := 200) : MetaM Expr := do
  if fuel == 0 then throwError "heqProve: out of fuel at{indentExpr a}\nand{indentExpr b}"
  if ← isDefEq a b then return ← mkHEqRefl a
  let isConstApp (e : Expr) (n : Name) (arity : Nat) := e.isAppOfArity n arity
  -- casts: `cast_heq h x : HEq (cast h x) x`
  if isConstApp a ``cast 4 then
    let h := a.appFn!.appArg!
    let x := a.appArg!
    return ← mkHEqTrans (← mkAppM ``cast_heq #[h, x]) (← heqProve c x b (fuel - 1))
  if isConstApp b ``cast 4 then
    let h := b.appFn!.appArg!
    let x := b.appArg!
    return ← mkHEqTrans (← heqProve c a x (fuel - 1)) (← mkHEqSymm (← mkAppM ``cast_heq #[h, x]))
  -- round trips: `fromAux_k (toAux_k t)` and `toAux_k (fromAux_k t)`, the inner one possibly unfolded
  -- (as iota leaves it): recognized by its major premise `t`
  for k in [:c.m] do
    let ar := c.np + c.numIndices[c.n + k]! + 1
    for (outerN, innerN, lemma) in [(c.fromAuxName k, c.toAuxName k, c.r2Name k), (c.toAuxName k, c.fromAuxName k, c.r1Name k)] do
      for (e, other, swap) in [(a, b, false), (b, a, true)] do
        unless e.isAppOfArity outerN ar do continue
        let outerArgs := e.getAppArgs
        let inner := e.appArg!.headBeta
        unless inner.isApp do continue
        let t := inner.appArg!
        let folded := mkApp (mkAppN (.const innerN c.lvls) (outerArgs.extract 0 (ar - 1))) t
        unless ← isDefEq inner folded do continue
        let eq := mkApp (mkAppN (.const lemma c.lvls) (outerArgs.extract 0 (ar - 1))) t
        let eqH ← mkHEqOfEq eq
        let rest ← if swap then heqProve c other t (fuel - 1) else heqProve c t other (fuel - 1)
        return ← if swap then mkHEqTrans rest (← mkHEqSymm eqH) else mkHEqTrans eqH rest
  -- functions, pointwise
  if a.isLambda || b.isLambda then
    let r? ← try
        let ty ← whnf (← inferType a)
        let .forallE nm d _ bi := ty | throwError "not a function"
        let p ← withLocalDecl nm bi d fun x => do
          let hx ← heqProve c (a.beta #[x]) (b.beta #[x]) (fuel - 1)
          kLam #[x] hx
        pure (some (← mkAppM ``NModel.hfunext #[p]))
      catch _ => pure none
    if let some r := r? then return r
  -- congruence
  let fa := a.getAppFn
  let fb := b.getAppFn
  let na := a.getAppNumArgs
  if na > 0 && na == b.getAppNumArgs && (fa.isFVar || fa.isConst) && fa == fb then
    let r? ← try
        let hs ← (a.getAppArgs.zip b.getAppArgs).mapM fun (x, y) => heqProve c x y (fuel - 1)
        pure (some (← hcongrApp fa a.getAppArgs b.getAppArgs hs))
      catch _ => pure none
    if let some r := r? then return r
  -- unfold
  let a' ← whnfCore a
  if a' != a then return ← heqProve c a' b (fuel - 1)
  let b' ← whnfCore b
  if b' != b then return ← heqProve c a b' (fuel - 1)
  if let some a' ← unfoldDefinition? a then return ← heqProve c a' b (fuel - 1)
  if let some b' ← unfoldDefinition? b then return ← heqProve c a b' (fuel - 1)
  throwError "heqProve: stuck at{indentExpr a}\nand{indentExpr b}"

/-- The nested occurrence a field's type (in the nested type's form, under binders) is, if any. -/
def Ctx.keyOf (c : Ctx) (ty : Expr) (k : Option Nat → Array Expr → Array Expr → MetaM α) : MetaM α :=
  telescope ty true fun xs body => do
    for l in [:c.m] do
      let key := c.keys[l]!
      let nk := key.getAppNumArgs
      if body.getAppFn == key.getAppFn && body.getAppNumArgs ≥ nk &&
          body.getAppArgs.extract 0 nk == key.getAppArgs then
        return ← k (some l) xs (body.getAppArgs.extract nk body.getAppNumArgs)
    k none xs #[]

end NModel
