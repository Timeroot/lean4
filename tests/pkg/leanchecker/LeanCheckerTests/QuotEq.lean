import Lean

-- Test: Quot/Eq dependency ordering
--
-- Test that `replay` correctly handles the dependency of `Quot` on `Eq`.
-- `Quot.lift` and `Quot.ind` have types that reference `Eq`, so when replaying
-- a minimal set of constants that includes `Quot` (via `Quot.sound`), we need
-- to ensure `Eq` is added to the kernel environment before `Quot`.
--
-- See https://github.com/leanprover/comparator/issues/1

open Lean

-- Replays, from a fresh environment, the constants `Quot.sound` depends on: those it mentions, and
-- for an inductive type its constructors, the rest of its block, its recursors and its model, and
-- for a theorem of a modeled inductive type (as `Quot.sound` is) what links it to the model.
#eval show IO Unit from do
  let env ← importModules #[{ module := `Init }] {}
  let mut recsOf : Std.HashMap Name (Array Name) := {}
  for (n, ci) in env.constants.toList do
    if let .recInfo rv := ci then
      for t in rv.all do
        recsOf := recsOf.insert t ((recsOf.getD t #[]).push n)
  let mut constants : Std.HashMap Name ConstantInfo := {}
  let mut todo := #[`Quot.sound]
  while h : todo.size > 0 do
    let name := todo.back
    todo := todo.pop
    if constants.contains name then continue
    let some ci := env.find? name | continue
    constants := constants.insert name ci
    todo := todo ++ ci.getUsedConstantsAsSet.toArray
    match ci with
    | .inductInfo iv =>
      todo := todo ++ iv.ctors ++ iv.all ++ recsOf.getD name #[]
      todo := todo.push (mkModeledInductiveModelName iv.all.head!)
    | .ctorInfo cv => todo := todo.push cv.induct
    | .recInfo rv => todo := todo ++ rv.all
    | .axiomInfo _ => todo := todo.push (mkModeledInductiveModelName name)
    | _ => pure ()

  IO.println s!"Replays Quot, Quot.mk and Eq: {[`Quot, `Quot.mk, `Eq].all constants.contains}"

  let freshEnv ← mkEmptyEnvironment
  let _ ← freshEnv.toKernelEnv.replay constants

  IO.println "Replay succeeded!"
