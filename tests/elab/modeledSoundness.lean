import Lean
/-!
Modeled inductive declarations the kernel must refuse, each of which would otherwise give a proof of
`False` or a crash, and axioms that must be reported through a model.
-/
open Lean

def lam (n : Name) (t b : Expr) : Expr := .lam n t b .default
def pi (n : Name) (t b : Expr) : Expr := .forallE n t b .default
def nat := mkConst ``Nat
def unit := mkConst ``PUnit [1]
def triv := mkConst ``True.intro
def rec (name : Name) (lps : List Name) (type : Expr) (rules : List RecursorRule := []) : ModeledRecursor :=
  { name, levelParams := lps, type, numIndices := 0, numMotives := 0, numMinors := 0, rules }

/-
A recursor at another number of level parameters than the block's makes the kernel eta-expand its
major premise (`to_cnstr_when_structure`) if its type is a structure. Here that would be a proof of a
proposition modeled by `True`, and its field is of the empty type, so `P.r (P.g ()) = 5` would hold
by `rfl` while `P.h ()` proves `P.r (P.g ()) = 0`. With no eta in its model (which could not prove
it), `P` is not a structure, and the major premise is not eta-expanded.
-/
run_meta do
  let P := mkConst `P
  let r := rec `P.r [`u] (pi `x P nat) [{ ctor := `P.mk, nfields := 1, rhs := lam `f (mkConst ``Empty) (mkNatLit 5) }]
  let g := rec `P.g [] (pi `x unit P)
  let h := rec `P.h [] (pi `x unit (mkApp3 (mkConst ``Eq [1]) nat
      (mkApp (mkConst `P.r [0]) (mkApp (mkConst `P.g) (mkConst ``PUnit.unit [1]))) (mkNatLit 0)))
  let rulePf := lam `f (mkConst ``Empty)
    (mkApp2 (mkConst ``Empty.rec [0]) (lam `e (mkConst ``Empty) (mkApp3 (mkConst ``Eq [1]) nat (mkNatLit 0) (mkNatLit 5))) (.bvar 0))
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [{ name := `P, type := mkSort 0, ctors := [{ name := `P.mk, type := pi `e (mkConst ``Empty) P }] }]
    recursors := [r, g, h]
    typeModels := [{ type := mkConst ``True, ctors := [lam `e (mkConst ``Empty) triv] }]
    recursorModels := [
      { value := lam `x (mkConst ``True) (mkNatLit 0), rules := [rulePf] },
      { value := lam `x unit triv, rules := [] },
      { value := lam `x unit (mkApp2 (mkConst ``Eq.refl [1]) nat (mkNatLit 0)), rules := [] }] }

/--
error: (kernel) declaration type mismatch, 'P.five' has type
  5 = 5
but it is expected to have type
  ⋯.r = 5
-/
#guard_msgs in
run_meta addDecl <| .thmDecl {
  name := `P.five, levelParams := []
  type := mkApp3 (mkConst ``Eq [1]) nat (mkApp (mkConst `P.r [0]) (mkApp (mkConst `P.g) (mkConst ``PUnit.unit [1]))) (mkNatLit 5)
  value := mkApp2 (mkConst ``Eq.refl [1]) nat (mkNatLit 5) }

/-
With eta in its model, a proposition is a structure, and such a recursor would read a data field out
of a proof.
-/
/-- error: (kernel) 'P'.r' would eta-expand a proof of 'P'' into its fields -/
#guard_msgs in
run_meta do
  let P := mkConst `P'
  let r := rec `P'.r [`u] (pi `x P nat) [{ ctor := `P'.mk, nfields := 1, rhs := lam `n nat (mkNatLit 5) }]
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [{ name := `P', type := mkSort 0, ctors := [{ name := `P'.mk, type := pi `n nat P }] }]
    recursors := [r]
    typeModels := [{ type := mkConst ``True, ctors := [lam `n nat triv]
                     eta? := lam `x (mkConst ``True) (lam `motive (mkSort 0)
                       (lam `h (pi `n nat (.bvar 1)) (mkApp (.bvar 0) (mkNatLit 0)))) }]
    recursorModels := [{ value := lam `x (mkConst ``True) (mkNatLit 5),
                         rules := [lam `n nat (mkApp2 (mkConst ``Eq.refl [1]) nat (mkNatLit 5))] }] }

/-
Out of a proposition, `proj` reads a field that is a proposition at the instance's levels: here
`a : α` with `α : Sort u`, at `u := 0`, so `Q.g True () |>.1 : False`. With no eta in its model
(which could not prove it), `Q` is not a structure, and the projection is refused.
-/
run_meta do
  let Qu := mkConst `Q [.param `u]
  let g := rec `Q.g [] (pi `β (mkSort 0) (pi `x unit (mkApp (mkConst `Q [0]) (mkConst ``False))))
  addDecl <| .modeledInductDecl {
    levelParams := [`u], numParams := 1
    types := [{ name := `Q, type := pi `α (mkSort (.param `u)) (mkSort 0)
                ctors := [{ name := `Q.mk, type := pi `α (mkSort (.param `u)) (pi `a (.bvar 0) (mkApp Qu (.bvar 1))) }] }]
    recursors := [g]
    typeModels := [{ type := lam `α (mkSort (.param `u)) (mkConst ``True)
                     ctors := [lam `α (mkSort (.param `u)) (lam `a (.bvar 0) triv)] }]
    recursorModels := [{ value := lam `β (mkSort 0) (lam `x unit triv), rules := [] }] }

/--
error: (kernel) invalid projection
  ⋯.1
-/
#guard_msgs in
run_meta addDecl <| .thmDecl {
  name := `Q.bad, levelParams := [], type := mkConst ``False
  value := .proj `Q 0 (mkApp2 (mkConst `Q.g) (mkConst ``True) (mkConst ``PUnit.unit [1])) }

/- A major premise must be of an inductive type, not of a type a declared recursor computes. -/
/-- error: (kernel) the major premise of 'U.bad' is not an inductive type -/
#guard_msgs in
run_meta do
  let U := mkConst `U
  let elU := mkApp (mkConst `U.El) (mkConst `U.u)
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [{ name := `U, type := mkSort 1, ctors := [{ name := `U.u, type := U }] }]
    recursors := [rec `U.El [] (pi `x U (mkSort 1)) [{ ctor := `U.u, nfields := 0, rhs := nat }],
                  rec `U.bad [] (pi `x elU nat)]
    typeModels := [{ type := unit, ctors := [mkConst ``PUnit.unit [1]] }]
    recursorModels := [{ value := lam `x unit nat, rules := [mkApp2 (mkConst ``Eq.refl [2]) (mkSort 1) nat] },
                       { value := lam `x nat (mkNatLit 0), rules := [] }] }

/-
Two rules for one constructor, each proved by the model: `D.f n D.d` would reduce to `n` and to
`Nat.add 0 n`, which are not definitionally equal.
-/
/-- error: (kernel) 'D.f' has more than one rule for 'D.d' -/
#guard_msgs in
run_meta do
  let zeroAdd := mkApp2 (mkConst ``Nat.add) (mkRawNatLit 0) (.bvar 0)
  let f := rec `D.f [] (pi `n nat (pi `x (mkConst `D) nat))
    [{ ctor := `D.d, nfields := 0, rhs := lam `n nat (.bvar 0) },
     { ctor := `D.d, nfields := 0, rhs := lam `n nat zeroAdd }]
  let pfs := [lam `n nat (mkApp2 (mkConst ``Eq.refl [1]) nat (.bvar 0)),
    lam `n nat (mkApp4 (mkConst ``Eq.symm [1]) nat zeroAdd (.bvar 0) (mkApp (mkConst ``Nat.zero_add) (.bvar 0)))]
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [{ name := `D, type := mkSort 1, ctors := [{ name := `D.d, type := mkConst `D }, { name := `D.e, type := mkConst `D }] }]
    recursors := [{ f with numMinors := 1 }]
    typeModels := [{ type := mkConst ``Bool, ctors := [mkConst ``Bool.true, mkConst ``Bool.false] }]
    recursorModels := [{ value := lam `n nat (lam `x (mkConst ``Bool) (.bvar 1)), rules := pfs }] }

/- A constant whose model uses an axiom reports it, though its type mentions nothing declared. -/
run_meta do
  let p := mkApp2 (mkConst ``Or) (.bvar 0) (mkApp (mkConst ``Not) (.bvar 0))
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [{ name := `E, type := mkSort 1, ctors := [{ name := `E.a, type := mkConst `E }, { name := `E.b, type := mkConst `E }] }]
    recursors := [rec `E.em [] (pi `x unit (pi `p (mkSort 0) p))]
    typeModels := [{ type := mkConst ``Bool, ctors := [mkConst ``Bool.true, mkConst ``Bool.false] }]
    recursorModels := [{ value := lam `x unit (mkConst ``Classical.em), rules := [] }] }

theorem usesEm : True ∨ ¬True := E.em () True

/-- info: 'usesEm' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in #print axioms usesEm
