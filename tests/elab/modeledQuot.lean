import Lean
/-!
`Quot.sound` from modeled inductive declarations, with no axiom beyond `propext` and
`Classical.choice`.

* Function extensionality holds outright: an interval `I`, with points `i0`, `i1`, a path
  `seg : i0 = i1` and an eliminator `I.lift a b h : I → α` taking `i0` to `a` and `i1` to `b`, is
  modeled by `PUnit` (`I.lift a b h _ := a`, the second rule by `h`). Its rules are definitional in
  the declared type, so `fun i x => I.lift (f x) (g x) (h x) i` is `f` at `i0` and `g` at `i1`, and
  `seg` connects them.
* A quotient `MQuot r : Sort u` is modeled by the canonical representatives of the classes: a
  representative chosen from each class by `Classical.choice`, the same for every member by
  `propext` and the function extensionality above. Its lift computes definitionally.

The quotient has one constructor, but its model gives no projections or eta, so it is not a structure
(`notStructure`): the kernel neither projects out of it nor applies structure eta, which would make
its constructor injective.
-/
open Lean

/-- The declaration of the signature written as axioms in the namespace `ns`, its rules as
definitions there, without the prefix `ns`. -/
def strip (ns : Name) (e : Expr) : Expr := e.replace fun
  | .const n ls => if ns.isPrefixOf n then some (.const (n.replacePrefix ns .anonymous) ls) else none
  | _ => none

def sigType (ns n : Name) : MetaM Expr := return strip ns (← getConstInfo (ns ++ n)).type
def sigRhs (ns n : Name) : MetaM Expr := return strip ns (← getConstInfo (ns ++ n)).value!

/-! ## Function extensionality -/

namespace SigI
axiom I : Type
axiom I.i0 : I
axiom I.i1 : I
axiom I.lift.{u} {α : Sort u} (a b : α) (h : a = b) : I → α
axiom I.seg : PUnit.{1} → I.i0 = I.i1
noncomputable def I.lift.i0.{u} {α : Sort u} (a b : α) (_ : a = b) : α := a
noncomputable def I.lift.i1.{u} {α : Sort u} (a b : α) (_ : a = b) : α := b
end SigI

namespace ModelI
def I : Type := PUnit
def i0 : I := ⟨⟩
def i1 : I := ⟨⟩
def lift.{u} {α : Sort u} (a b : α) (_ : a = b) (_ : I) : α := a
theorem lift_i0.{u} {α : Sort u} (a b : α) (h : a = b) : lift a b h i0 = a := rfl
theorem lift_i1.{u} {α : Sort u} (a b : α) (h : a = b) : lift a b h i1 = b := h
theorem seg (_ : PUnit.{1}) : i0 = i1 := rfl
end ModelI

run_meta do
  let t := sigType `SigI
  let rhs := sigRhs `SigI
  let u := [Level.param `u]
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [{ name := `I, type := ← t `I
                ctors := [{ name := `I.i0, type := ← t `I.i0 }, { name := `I.i1, type := ← t `I.i1 }] }]
    recursors := [
      { name := `I.lift, levelParams := [`u], type := ← t `I.lift, numIndices := 0, numMotives := 0, numMinors := 4
        rules := [{ ctor := `I.i0, nfields := 0, rhs := ← rhs `I.lift.i0 },
                  { ctor := `I.i1, nfields := 0, rhs := ← rhs `I.lift.i1 }] },
      { name := `I.seg, levelParams := [], type := ← t `I.seg, numIndices := 0, numMotives := 0, numMinors := 0
        rules := [] }]
    typeModels := [{ type := mkConst ``ModelI.I, ctors := [mkConst ``ModelI.i0, mkConst ``ModelI.i1] }]
    recursorModels := [
      { value := mkConst ``ModelI.lift u, rules := [mkConst ``ModelI.lift_i0 u, mkConst ``ModelI.lift_i1 u] },
      { value := mkConst ``ModelI.seg, rules := [] }] }

example {α : Sort u} (a b : α) (h : a = b) : I.lift a b h I.i1 = b := rfl

theorem funext' {α : Sort u} {β : α → Sort v} {f g : (x : α) → β x} (h : ∀ x, f x = g x) : f = g :=
  congrArg (fun i x => I.lift (f x) (g x) (h x) i) (I.seg ⟨⟩)

/-- info: 'funext'' does not depend on any axioms -/
#guard_msgs in #print axioms funext'

/-! ## The quotient -/

namespace SigQ
axiom MQuot.{u} {α : Sort u} (r : α → α → Prop) : Sort u
axiom MQuot.mk.{u} {α : Sort u} (r : α → α → Prop) (a : α) : MQuot r
axiom MQuot.lift.{u, v} {α : Sort u} {r : α → α → Prop} {β : Sort v} (f : α → β)
  (h : ∀ a b, r a b → f a = f b) : MQuot r → β
axiom MQuot.ind.{u} {α : Sort u} {r : α → α → Prop} {motive : MQuot r → Prop}
  (h : ∀ a, motive (MQuot.mk r a)) (q : MQuot r) : motive q
axiom MQuot.sound.{u} {α : Sort u} {r : α → α → Prop} :
  PUnit.{1} → ∀ {a b : α}, r a b → MQuot.mk r a = MQuot.mk r b
noncomputable def MQuot.lift.mk.{u, v} {α : Sort u} {r : α → α → Prop} {β : Sort v} (f : α → β)
    (_ : ∀ a b, r a b → f a = f b) (a : α) : β := f a
set_option linter.defProp false in
noncomputable def MQuot.ind.mk.{u} {α : Sort u} {r : α → α → Prop} {motive : MQuot r → Prop}
    (h : ∀ a, motive (MQuot.mk r a)) (a : α) : motive (MQuot.mk r a) := h a
end SigQ

namespace ModelQ
inductive EqvClosure.{u} {α : Sort u} (r : α → α → Prop) : α → α → Prop
  | rel {a b} : r a b → EqvClosure r a b
  | refl (a) : EqvClosure r a a
  | symm {a b} : EqvClosure r a b → EqvClosure r b a
  | trans {a b c} : EqvClosure r a b → EqvClosure r b c → EqvClosure r a c

theorem resp.{u, v} {α : Sort u} {r : α → α → Prop} {β : Sort v} (f : α → β) (h : ∀ a b, r a b → f a = f b)
    {a b : α} (e : EqvClosure r a b) : f a = f b := by
  induction e with
  | rel h' => exact h _ _ h'
  | refl => rfl
  | symm _ ih => exact ih.symm
  | trans _ _ ih₁ ih₂ => exact ih₁.trans ih₂

/-- A point of `P`, which depends on `P` only. -/
noncomputable def pick.{u} {α : Sort u} (P : α → Prop) (h : ∃ x, P x) : α := Classical.choose h

theorem pick_congr.{u} {α : Sort u} {P Q : α → Prop} (h : ∃ x, P x) (h' : ∃ x, Q x) (e : P = Q) :
    pick P h = pick Q h' := by
  subst e; rfl

/-- The representative of `a`'s class: the same for every member, by `propext` and `funext'`. -/
noncomputable def canon.{u} {α : Sort u} (r : α → α → Prop) (a : α) : α := pick (EqvClosure r a) ⟨a, .refl a⟩

theorem canon_rel.{u} {α : Sort u} (r : α → α → Prop) (a : α) : EqvClosure r a (canon r a) :=
  Classical.choose_spec _

theorem canon_eq.{u} {α : Sort u} {r : α → α → Prop} {a b : α} (hab : EqvClosure r a b) : canon r a = canon r b :=
  pick_congr _ _ <| funext' fun _ => propext ⟨fun hac => .trans (.symm hab) hac, fun hbc => .trans hab hbc⟩
end ModelQ

-- a subtype in `Sort u`, so a proposition when `α` is one (it eliminates only into `Prop`)
run_meta do
  let u := Level.param `u
  let pred := Expr.forallE `x (.bvar 0) (mkSort 0) .default
  addDecl <| .inductDecl [`u] 2 [{
    name := `ModelQ.PSub, type := .forallE `α (mkSort u) (.forallE `p pred (mkSort u) .default) .implicit
    ctors := [{ name := `ModelQ.PSub.mk
                type := .forallE `α (mkSort u) (.forallE `p pred (.forallE `val (.bvar 1)
                  (.forallE `property (mkApp (.bvar 1) (.bvar 0))
                    (mkApp2 (mkConst `ModelQ.PSub [u]) (.bvar 3) (.bvar 2)) .default) .default) .implicit) .implicit }] }] false

namespace ModelQ
theorem psub_ext.{u} {α : Sort u} {p : α → Prop} {x y : α} (hx : p x) (hy : p y) (e : x = y) :
    PSub.mk x hx = PSub.mk y hy := by
  subst e; rfl

/-- The canonical representatives: in `Sort u`. -/
abbrev Q.{u} {α : Sort u} (r : α → α → Prop) : Sort u := PSub fun x => canon r x = x

noncomputable def mk.{u} {α : Sort u} (r : α → α → Prop) (a : α) : Q r :=
  PSub.mk (canon r a) (canon_eq (.symm (canon_rel r a)))

noncomputable def lift.{u, v} {α : Sort u} {r : α → α → Prop} {β : Sort v} (f : α → β)
    (_ : ∀ a b, r a b → f a = f b) (q : Q r) : β :=
  f q.1

theorem lift_mk.{u, v} {α : Sort u} {r : α → α → Prop} {β : Sort v} (f : α → β)
    (h : ∀ a b, r a b → f a = f b) (a : α) : lift f h (mk r a) = f a :=
  (resp f h (canon_rel r a)).symm

theorem ind.{u} {α : Sort u} {r : α → α → Prop} {motive : Q r → Prop} (h : ∀ a, motive (mk r a)) (q : Q r) :
    motive q :=
  PSub.rec (motive := motive) (fun x hx => (psub_ext (p := fun x => canon r x = x) (canon_eq (.symm (canon_rel r x))) hx hx : mk r x = (PSub.mk x hx : Q r)) ▸ h x) q

theorem ind_mk.{u} {α : Sort u} {r : α → α → Prop} {motive : Q r → Prop} (h : ∀ a, motive (mk r a)) (a : α) :
    ind h (mk r a) = h a := rfl

theorem sound.{u} {α : Sort u} {r : α → α → Prop} (_ : PUnit.{1}) {a b : α} (hab : r a b) : mk r a = mk r b :=
  psub_ext (p := fun x => canon r x = x) _ _ (canon_eq (.rel hab))
end ModelQ

run_meta do
  let t := sigType `SigQ
  let rhs := sigRhs `SigQ
  let u := [Level.param `u]
  let uv := [Level.param `u, Level.param `v]
  addDecl <| .modeledInductDecl {
    levelParams := [`u], numParams := 2
    types := [{ name := `MQuot, type := ← t `MQuot
                ctors := [{ name := `MQuot.mk, type := ← t `MQuot.mk }] }]
    recursors := [
      { name := `MQuot.lift, levelParams := [`u, `v], type := ← t `MQuot.lift
        numIndices := 0, numMotives := 0, numMinors := 3
        rules := [{ ctor := `MQuot.mk, nfields := 1, rhs := ← rhs `MQuot.lift.mk }] },
      { name := `MQuot.ind, levelParams := [`u], type := ← t `MQuot.ind
        numIndices := 0, numMotives := 1, numMinors := 1
        rules := [{ ctor := `MQuot.mk, nfields := 1, rhs := ← rhs `MQuot.ind.mk }] },
      { name := `MQuot.sound, levelParams := [`u], type := ← t `MQuot.sound
        numIndices := 0, numMotives := 0, numMinors := 0, rules := [] }]
    typeModels := [{ type := mkConst ``ModelQ.Q u, ctors := [mkConst ``ModelQ.mk u] }]
    recursorModels := [
      { value := mkConst ``ModelQ.lift uv, rules := [mkConst ``ModelQ.lift_mk uv] },
      { value := mkConst ``ModelQ.ind u, rules := [mkConst ``ModelQ.ind_mk u] },
      { value := mkConst ``ModelQ.sound u, rules := [] }] }

/-! ## The declared quotient -/

section
variable {α : Sort u} {r : α → α → Prop} {β : Sort v} (f : α → β) (h : ∀ a b, r a b → f a = f b)

-- the lift computes, by `rfl`
example (a : α) : MQuot.lift f h (MQuot.mk r a) = f a := rfl

theorem MQuot.sound' {a b : α} (hab : r a b) : MQuot.mk r a = MQuot.mk r b := MQuot.sound ⟨⟩ hab

theorem MQuot.liftOn_sound {a b : α} (hab : r a b) :
    MQuot.lift f h (MQuot.mk r a) = MQuot.lift f h (MQuot.mk r b) := by
  rw [MQuot.sound' hab]
end

/-- info: 'MQuot.sound'' depends on axioms: [propext, Classical.choice] -/
#guard_msgs in #print axioms MQuot.sound'

-- not a structure: nothing projects out of it
/--
error: Invalid projection: Projections extract constructor fields for one-constructor inductive types. The expression
  q
has type `MQuot r` which is not a one-constructor inductive type.
-/
#guard_msgs in
noncomputable example {α : Type} (r : α → α → Prop) (q : MQuot r) : α := q.1

/-- error: (kernel) invalid projection
  q.1 -/
#guard_msgs in
run_meta addDecl <| .defnDecl {
  name := `badProj, levelParams := [], hints := .opaque, safety := .safe, all := [`badProj]
  type := .forallE `q (mkApp2 (mkConst `MQuot [1]) (mkConst ``Nat) (mkConst ``Nat.le)) (mkConst ``Nat) .default
  value := .lam `q (mkApp2 (mkConst `MQuot [1]) (mkConst ``Nat) (mkConst ``Nat.le)) (.proj `MQuot 0 (.bvar 0)) .default }

-- a quotient of a proposition is a proposition
example (p : Prop) (r : p → p → Prop) : Prop := MQuot r

-- a closed computation through the lift
example : MQuot.lift (r := fun a b : Nat => a % 2 = b % 2) (· % 2) (fun _ _ h => h) (MQuot.mk _ 7) = 1 := rfl
