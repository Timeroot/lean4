import Lean
/-!
The kernel records the model of a modeled inductive block as `_model.<first type>`, and only the
kernel declares names under `_model`, so `Lean.Replay` and `CollectAxioms` can read the constant of
that name as the block's model.
-/
open Lean

/-- error: (kernel) invalid declaration '_model.foo', it uses the reserved prefix '_model' -/
#guard_msgs in
theorem _model.foo : True := trivial

/-- Replay the ordinary inductive type `RT` with `extra`, into the environment before `RT`. -/
def replayWith (extra : ConstantInfo) : MetaM Unit := do
  let env0 ← getEnv
  addDecl (.inductDecl [] 0
    [{ name := `RT, type := mkSort 1, ctors := [{ name := `RT.a, type := mkConst `RT }] }] false)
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
