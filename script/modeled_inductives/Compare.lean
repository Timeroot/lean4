import Lean
import KernelRecursors
/-! Regenerate the recursors of every inductive block in the environment and compare. -/
open Lean Meta KRec

def sigOf (v : InductiveVal) : MetaM Sig := do
  let types ← v.all.toArray.mapM fun n => do
    let iv ← getConstInfoInduct n
    let ctors ← iv.ctors.mapM fun c => do pure { name := c, type := (← getConstInfoCtor c).type : Constructor }
    pure { name := n, type := iv.type, ctors : InductiveType }
  return { levelParams := v.levelParams, numParams := v.numParams, types }

def compareBlock (v : InductiveVal) : MetaM (Option String) := do
  let sig ← sigOf v
  let r ← recursors sig
  let main := v.all.head!
  let expected ← (v.all.map (Name.str · "rec") ++ (List.range v.numNested).map fun k => (Name.str main "rec").appendIndexAfter (k + 1)).mapM fun n => do
    let .recInfo rv ← getConstInfo n | throwError "not a recursor {n}"
    pure rv
  if r.recs.size != expected.length then return some s!"{main}: {r.recs.size} recursors, expected {expected.length}"
  if r.numNested != v.numNested then return some s!"{main}: numNested {r.numNested} vs {v.numNested}"
  if r.isRec != v.isRec then return some s!"{main}: isRec {r.isRec} vs {v.isRec}"
  if r.isReflexive != v.isReflexive then return some s!"{main}: isReflexive"
  for (a, b) in r.recs.toList.zip expected do
    if a.name != b.name then return some s!"{main}: name {a.name} vs {b.name}"
    if a.levelParams != b.levelParams then return some s!"{a.name}: levels {a.levelParams} vs {b.levelParams}"
    if a.type != b.type then return some s!"{a.name}: type\n{a.type}\nvs\n{b.type}"
    if (a.numParams, a.numIndices, a.numMotives, a.numMinors, a.k) != (b.numParams, b.numIndices, b.numMotives, b.numMinors, b.k) then
      return some s!"{a.name}: counts {(a.numParams, a.numIndices, a.numMotives, a.numMinors, a.k)} vs {(b.numParams, b.numIndices, b.numMotives, b.numMinors, b.k)}"
    if a.rules.length != b.rules.length then return some s!"{a.name}: rule count"
    for (x, y) in a.rules.zip b.rules do
      if x.ctor != y.ctor || x.nfields != y.nfields then return some s!"{a.name}: rule {x.ctor}/{x.nfields} vs {y.ctor}/{y.nfields}"
      if x.rhs != y.rhs then return some s!"{a.name}: rule {x.ctor} rhs\n{x.rhs}\nvs\n{y.rhs}"
  return none

run_meta do
  let env ← getEnv
  let mut blocks : Nat := 0
  let mut bad : Nat := 0
  let mut failed : Nat := 0
  let mut shown : Nat := 0
  for (n, ci) in env.constants.toList do
    let .inductInfo v := ci | continue
    unless v.all.head? == some n do continue
    if v.isUnsafe then continue
    blocks := blocks + 1
    try
      if let some msg ← compareBlock v then
        bad := bad + 1
        if shown < 20 then
          logInfo m!"DIFF {msg}"
          shown := shown + 1
    catch e =>
      failed := failed + 1
      if shown < 8 then
        logInfo m!"{n}: error {e.toMessageData}"
        shown := shown + 1
  logInfo m!"{blocks} blocks, {bad} differ, {failed} failed"
