import Lean
/-!
`Lean.Replay` reads `<first type>._model` as the model of a modeled inductive block. A constant of
that name next to an ordinary inductive type is still checked: before, a theorem `RT._model` was
taken for the model of `RT` and never sent to the kernel, so a false one was accepted.
-/
open Lean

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

def thm (type : Expr) : ConstantInfo :=
  .thmInfo { name := `RT._model, levelParams := [], type, value := mkConst ``True.intro, all := [`RT._model] }

/--
info: rejected: while replaying declaration 'RT._model': (kernel) declaration type mismatch, 'RT._model' has type   True but it is expected to have type   False
-/
#guard_msgs in
run_meta replayWith (thm (mkConst ``False))

/-- info: accepted -/
#guard_msgs in
run_meta replayWith (thm (mkConst ``True))

-- a definition of that name is read as a model, and must be one
def defn : ConstantInfo :=
  .defnInfo { name := `RT._model, levelParams := [], type := mkConst ``Nat, value := mkNatLit 0, hints := .opaque,
              safety := .safe, all := [`RT._model] }

/-- info: rejected: while replaying declaration 'RT': the model of 'RT' is missing -/
#guard_msgs in
run_meta replayWith defn
