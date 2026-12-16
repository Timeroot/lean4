import Lean
/-!
Declarations aimed at the places where the kernel's reduction on a modeled inductive type could
read a form that definitional equality ignores, or use a rule that no model proves
(`doc/dev/modeled_inductives.md`):

* a recursor over an existing proposition (`Eq`) or a type that can be one (`PUnit`), into data;
* a recursor over an existing structure with eta (`Prod`, one without fields): its major premise is eta-expanded;
* a rule whose right-hand side projects out of a declared structure, which the model cannot state;
* a proposition with projections whose model has proofs its constructor does not build;
* a type with one constructor and no fields that is not marked as having eta: not unit-like;
* projections out of a type with indices;
* a rule that is a function but not syntactically one `fun` for each argument: reduction strips them unchecked.
-/
open Lean Meta Elab Term

structure U0 : Type

def el (s : TermElabM Syntax) : TermElabM Expr := do
  instantiateMVars (← elabTermAndSynthesize (← s) none)

def dummy (n : Name) : InductiveType × InductiveTypeModel :=
  ({ name := n, type := mkSort 1, ctors := [{ name := n ++ `d, type := Lean.mkConst n }],
     isImpredicative := false, isK := false, hasProjections := false, hasEta := false, hasLargeElim := true },
   { type := Lean.mkConst ``Unit, ctors := [Lean.mkConst ``Unit.unit] })

/-- A declaration of a dummy type `n` with one recursor `n.r` of type `type`, over an existing type. -/
def overExisting (n : Name) (lps : List Name) (type value : Expr) (rules : List (RecursorRule × Expr)) : Declaration :=
  .modeledInductDecl {
    levelParams := [], numParams := 0, types := [(dummy n).1], typeModels := [(dummy n).2]
    recursors := [{ name := n ++ `r, levelParams := lps, type, numIndices := 0, numMotives := 0, numMinors := 0,
                    rules := rules.map (·.1) }]
    recursorModels := [{ value, rules := rules.map (·.2) }] }

def kernelDefEq (a b : Expr) : MetaM Bool := do
  ofExceptKernelException <| Kernel.isDefEq (← getEnv) {} a b

/-! `Eq`, into data: the rule would fire only on a proof that is syntactically `Eq.refl`. -/

/--
error: (kernel) 'E₁.r' eliminates 'Eq' into data, but 'Eq' can be a proposition and does not have large elimination
-/
#guard_msgs in
run_elab do
  let ty ← el `((h : @Eq Nat 0 0) → Nat)
  let rhs ← el `((5 : Nat))
  let pf ← el `(@rfl Nat 5)
  addDecl <| overExisting `E₁ [] ty (← el `(fun (_ : @Eq Nat 0 0) => (5 : Nat)))
    [({ ctor := ``Eq.refl, nfields := 0, rhs }, pf)]

/-! `PUnit.{u}` is a proposition at `u = 0`. -/

/--
error: (kernel) 'E₂.r' eliminates 'PUnit' into data, but 'PUnit' can be a proposition and does not have large elimination
-/
#guard_msgs in
run_elab do
  let u := Level.param `u
  let ty := Expr.forallE `x (Lean.mkConst ``PUnit [u]) (Lean.mkConst ``Nat) .default
  addDecl <| overExisting `E₂ [`u] ty (.lam `x (Lean.mkConst ``PUnit [u]) (mkNatLit 5) .default)
    [({ ctor := ``PUnit.unit, nfields := 0, rhs := mkNatLit 5 }, ← el `(@rfl Nat 5))]

/-! `Prod` and a structure without fields have eta, so a rule over them fires on a variable as on a constructor. -/

run_elab do
  let ty ← el `((p : Nat × Nat) → Nat)
  addDecl <| overExisting `E₃ [] ty (← el `(fun (p : Nat × Nat) => p.1))
    [({ ctor := ``Prod.mk, nfields := 2, rhs := ← el `(fun (a _ : Nat) => a) }, ← el `(fun (a _ : Nat) => @rfl Nat a))]
  let ty ← el `((p : U0) → Nat)
  addDecl <| overExisting `E₄ [] ty (← el `(fun (_ : U0) => (7 : Nat)))
    [({ ctor := ``U0.mk, nfields := 0, rhs := mkNatLit 7 }, ← el `(@rfl Nat 7))]

/-- info: (true, (true, true)) -/
#guard_msgs in
run_meta do
  let p ← pure <| Expr.lam `p (← mkAppM ``Prod #[Lean.mkConst ``Nat, Lean.mkConst ``Nat]) (mkApp (Lean.mkConst `E₃.r) (.bvar 0)) .default
  let q ← pure <| Expr.lam `p (← mkAppM ``Prod #[Lean.mkConst ``Nat, Lean.mkConst ``Nat]) (.proj ``Prod 0 (.bvar 0)) .default
  let a ← pure <| Expr.lam `x (Lean.mkConst ``U0) (mkApp (Lean.mkConst `E₄.r) (.bvar 0)) .default
  let b ← pure <| Expr.lam `x (Lean.mkConst ``U0) (mkNatLit 7) .default
  -- partially applied: the recursor is eta-expanded
  logInfo m!"{(← kernelDefEq p q, ← kernelDefEq a b, ← kernelDefEq (Lean.mkConst `E₄.r) b)}"

/-! A rule that projects out of the declared structure: the model has no such projection term. -/

/--
error: (kernel) invalid projection
  ((fun n => n) n).1
-/
#guard_msgs in
run_elab do
  let nat := Lean.mkConst ``Nat
  let B := Lean.mkConst `B₁
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [{ name := `B₁, type := mkSort 1, ctors := [{ name := `B₁.mk, type := .forallE `n nat B .default }],
                isImpredicative := false, isK := false, hasProjections := true, hasEta := true, hasLargeElim := true }]
    typeModels := [{ type := nat, ctors := [← el `(fun (n : Nat) => n)], projs := [← el `(fun (n : Nat) => n)],
                     projEqs := [← el `(fun (n : Nat) => @HEq.rfl Nat n)], eta? := some (← el `(fun (n : Nat) => @rfl Nat n)) }]
    recursors := [{ name := `B₁.get, levelParams := [], type := .forallE `b B nat .default, numIndices := 0, numMotives := 0,
                    numMinors := 0,
                    rules := [{ ctor := `B₁.mk, nfields := 1,
                                rhs := .lam `n nat (.proj `B₁ 0 (mkApp (Lean.mkConst `B₁.mk) (.bvar 0))) .default }] }]
    recursorModels := [{ value := ← el `(fun (n : Nat) => n), rules := [← el `(fun (n : Nat) => @rfl Nat n)] }] }

/-!
A proposition with projections: without a proof that its proofs are built by its constructor, a
projection out of the model's `True` would prove `False`.
-/

/--
error: (kernel) the model of 'J₁' must have, unless it is a proposition, a projection for each field and a proof that it computes, and a proof of eta exactly when 'J₁' is a proposition or is marked as having eta
-/
#guard_msgs in
run_elab do
  let J := Lean.mkConst `J₁
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [{ name := `J₁, type := mkSort 0, ctors := [{ name := `J₁.mk, type := .forallE `h (Lean.mkConst ``False) J .default }],
                isImpredicative := false, isK := false, hasProjections := true, hasEta := false, hasLargeElim := false }]
    typeModels := [{ type := Lean.mkConst ``True, ctors := [← el `(fun (_ : False) => True.intro)] }]
    recursors := [], recursorModels := [] }

/-- error: (kernel) the model's term for 'J₂.eta' does not have the type it must have -/
#guard_msgs in
run_elab do
  let J := Lean.mkConst `J₂
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [{ name := `J₂, type := mkSort 0, ctors := [{ name := `J₂.mk, type := .forallE `h (Lean.mkConst ``False) J .default }],
                isImpredicative := false, isK := false, hasProjections := true, hasEta := false, hasLargeElim := false }]
    typeModels := [{ type := Lean.mkConst ``True, ctors := [← el `(fun (_ : False) => True.intro)],
                     eta? := some (← el `(fun (_ : True) (motive : Prop) (h : motive) => h)) }]
    recursors := [], recursorModels := [] }

/-! Single constructor without fields, not marked as having eta: its elements are not identified. -/

modeled_inductive Single : Type where
  | pt : Single
  recursor f (x : Single) : Nat
    | pt => 3
model
  Single := Unit
  pt := ()
  f := fun _ => 3
  rule f pt := rfl

/-- info: (false, (false, (false, true))) -/
#guard_msgs in
run_meta do
  let v ← getConstInfoInduct ``Single
  let x := Expr.lam `x (Lean.mkConst ``Single) (.bvar 0) .default
  let c := Expr.lam `x (Lean.mkConst ``Single) (Lean.mkConst ``Single.pt) .default
  let fx := Expr.lam `x (Lean.mkConst ``Single) (mkApp (Lean.mkConst ``Single.f) (.bvar 0)) .default
  let three := Expr.lam `x (Lean.mkConst ``Single) (mkNatLit 3) .default
  logInfo m!"{(v.hasEta, ← kernelDefEq x c, ← kernelDefEq fx three, ← kernelDefEq (mkApp (Lean.mkConst ``Single.f) (Lean.mkConst ``Single.pt)) (mkNatLit 3))}"

/-! Projections out of a type with indices, which only a modeled type has. -/

modeled_inductive V : Bool → Type where
  | mk (n : Nat) (h : n = n) : V true
model
  V := fun _ => Nat
  mk := fun n _ => n
  proj mk n := fun _ x => x
  proj mk h := fun _ _ => rfl
  proj_eq mk n := fun _ _ => HEq.rfl
  proj_eq mk h := fun _ _ => HEq.rfl

/-- info: (true, (false, (Nat, true))) -/
#guard_msgs in
run_meta do
  let v ← getConstInfoInduct ``V
  let x := Expr.lam `b (Lean.mkConst ``Bool) (.lam `x (mkApp (Lean.mkConst ``V) (.bvar 0)) (.proj ``V 0 (.bvar 0)) .default) .default
  let ty ← ofExceptKernelException <| Kernel.check (← getEnv) {} x
  let m := Expr.proj ``V 0 (mkApp2 (Lean.mkConst ``V.mk) (mkNatLit 4) (← mkEqRefl (mkNatLit 4)))
  logInfo m!"{(v.hasProjections, v.hasEta, ty.bindingBody!.bindingBody!, ← kernelDefEq m (mkNatLit 4))}"

/-! A rule must start with a lambda for each argument, even if it has the right type without them. -/

/--
error: (kernel) the rule of 'E₅.r' for 'Prod.mk' does not start with a lambda for each parameter, motive, minor premise and field
-/
#guard_msgs in
run_elab do
  let ty ← el `((p : Nat × Nat) → Nat)
  let pf ← el `(fun (a _ : Nat) => @rfl Nat a)
  addDecl <| overExisting `E₅ [] ty (← el `(fun (p : Nat × Nat) => p.1))
    [({ ctor := ``Prod.mk, nfields := 2, rhs := ← el `(@Function.const Nat Nat) }, pf)]
