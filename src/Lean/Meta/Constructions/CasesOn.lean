/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.AddDecl
public import Lean.Meta.Basic
public import Lean.Meta.InferType

public section

namespace Lean

@[extern "lean_mk_cases_on"] opaque mkCasesOnImp (env : Kernel.Environment) (declName : @& Name) : Except Kernel.Exception Declaration

open Meta

/--
Whether `casesOn` for `declName` is built by `mkCasesOnViaProjs?` rather than from the recursor.

A single constructor and no indices make the type structure-like, and large elimination then forces
every field to be a proof, which is what makes the projections available: projecting data out of a
proposition is what `Exists` may not do.
-/
def isCasesOnViaProjs (declName : Name) : MetaM Bool := do
  let .inductInfo indVal ← getConstInfo declName | return false
  -- For a recursive inductive the minor premise of `I.rec` also takes induction hypotheses
  unless indVal.numCtors == 1 && indVal.numIndices == 0 && !indVal.isRec do return false
  unless (← isPropFormerType indVal.type) do return false
  isLargeEliminating declName

/--
Builds a `casesOn`-shaped eliminator for `declName` out of structure projections, or returns `none`
if `isCasesOnViaProjs` does not hold.

`I.casesOn … t minor` as built from `I.rec` reduces only once `t` reduces to a constructor
application, which for a proposition it may never do: proofs are opaque. Applying the minor premise
to the projections of `t` instead sidesteps that. The minor premise expects the fields of
`I.mk x₁ … xₙ` rather than those of `t`, but both are proofs of the same proposition, so proof
irrelevance identifies them.

The result has the same shape as `mkCasesOnImp` produces: parameters, motive, major premise, minor
premise. It also matches `recOn`, since the type is not recursive.
-/
def mkCasesOnViaProjs? (declName : Name) : MetaM (Option DefinitionVal) := do
  unless (← isCasesOnViaProjs declName) do return none
  let indVal ← getConstInfoInduct declName
  let recInfo ← getConstInfoRec (mkRecName declName)
  let ctorVal ← getConstInfoCtor indVal.ctors.head!
  withLCtx {} {} do
    -- `recInfo.type` is `∀ params (motive : I params → Sort u) (minor : …) (t : I params), motive t`
    forallBoundedTelescope recInfo.type (some (indVal.numParams + 2)) fun xs majorType => do
      let params := xs.extract 0 indVal.numParams
      let motive := xs[indVal.numParams]!
      let minor := xs[indVal.numParams + 1]!
      let .forallE majorName selfType _ majorBI := majorType | return none
      withLocalDecl majorName majorBI selfType fun major => do
        -- The kernel infers the type of a projection by walking the constructor's telescope up to
        -- the projected field, so checking this is quadratic in the number of fields. Applying the
        -- projection functions instead would be linear, but they do not exist yet at this point.
        let fields := (Array.range ctorVal.numFields).map (Expr.proj declName · major)
        let ys := params ++ #[motive, major, minor]
        let type ← mkForallFVars ys (mkApp motive major)
        let value ← mkLambdaFVars ys (mkAppN minor fields)
        return some (← mkDefinitionValInferringUnsafe (mkCasesOnName declName) recInfo.levelParams
          type value .abbrev)

/--
Checks that each rule of the recursor of `declName` returns the minor premise of its constructor,
applied to the constructor's fields. The compiler turns `casesOn` into a branch on the constructor
assuming this, but the rules of a modeled recursor are the user's: where a theorem equates two
constructors, the rule of one may return the other's minor premise, transported.
-/
private def checkCasesOnRules (declName : Name) : MetaM Unit := do
  let indVal ← getConstInfoInduct declName
  let recVal ← getConstInfoRec (mkRecName declName)
  -- the kernel checks that the type and the rules start with these binders
  let dropBinders (n : Nat) (e : Expr) := Nat.iterate Expr.bindingBody! n e
  -- a recursor into propositions has no rules, and is not compiled
  if (dropBinders recVal.numParams recVal.type).bindingDomain!.getForallBody.isProp then return
  for ctor in indVal.ctors do
    let ok := Option.isSome do
      let rule ← recVal.rules.find? (·.ctor == ctor)
      let body := dropBinders (recVal.getFirstMinorIdx + recVal.numMinors + rule.nfields) rule.rhs
      let .bvar i := body.getAppFn | none
      guard <| rule.nfields ≤ i && i < rule.nfields + recVal.numMinors
      let minorIdx := recVal.numMinors - 1 - (i - rule.nfields)
      let .app _ major := (dropBinders (recVal.getFirstMinorIdx + minorIdx) recVal.type).bindingDomain!.getForallBody | none
      guard <| major.getAppFn.isConstOf ctor
      guard <| rule.nfields ≤ body.getAppNumArgs
      guard <| (Array.range rule.nfields).all fun k => body.getArg! k == .bvar (rule.nfields - 1 - k)
    unless ok do
      throwError "cannot construct `casesOn` for `{.ofConstName declName}`: the rule of `{.ofConstName recVal.name}` for `{.ofConstName ctor}` does not return the minor premise for `{.ofConstName ctor}` applied to its fields"

def mkCasesOn (declName : Name) : MetaM Unit := do
  withTraceNode `Meta.mkCasesOn (fun _ => return m!"{declName}") do
  let name := mkCasesOnName declName
  let decl ←
    match ← mkCasesOnViaProjs? declName with
    | some decl => pure (.defnDecl decl)
    | none =>
      checkCasesOnRules declName
      ofExceptKernelException (mkCasesOnImp (← getEnv).toKernelEnv declName)
  addDecl decl
  setReducibleAttribute name
  modifyEnv fun env => markAuxRecursor env name
  enableRealizationsForConst name

builtin_initialize
  registerTraceClass `Meta.mkCasesOn

end Lean
