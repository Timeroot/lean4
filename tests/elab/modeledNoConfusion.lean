/-!
The constructors of a modeled inductive type need not be injective or distinct, so it has no
`noConfusion`. Tactics that take equations between constructors apart leave such an equation alone
instead of failing: `grind`, `simp`, `contradiction`. Found by building Mathlib, where `grind` failed on
an equation between elements of `Sym2`, a `Quot`.
-/

/-! ## `Quot.mk`: one constructor, not injective -/

def swap : Nat × Nat → Nat × Nat → Prop := fun a b => b = (a.2, a.1) ∨ a = b

example (a b : Nat × Nat) (f : Quot swap → Nat) (h : Quot.mk swap a = Quot.mk swap b) :
    f (Quot.mk swap b) = f (Quot.mk swap a) := by
  grind

example (p : Nat → Prop) (a b : Nat × Nat) :
    (∃ i, Quot.mk swap a = Quot.mk swap b ∧ p i) ↔ ∃ i, p i ∧ Quot.mk swap b = Quot.mk swap a := by
  constructor <;> grind

example (a b : Nat × Nat) (q : Quot swap) (h₁ : q = Quot.mk swap a) (h₂ : q = Quot.mk swap b) :
    Quot.mk swap a = Quot.mk swap b := by
  grind

example (a b : Nat × Nat) (h : Quot.mk swap a = Quot.mk swap b) : Quot.mk swap b = Quot.mk swap a := by
  simp [h]

/--
error: Tactic `injection` failed: the constructors of `Quot` are not known to be injective or distinct

a b : Nat × Nat
h : Quot.mk swap a = Quot.mk swap b
⊢ a = b
-/
#guard_msgs in
example (a b : Nat × Nat) (h : Quot.mk swap a = Quot.mk swap b) : a = b := by
  injection h

/-! ## `Lean.Interval`: two constructors that are equal -/

open Lean (Interval)

example (P : Prop) (f : Interval → Nat) (h : Interval.zero = Interval.one) (hP : P) :
    P ∧ f .zero = f .one := by
  grind

example (P : Prop) (_h : Interval.zero = Interval.one) (hP : P) : P := by
  first | contradiction | exact hP

example (P : Prop) (hP : P) : Interval.zero = Interval.one → P := by
  simp [hP]

/-- error: `simp` made no progress -/
#guard_msgs in
example : Interval.zero = Interval.one := by
  simp only [reduceCtorEq]

/-! ## Ordinary inductive types, mutual ones included, are still taken apart -/

mutual
inductive A where
  | leaf | node (b : B)
inductive B where
  | mk (a : A)
end

example (b : B) (h : A.leaf = .node b) : False := by contradiction
example (b : B) (h : A.leaf = .node b) : False := by simp at h
example (b : B) (h : A.leaf = .node b) : False := by grind
example (a b : B) (h : A.node a = .node b) : a = b := by injection h
example (a b : B) (h : A.node a = .node b) : a = b := by grind
