import Harness
import NestedBuild3
open Lean Meta KRec NModel

inductive Rose where
  | node : Nat → List Rose → Rose

inductive Tr (α : Type u) where
  | leaf : α → Tr α
  | node : Array (Tr α) → Option (Tr α) → Tr α

structure Dir where
  name : String
  subs : List Dir

run_meta do
  for n in [``Rose, ``Tr, ``Dir, ``Lean.Syntax, ``Lean.Json] do
    try
      let v ← getConstInfoInduct n
      let sig ← renameSig `Re v
      let res ← recursors sig
      let (decls, decl) ← NModel.build sig res
      for d in decls do addDecl d
      addDecl (.modeledInductDecl decl)
      logInfo m!"{n}: modeled"
    catch e => logInfo m!"{n}: {e.toMessageData}"
