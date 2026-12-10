import Lean
/-!
The kernel records the model of a modeled inductive block as `_model.<first type>`, and links each
of its theorems `f` to it by `_model.f`. Only the kernel declares names under `_model`, so
`Lean.Replay` and `CollectAxioms` can read the constants of those names as the block's model.
-/
open Lean

/-- error: (kernel) invalid declaration '_model.foo', it uses the reserved prefix '_model' -/
#guard_msgs in
theorem _model.foo : True := trivial

/-- Replay the ordinary inductive type `RT` with `extra`, into the environment before `RT`. -/
def replayWith (extra : ConstantInfo) : MetaM Unit := do
  let env0 ← getEnv
  addDecl (.inductDecl [] 0
    [{ name := `RT, type := mkSort 1, ctors := [{ name := `RT.a, type := mkConst `RT }]
       isImpredicative := false, isK := false, hasProjections := true, hasEta := true, hasLargeElim := true }] false)
  let env1 ← getEnv
  setEnv env0
  let consts := [`RT, `RT.a, `RT.rec].map fun n => (n, (env1.find? n).get!)
  try
    discard <| env0.toKernelEnv.replay (Std.HashMap.ofList ((extra.name, extra) :: consts))
    logInfo "accepted"
  catch e => logInfo m!"rejected: {(← e.toMessageData.toString).replace "\n" " "}"

-- a theorem of that name, which only the kernel could have declared, is not skipped as a model
def forged : ConstantInfo :=
  .thmInfo { name := `_model.RT, levelParams := [], type := mkConst ``False, value := mkConst ``True.intro,
             all := [`_model.RT] }

/-- info: rejected: '_model.RT' was not replayed -/
#guard_msgs in
run_meta replayWith forged

-- a definition of that name is read as a model, and must be one
def defn : ConstantInfo :=
  .defnInfo { name := `_model.RT, levelParams := [], type := mkConst ``Nat, value := mkNatLit 0, hints := .opaque,
              safety := .safe, all := [`_model.RT] }

/-- info: rejected: while replaying declaration 'RT': the model of 'RT' is missing -/
#guard_msgs in
run_meta replayWith defn

/-! ## Theorems of a modeled inductive declaration

The kernel adds a theorem `f` of a modeled inductive declaration as an axiom, with
`_model.f := _model.<first type>`, which links it to the model. -/

/-- Replay the constants that `cmd` declares into the environment before it, with `extra`. -/
def replayCmd (cmd : Elab.Command.CommandElabM Unit) (extra : List ConstantInfo := []) :
    Elab.Command.CommandElabM Unit := do
  let env0 ← getEnv
  cmd
  let env1 ← getEnv
  setEnv env0
  let consts := env1.constants.map₂.toList.filter fun (n, _) => !env0.contains n
  try
    discard <| env0.toKernelEnv.replay (Std.HashMap.ofList (consts ++ extra.map fun c => (c.name, c)))
    logInfo m!"accepted {(consts.map (·.1)).toArray.qsort Name.lt}"
  catch e => logInfo m!"rejected: {(← e.toMessageData.toString).replace "\n" " "}"

def sqCmd : Elab.Command.CommandElabM Unit := do
  let stx ← IO.ofExcept <| Parser.runParserCategory (← getEnv) `command "
modeled_inductive RSq : Type where
  | a : RSq
  | b : RSq
  theorem ab : RSq.a = RSq.b
model
  RSq := PUnit
  a := PUnit.unit
  b := PUnit.unit
  ab := rfl"
  Elab.Command.elabCommand stx

/-- info: accepted [RSq, RSq.a, RSq.ab, RSq.b, _model.RSq, _model.RSq.ab] -/
#guard_msgs in
run_cmd replayCmd sqCmd

-- an axiom passed off as a theorem of the block
def forgedFact : ConstantInfo :=
  .axiomInfo { name := `RSq.bad, levelParams := [], type := mkConst ``False, isUnsafe := false }

def forgedLink : ConstantInfo :=
  .defnInfo { name := `_model.RSq.bad, levelParams := [], type := mkSort 1, value := mkConst `_model.RSq,
              hints := .opaque, safety := .safe, all := [`_model.RSq.bad] }

/-- info: rejected: '_model.RSq.bad' was not replayed -/
#guard_msgs in
run_cmd replayCmd sqCmd [forgedFact, forgedLink]
