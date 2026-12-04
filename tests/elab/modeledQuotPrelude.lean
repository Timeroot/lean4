prelude
/-!
`modeled_inductive` from a prelude: the interval `Lean.Interval`, which gives function
extensionality with no axiom, and `Quot` as a modeled inductive type, which needs no `Quot.sound`
axiom. Their models are the constants declared before them, in the order `Init.Prelude` is to
declare them in.
-/

universe u v w

unsafe axiom lcErased : Type
unsafe axiom lcAny : Type
unsafe axiom lcVoid : Type

set_option bootstrap.inductiveCheckResultingUniverse false in
inductive PUnit : Sort u where
  | unit : PUnit

inductive Eq {α : Sort u} : α → α → Prop where
  | refl (a : α) : Eq a a

theorem Eq.symm {α : Sort u} {a b : α} (h : Eq a b) : Eq b a :=
  Eq.rec (motive := fun x _ => Eq x a) (Eq.refl a) h

theorem Eq.trans {α : Sort u} {a b c : α} (h₁ : Eq a b) (h₂ : Eq b c) : Eq a c :=
  Eq.rec (motive := fun x _ => Eq a x) h₁ h₂

theorem Eq.mp' {a b : Prop} (h : Eq a b) (ha : a) : b :=
  Eq.rec (motive := fun x _ => x) ha h

theorem congrArg {α : Sort u} {β : Sort v} {a b : α} (f : α → β) (h : Eq a b) : Eq (f a) (f b) :=
  Eq.rec (motive := fun x _ => Eq (f a) (f x)) (Eq.refl (f a)) h

structure Subtype {α : Sort u} (p : α → Prop) where
  val : α
  property : p val

inductive Nonempty (α : Sort u) : Prop where
  | intro (val : α) : Nonempty α

axiom Classical.choice {α : Sort u} : Nonempty α → α

structure Iff (a b : Prop) : Prop where
  intro ::
  mp : a → b
  mpr : b → a

axiom propext {a b : Prop} : Iff a b → Eq a b

/-! ## The interval, and function extensionality -/

namespace Lean.Interval.Model
def I : Type := PUnit
def zero : I := PUnit.unit
def one : I := PUnit.unit
def lift {α : Sort u} (a b : α) (_ : Eq a b) (_ : I) : α := a
theorem lift_zero {α : Sort u} (a b : α) (h : Eq a b) : Eq (lift a b h zero) a := Eq.refl a
theorem lift_one {α : Sort u} (a b : α) (h : Eq a b) : Eq (lift a b h one) b := h
theorem seg (_ : PUnit.{1}) : Eq zero one := Eq.refl zero
end Lean.Interval.Model

modeled_inductive Lean.Interval : Type where
  | zero : Lean.Interval
  | one : Lean.Interval
  recursor lift {α : Sort u} (a b : α) (h : Eq a b) (i : Lean.Interval) : α
    | zero => a
    | one => b
  recursor seg (x : PUnit.{1}) : Eq Lean.Interval.zero Lean.Interval.one
model
  Lean.Interval := Lean.Interval.Model.I
  zero := Lean.Interval.Model.zero
  one := Lean.Interval.Model.one
  lift := @Lean.Interval.Model.lift
  seg := Lean.Interval.Model.seg
  rule lift zero := @Lean.Interval.Model.lift_zero
  rule lift one := @Lean.Interval.Model.lift_one

theorem funext {α : Sort u} {β : α → Sort v} {f g : (x : α) → β x} (h : (x : α) → Eq (f x) (g x)) : Eq f g :=
  congrArg (fun i x => Lean.Interval.lift (f x) (g x) (h x) i) (Lean.Interval.seg PUnit.unit)

/-! ## The quotient -/

namespace Quot.Model
inductive Rel {α : Sort u} (r : α → α → Prop) : α → α → Prop where
  | rel {a b : α} : r a b → Rel r a b
  | refl (a : α) : Rel r a a
  | symm {a b : α} : Rel r a b → Rel r b a
  | trans {a b c : α} : Rel r a b → Rel r b c → Rel r a c

theorem resp {α : Sort u} {r : α → α → Prop} {β : Sort v} (f : α → β) (h : (a b : α) → r a b → Eq (f a) (f b))
    {a b : α} (e : Rel r a b) : Eq (f a) (f b) :=
  Rel.rec (motive := fun a b _ => Eq (f a) (f b))
    (fun hab => h _ _ hab) (fun a => Eq.refl (f a)) (fun _ ih => Eq.symm ih) (fun _ _ ih₁ ih₂ => Eq.trans ih₁ ih₂) e

/-- A point of `P`, which depends on `P` only. -/
noncomputable def pick {α : Sort u} (P : α → Prop) (h : Nonempty (Subtype P)) : α := (Classical.choice h).val

theorem pick_congr {α : Sort u} {P Q : α → Prop} (h : Nonempty (Subtype P)) (h' : Nonempty (Subtype Q)) (e : Eq P Q) :
    Eq (pick P h) (pick Q h') :=
  Eq.rec (motive := fun Q' _ => (h' : Nonempty (Subtype Q')) → Eq (pick P h) (pick Q' h')) (fun _ => Eq.refl _) e h'

/-- The representative of `a`'s class: the same for every member, by `propext` and `funext`. -/
noncomputable def canon {α : Sort u} (r : α → α → Prop) (a : α) : α :=
  pick (Rel r a) (Nonempty.intro (Subtype.mk a (Rel.refl a)))

theorem canon_rel {α : Sort u} (r : α → α → Prop) (a : α) : Rel r a (canon r a) :=
  (Classical.choice (Nonempty.intro (Subtype.mk (p := Rel r a) a (Rel.refl a)))).property

theorem canon_eq {α : Sort u} {r : α → α → Prop} {a b : α} (hab : Rel r a b) : Eq (canon r a) (canon r b) :=
  pick_congr _ _ (funext (f := Rel r a) (g := Rel r b) fun _ =>
    propext (Iff.intro (fun hac => Rel.trans (Rel.symm hab) hac) (fun hbc => Rel.trans hab hbc)))

-- a subtype in `Sort u`, so a proposition when `α` is one
set_option bootstrap.inductiveCheckResultingUniverse false in
set_option genInjectivity false in
inductive PSub {α : Sort u} (p : α → Prop) : Sort u where
  | mk (val : α) (property : p val) : PSub p

theorem psub_ext {α : Sort u} {p : α → Prop} {x y : α} (hx : p x) (hy : p y) (e : Eq x y) :
    Eq (PSub.mk x hx) (PSub.mk y hy) :=
  Eq.rec (motive := fun y' _ => (hy' : p y') → Eq (PSub.mk x hx) (PSub.mk y' hy')) (fun _ => Eq.refl _) e hy

/-- The canonical representatives. -/
abbrev Q {α : Sort u} (r : α → α → Prop) : Sort u := PSub fun x => Eq (canon r x) x

noncomputable def mk {α : Sort u} (r : α → α → Prop) (a : α) : Q r :=
  PSub.mk (canon r a) (canon_eq (Rel.symm (canon_rel r a)))

noncomputable def lift {α : Sort u} {r : α → α → Prop} {β : Sort v} (f : α → β)
    (_ : (a b : α) → r a b → Eq (f a) (f b)) (q : Q r) : β :=
  f q.1

theorem lift_mk {α : Sort u} {r : α → α → Prop} {β : Sort v} (f : α → β)
    (h : (a b : α) → r a b → Eq (f a) (f b)) (a : α) : Eq (lift f h (mk r a)) (f a) :=
  Eq.symm (resp f h (canon_rel r a))

theorem ind {α : Sort u} {r : α → α → Prop} {β : Q r → Prop} (h : (a : α) → β (mk r a)) (q : Q r) : β q :=
  PSub.rec (motive := β) (fun x hx => Eq.mp' (congrArg β
    (psub_ext (p := fun x => Eq (canon r x) x) (canon_eq (Rel.symm (canon_rel r x))) hx hx)) (h x)) q

theorem ind_mk {α : Sort u} {r : α → α → Prop} {β : Q r → Prop} (h : (a : α) → β (mk r a)) (a : α) :
    Eq (ind h (mk r a)) (h a) := Eq.refl _

theorem sound {α : Sort u} {r : α → α → Prop} (_ : PUnit.{1}) {a b : α} (hab : r a b) : Eq (mk r a) (mk r b) :=
  psub_ext (p := fun x => Eq (canon r x) x) _ _ (canon_eq (Rel.rel hab))
end Quot.Model

modeled_inductive Quot {α : Sort u} (r : α → α → Prop) : Sort u where
  | mk (r) (a : α) : Quot r
  recursor lift {β : Sort v} (f : α → β) (h : (a b : α) → r a b → Eq (f a) (f b)) (q : Quot r) : β
    | mk a => f a
  recursor ind {β : Quot r → Prop} (mk : (a : α) → β (Quot.mk r a)) (q : Quot r) : β q
    | mk a => mk a
  recursor soundCore (x : PUnit.{1}) : {a b : α} → (h : r a b) → Eq (Quot.mk r a) (Quot.mk r b)
model
  Quot := @Quot.Model.Q
  mk := @Quot.Model.mk
  lift := @Quot.Model.lift
  ind := @Quot.Model.ind
  soundCore := @Quot.Model.sound
  rule lift mk := @Quot.Model.lift_mk
  rule ind mk := @Quot.Model.ind_mk

theorem Quot.sound {α : Sort u} {r : α → α → Prop} {a b : α} (h : r a b) : Eq (Quot.mk r a) (Quot.mk r b) :=
  Quot.soundCore PUnit.unit h

/-! ## The declared quotient -/

-- the lift computes
example {α : Sort u} {r : α → α → Prop} {β : Sort v} (f : α → β) (h : (a b : α) → r a b → Eq (f a) (f b)) (a : α) :
    Eq (Quot.lift f h (Quot.mk r a)) (f a) :=
  Eq.refl _

-- a quotient of a proposition is a proposition
example (p : Prop) (r : p → p → Prop) : Prop := Quot r

#print axioms funext

#print axioms Quot.sound

#print Quot
