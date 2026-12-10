import Lean
/-!
Modeled inductive declarations the kernel must refuse, each of which would otherwise give a proof of
`False`, a crash, or a definitional equality that is not transitive, and axioms that must be
reported through a model. The flags of a modeled type (`Lean.InductiveType`) are given by hand here,
to test the kernel's checks of them.
-/
open Lean

def lam (n : Name) (t b : Expr) : Expr := .lam n t b .default
def pi (n : Name) (t b : Expr) : Expr := .forallE n t b .default
def nat := mkConst ``Nat
def unit := mkConst ``PUnit [1]
def triv := mkConst ``True.intro
def rec (name : Name) (lps : List Name) (type : Expr) (rules : List RecursorRule := []) : ModeledRecursor :=
  { name, levelParams := lps, type, numIndices := 0, numMotives := 0, numMinors := 0, rules }
def ity (name : Name) (type : Expr) (ctors : List Constructor)
    (isImpredicative isK hasProjections hasEta hasLargeElim : Bool := false) : InductiveType :=
  { name, type, ctors, isImpredicative, isK, hasProjections, hasEta, hasLargeElim }

/-
A rule that turns a proof into data reads the form of the proof: here `P.r (P.g ())` and a proof
written with `P.mk` are equal as proofs, but only the second reduces to `5`. A proposition only
eliminates into data with large elimination, which `P` (with a field that is not a proof) cannot have.
-/
/--
error: (kernel) 'P.r' eliminates 'P' into data, but 'P' can be a proposition and does not have large elimination
-/
#guard_msgs in
run_meta do
  let P := mkConst `P
  let r := rec `P.r [`u] (pi `x P nat) [{ ctor := `P.mk, nfields := 1, rhs := lam `f (mkConst ``Empty) (mkNatLit 5) }]
  let rulePf := lam `f (mkConst ``Empty)
    (mkApp2 (mkConst ``Empty.rec [0]) (lam `e (mkConst ``Empty) (mkApp3 (mkConst ``Eq [1]) nat (mkNatLit 0) (mkNatLit 5))) (.bvar 0))
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [ity `P (mkSort 0) [{ name := `P.mk, type := pi `e (mkConst ``Empty) P }] (isImpredicative := true)]
    recursors := [r]
    typeModels := [{ type := mkConst ``True, ctors := [lam `e (mkConst ``Empty) triv] }]
    recursorModels := [{ value := lam `x (mkConst ``True) (mkNatLit 0), rules := [rulePf] }] }

/-
Marking it as having large elimination is refused. (Each declaration here has a name of its own: one
the kernel refuses keeps its name.)
-/
/--
error: (kernel) a field of 'P₂.mk' is in a universe too big for 'P₂', which is not marked impredicative
-/
#guard_msgs in
run_meta do
  let P := mkConst `P₂
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [ity `P₂ (mkSort 0) [{ name := `P₂.mk, type := pi `n nat P }] (hasProjections := true) (hasEta := true) (hasLargeElim := true)]
    recursors := [rec `P₂.r [] (pi `x P nat) [{ ctor := `P₂.mk, nfields := 1, rhs := lam `n nat (mkNatLit 5) }]]
    typeModels := [{ type := mkConst ``True, ctors := [lam `n nat triv]
                     eta? := lam `x (mkConst ``True) (lam `motive (mkSort 0)
                       (lam `h (pi `n nat (.bvar 1)) (mkApp (.bvar 0) (mkNatLit 0)))) }]
    recursorModels := [{ value := lam `x (mkConst ``True) (mkNatLit 5),
                         rules := [lam `n nat (mkApp2 (mkConst ``Eq.refl [1]) nat (mkNatLit 5))] }] }

/--
error: (kernel) 'P₃' is marked as having large elimination, but it can be a proposition that is not alone in its declaration, or not empty, K-like or with eta
-/
#guard_msgs in
run_meta do
  let P := mkConst `P₃
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [ity `P₃ (mkSort 0) [{ name := `P₃.mk, type := pi `n nat P }] (isImpredicative := true) (hasLargeElim := true)]
    recursors := []
    typeModels := [{ type := mkConst ``True, ctors := [lam `n nat triv] }]
    recursorModels := [] }

/-
Out of a proposition, `proj` reads a field that is a proposition at the instance's levels: here
`a : α` with `α : Sort u`, at `u := 0`, so `Q.g True () |>.1 : False`. `Q` must be impredicative,
and so has no projections.
-/
run_meta do
  let Qu := mkConst `Q [.param `u]
  let g := rec `Q.g [] (pi `β (mkSort 0) (pi `x unit (mkApp (mkConst `Q [0]) (mkConst ``False))))
  addDecl <| .modeledInductDecl {
    levelParams := [`u], numParams := 1
    types := [ity `Q (pi `α (mkSort (.param `u)) (mkSort 0))
                [{ name := `Q.mk, type := pi `α (mkSort (.param `u)) (pi `a (.bvar 0) (mkApp Qu (.bvar 1))) }]
                (isImpredicative := true)]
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
    types := [ity `U (mkSort 1) [{ name := `U.u, type := U }] (hasLargeElim := true)]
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
    types := [ity `D (mkSort 1) [{ name := `D.d, type := mkConst `D }, { name := `D.e, type := mkConst `D }] (hasLargeElim := true)]
    recursors := [{ f with numMinors := 1 }]
    typeModels := [{ type := mkConst ``Bool, ctors := [mkConst ``Bool.true, mkConst ``Bool.false] }]
    recursorModels := [{ value := lam `n nat (lam `x (mkConst ``Bool) (.bvar 1)), rules := pfs }] }

/- A constant whose model uses an axiom reports it, though its type mentions nothing declared. -/
run_meta do
  let p := mkApp2 (mkConst ``Or) (.bvar 0) (mkApp (mkConst ``Not) (.bvar 0))
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [ity `E (mkSort 1) [{ name := `E.a, type := mkConst `E }, { name := `E.b, type := mkConst `E }] (hasLargeElim := true)]
    recursors := [rec `E.em [] (pi `x unit (pi `p (mkSort 0) p))]
    typeModels := [{ type := mkConst ``Bool, ctors := [mkConst ``Bool.true, mkConst ``Bool.false] }]
    recursorModels := [{ value := lam `x unit (mkConst ``Classical.em), rules := [] }] }

theorem usesEm : True ∨ ¬True := E.em () True

/-- info: 'usesEm' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in #print axioms usesEm
