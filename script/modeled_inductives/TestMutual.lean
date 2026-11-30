import Lean
import KernelRecursors
import MutualModel
import MutualBuild
/-! Re-declare each mutual block of the environment without nested occurrences, renamed, as a
modeled declaration whose model is a single inductive family. -/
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

run_meta do
  let env ← getEnv
  let mut tried : Nat := 0
  let mut ok : Nat := 0
  let mut shown : Nat := 0
  for (n, ci) in env.constants.toList do
    let .inductInfo v := ci | continue
    unless v.all.head? == some n && v.all.length > 1 && v.numNested == 0 && !v.isUnsafe do continue
    tried := tried + 1
    try
      let sig ← renameSig `Re v
      let res ← recursors sig
      let (encDecl, decl) ← build sig res.recs
      addDecl encDecl
      addDecl (.modeledInductDecl { decl with numNested := 0 })
      ok := ok + 1
    catch e =>
      if shown < 10 then
        logInfo m!"{n}: {e.toMessageData}"
        shown := shown + 1
  logInfo m!"{tried} mutual blocks, {ok} modeled"
