/-! Axioms that only the models of inductive types use. -/

universe u

theorem usesSound (a b : Nat) (r : Nat → Nat → Prop) (h : r a b) : Quot.mk r a = Quot.mk r b := Quot.sound h
theorem noAxiom : 1 + 1 = 2 := rfl

axiom myAx : (0 : Nat) = 0

modeled_inductive Iv : Type where
  | zero : Iv
  | one : Iv
  recursor lift {α : Sort u} (a b : α) (h : a = b) (i : Iv) : α
    | zero => a
    | one => b
  theorem seg : Iv.zero = Iv.one
model
  Iv := Unit
  zero := ()
  one := ()
  lift := fun a _ _ _ => a
  seg := (fun _ : (0 : Nat) = 0 => rfl) myAx
  rule lift zero := fun _ _ _ => rfl
  rule lift one := fun _ _ h => h

modeled_inductive Iw : Type where
  | zero : Iw
  | one : Iw
  recursor lift {α : Sort u} (a b : α) (h : a = b) (i : Iw) : α
    | zero => a
    | one => b
  theorem seg : Iw.zero = Iw.one
model
  Iw := Unit
  zero := ()
  one := ()
  lift := fun a _ _ _ => a
  seg := sorry
  rule lift zero := fun _ _ _ => rfl
  rule lift one := fun _ _ h => h

/-- uses the type only, not the theorem declared with it -/
theorem typeOnly (x : Iv) : x = x := rfl
theorem usesSeg : Iv.zero = Iv.one := Iv.seg
theorem usesSorry : Iw.zero = Iw.one := Iw.seg
