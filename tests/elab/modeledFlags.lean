import Lean
/-!
The flags of modeled inductive types (`Lean.InductiveType`: impredicative, K-like, projections, eta,
large elimination), which the kernel checks so that its reductions on modeled types keep definitional
equality transitive (`doc/dev/modeled_inductives.md`):

* An indexed proposition eliminated into data is refused: its rule would read the form of a proof.
* A recursor eliminating an existing proposition, such as `Acc`, into data is refused.
* A structure with eta eta-expands the major premise of every recursor over it.
* Each flag the kernel would rely on, and does not hold, is refused.
* A quotient of a proposition is data, so the lift does not reduce on an arbitrary element.
-/
open Lean

/-! An indexed proposition, eliminated into data: refused. -/

/--
error: (kernel) 'Foo.toNat' eliminates 'Foo' into data, but 'Foo' can be a proposition and does not have large elimination
-/
#guard_msgs in
modeled_inductive Foo : Nat → Prop where
  | mk (h : True) : Foo 0
  recursor toNat (n : Nat) (x : Foo n) : Nat
    | mk _ => 5
model
  Foo := fun n => n = 0
  mk := fun _ => rfl
  toNat := fun _ _ => 5
  rule toNat mk := fun _ => rfl

/-! A structure with eta: every recursor over it eta-expands its major premise. -/

modeled_inductive Box : Type where
  | mk (val : Nat) : Box
  recursor get (b : Box) : Nat
    | mk n => n
model
  Box := Nat
  mk := fun n => n
  get := fun b => b
  rule get mk := fun _ => rfl
  proj mk val := fun b => b
  proj_eq mk val := fun _ => HEq.rfl
  eta Box := fun _ => rfl

/-- info: (true, true, true) -/
#guard_msgs in
#eval show CoreM _ from do
  let v ← getConstInfoInduct ``Box
  return (v.hasProjections, v.hasEta, v.hasLargeElim)

noncomputable def getB (b : Box) : Nat := Box.get b
example (x : Box) : getB x = getB (Box.mk x.1) := rfl
example (x : Box) : getB (Box.mk x.1) = x.1 := rfl
example (x : Box) : getB x = x.1 := rfl

/-! The flags, given by hand to the kernel. -/

def lam (n : Name) (t b : Expr) : Expr := .lam n t b .default
def pi (n : Name) (t b : Expr) : Expr := .forallE n t b .default
def nat := mkConst ``Nat
def triv := mkConst ``True.intro
def ity (name : Name) (type : Expr) (ctors : List Constructor)
    (isImpredicative isK hasProjections hasEta hasLargeElim : Bool := false) : InductiveType :=
  { name, type, ctors, isImpredicative, isK, hasProjections, hasEta, hasLargeElim }
def decl (types : List InductiveType) (typeModels : List InductiveTypeModel)
    (recursors : List ModeledRecursor := []) (recursorModels : List RecursorModel := []) : Declaration :=
  .modeledInductDecl { levelParams := [], numParams := 0, types, recursors, typeModels, recursorModels }
def boolModel : InductiveTypeModel := { type := mkConst ``Bool, ctors := [mkConst ``Bool.true, mkConst ``Bool.false] }

/--
error: (kernel) 'I' is marked impredicative, but it is not always a proposition
-/
#guard_msgs in
run_meta addDecl (decl [ity `I (mkSort 1) [{ name := `I.a, type := mkConst `I }, { name := `I.b, type := mkConst `I }]
  (isImpredicative := true)] [boolModel])

/--
error: (kernel) 'K' is marked K-like, but it is not a proposition alone in its declaration with one constructor and no fields
-/
#guard_msgs in
run_meta addDecl (decl [ity `K (mkSort 0) [{ name := `K.mk, type := pi `h (mkConst ``True) (mkConst `K) }] (isK := true)]
  [{ type := mkConst ``True, ctors := [lam `h (mkConst ``True) triv] }])

/--
error: (kernel) 'T' is marked as having projections, but it does not have exactly one constructor, or it is impredicative
-/
#guard_msgs in
run_meta addDecl (decl [ity `T (mkSort 1) [{ name := `T.a, type := mkConst `T }, { name := `T.b, type := mkConst `T }]
  (hasProjections := true)] [boolModel])

/- Eta must not unfold into the declaration, here through a field of the type itself. -/
/--
error: (kernel) 'R' is marked as having eta, but it has no projections or has indices, or a field of its constructor mentions the declaration
-/
#guard_msgs in
run_meta addDecl (decl [ity `R (mkSort 1) [{ name := `R.mk, type := pi `r (mkConst `R) (mkConst `R) }]
  (hasProjections := true) (hasEta := true)]
  [{ type := mkConst ``Nat, ctors := [lam `n nat (.bvar 0)] }])

/--
error: (kernel) the types of a modeled inductive declaration must agree on being impredicative, K-like and having large elimination
-/
#guard_msgs in
run_meta addDecl (decl
  [ity `A₁ (mkSort 1) [{ name := `A₁.a, type := mkConst `A₁ }] (hasLargeElim := true),
   ity `B₁ (mkSort 1) [{ name := `B₁.b, type := mkConst `B₁ }]]
  [{ type := mkConst ``Unit, ctors := [mkConst ``Unit.unit] }, { type := mkConst ``Unit, ctors := [mkConst ``Unit.unit] }])

/--
error: (kernel) the model of 'M' has projections or eta, but 'M' is not marked as having projections
-/
#guard_msgs in
run_meta addDecl (decl [ity `M (mkSort 1) [{ name := `M.mk, type := pi `n nat (mkConst `M) }] (hasLargeElim := true)]
  [{ type := nat, ctors := [lam `n nat (.bvar 0)], projs := [lam `m nat (.bvar 0)],
     projEqs := [lam `n nat (mkApp2 (mkConst ``HEq.refl [1]) nat (.bvar 0))] }])

/- A recursor into propositions has no rules: both sides of one would be proofs. -/
/--
error: (kernel) 'Tr.elim' eliminates into propositions, so it takes no rules
-/
#guard_msgs in
modeled_inductive Tr : Prop where
  | mk : Tr
  recursor elim {motive : Tr → Prop} (h : motive Tr.mk) (t : Tr) : motive t
    | mk => h
model
  Tr := True
  mk := trivial
  elim := fun h _ => h
  rule elim mk := fun _ => rfl

/-
A recursor over an existing proposition into data, here `Acc` by well-founded recursion, would
reduce `Acc.rec` again: refused, before its model is looked at.
-/
/--
error: (kernel) 'AccRed.accRec' eliminates 'Acc' into data, but 'Acc' can be a proposition and does not have large elimination
-/
#guard_msgs in
run_meta do
  let u := Level.param `u
  let v := Level.param `v
  -- {α : Sort u} → (r : α → α → Prop) → (motive : α → Sort v) → (F : ∀ x, (∀ y, r y x → motive y) → motive x) →
  --   (x : α) → Acc r x → motive x
  let ty := pi `α (mkSort u) <| pi `r (pi `a (.bvar 0) (pi `b (.bvar 1) (mkSort 0))) <|
    pi `motive (pi `a (.bvar 1) (mkSort v)) <|
    pi `F (pi `x (.bvar 2) (pi `ih (pi `y (.bvar 3) (pi `h (mkApp2 (.bvar 3) (.bvar 0) (.bvar 1)) (mkApp (.bvar 3) (.bvar 1))))
      (mkApp (.bvar 2) (.bvar 1)))) <|
    pi `x (.bvar 3) <| pi `h (mkApp3 (mkConst ``Acc [u]) (.bvar 4) (.bvar 3) (.bvar 0)) (mkApp (.bvar 3) (.bvar 1))
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [ity `AccRed (mkSort 1) [{ name := `AccRed.unit, type := mkConst `AccRed }] (hasLargeElim := true)]
    recursors := [{ name := `AccRed.accRec, levelParams := [`u, `v], type := ty, numIndices := 1, numMotives := 0,
                    numMinors := 4, rules := [] }]
    typeModels := [{ type := mkConst ``Unit, ctors := [mkConst ``Unit.unit] }]
    recursorModels := [{ value := mkConst ``Nat.zero, rules := [] }] }

/-! A quotient of a proposition is data, so the lift's rule applies only to `Quot.mk`. -/

def liftP {P : Prop} {R : P → P → Prop} {A : Type} (f : P → A) (H : ∀ a b, R a b → f a = f b) (q : Quot R) : A :=
  Quot.lift f H q

def eqnMk : Prop := ∀ {P : Prop} {R : P → P → Prop} {A : Type} (f : P → A) (H : ∀ a b, R a b → f a = f b)
  (q : Quot R) (h : P), liftP f H q = liftP f H (Quot.mk R h)
def eqnRule : Prop := ∀ {P : Prop} {R : P → P → Prop} {A : Type} (f : P → A) (H : ∀ a b, R a b → f a = f b)
  (h : P), liftP f H (Quot.mk R h) = f h
def eqnBoth : Prop := ∀ {P : Prop} {R : P → P → Prop} {A : Type} (f : P → A) (H : ∀ a b, R a b → f a = f b)
  (q : Quot R) (h : P), liftP f H q = f h

open Meta in
/-- Whether the kernel identifies the two sides of the equation `∀ xs, lhs = rhs` stated by `n`. -/
def kernelDefEq (n : Name) : MetaM Bool := do
  forallTelescope (← getConstInfo n).value! fun xs body => do
    let some (_, a, b) := body.eq? | throwError "not an equation"
    ofExceptKernelException <| Kernel.isDefEq (← getEnv) {} (← mkLambdaFVars xs a) (← mkLambdaFVars xs b)

/-- info: (false, true, false) -/
#guard_msgs in
#eval return (← kernelDefEq ``eqnMk, ← kernelDefEq ``eqnRule, ← kernelDefEq ``eqnBoth)
