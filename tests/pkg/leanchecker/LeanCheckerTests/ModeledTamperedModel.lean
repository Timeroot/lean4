-- Test: a modeled inductive type whose recorded model has been replaced (here, one of its rule
-- proofs) is refused when checked again: checking it again checks the model.
import LeanCheckerTests.OpenPrivate

set_option Elab.async false
set_option inductive.modeled true

inductive Rose where
  | node : Nat → List Rose → Rose

open private Lean.Kernel.Environment.add from Lean.Environment
open private Lean.Environment.setCheckedSync from Lean.Environment

open Lean in
run_elab
  let env ← getEnv
  let some (.defnInfo m) := env.find? `Rose._model | throwError "no model"
  let rec tamper : Expr → Expr
    | .letE n t v b nd => if n == `_rule then .letE n t (.const ``True.intro []) b nd else .letE n t v (tamper b) nd
    | e => e
  let kenv := Lean.Kernel.Environment.add env.toKernelEnv (.defnInfo { m with value := tamper m.value })
  setEnv <| Lean.Environment.setCheckedSync env kenv
