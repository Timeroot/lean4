import Lean
import KernelRecursors
import MutualModel
import MutualBuild
open Lean Meta KRec MModel

def renameSig (pre : Name) (v : InductiveVal) : MetaM Sig := do
  let mut ren : Std.HashMap Name Name := {}
  for n in v.all do
    ren := ren.insert n (pre ++ n)
    for c in (← getConstInfoInduct n).ctors do ren := ren.insert c (pre ++ c)
  let r (e : Expr) : Expr := e.replace fun | .const n ls => (ren[n]?).map (.const · ls) | _ => none
  let types ← v.all.toArray.mapM fun n => do
    let iv ← getConstInfoInduct n
    let ctors ← iv.ctors.mapM fun c => do pure { name := pre ++ c, type := r (← getConstInfoCtor c).type : Constructor }
    pure { name := pre ++ n, type := r iv.type, ctors : InductiveType }
  return { levelParams := v.levelParams, numParams := v.numParams, types }

/-- Re-declare the block of `n` as `pre ++ ·`, modeled; check the result agrees with the original. -/
def remodel (pre : Name) (n : Name) : MetaM Unit := do
  let v ← getConstInfoInduct n
  let sig ← renameSig pre v
  let res ← recursors sig
  let (encDecl, decl) ← MModel.build sig res.recs
  addDecl encDecl
  addDecl (.modeledInductDecl { decl with numNested := res.numNested })
  -- the same inductive values as the kernel gives the original, up to renaming
  for m in v.all do
    let a ← getConstInfoInduct (pre ++ m)
    let b ← getConstInfoInduct m
    unless (a.numParams, a.numIndices, a.numNested, a.isRec, a.isReflexive, a.ctors.length) ==
        (b.numParams, b.numIndices, b.numNested, b.isRec, b.isReflexive, b.ctors.length) do
      throwError "{m}: inductive values differ"

syntax (name := remodelCmd) "#remodel " ident : command
open Elab Command in
@[command_elab remodelCmd] def elabRemodel : CommandElab := fun stx => liftTermElabM do
  let n ← realizeGlobalConstNoOverloadWithInfo stx[1]
  remodel `Re n
  logInfo m!"remodeled {n}"
