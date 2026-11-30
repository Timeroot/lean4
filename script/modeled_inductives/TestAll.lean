import Harness
import NestedBuild3
/-! Every mutual or nested block of the environment, re-declared through the modeled path. -/
open Lean Meta KRec

run_meta do
  let env ← getEnv
  let mut tried : Nat := 0
  let mut ok : Nat := 0
  let mut shown : Nat := 0
  for (n, ci) in env.constants.toList do
    let .inductInfo v := ci | continue
    unless v.all.head? == some n && !v.isUnsafe && (v.all.length > 1 || v.numNested > 0) do continue
    tried := tried + 1
    try
      let sig ← renameSig `Re v
      let res ← recursors sig
      if v.numNested > 0 then
        let (decls, decl) ← NModel.build sig res
        for d in decls do addDecl d
        addDecl (.modeledInductDecl decl)
      else
        let (encDecl, decl) ← MModel.build sig res.recs
        addDecl encDecl
        addDecl (.modeledInductDecl decl)
      ok := ok + 1
    catch e =>
      if shown < 12 then
        logInfo m!"{n}: {e.toMessageData}"
        shown := shown + 1
  logInfo m!"{tried} mutual or nested blocks, {ok} modeled"
