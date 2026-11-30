import Harness
/-! Mutual blocks of various shapes, each re-declared through the modeled path. -/

mutual
inductive Even : Nat → Prop
  | zero : Even 0
  | succ : Odd n → Even (n + 1)
inductive Odd : Nat → Prop
  | succ : Even n → Odd (n + 1)
end
#remodel Even

mutual
inductive Tm : Type
  | var : Nat → Tm
  | lam : Ty → Tm → Tm
  | app : Tm → Tm → Tm
inductive Ty : Type
  | base : Ty
  | arr : Ty → Ty → Ty
  | of : Tm → Ty
end
#remodel Tm

-- indexed, with dependent indices
mutual
inductive A : (n : Nat) → Fin (n + 1) → Type
  | mk : B n → A n 0
inductive B : Nat → Type
  | nil : B 0
  | cons : A n i → B (n + 1)
end
#remodel A

-- universe polymorphic, with parameters
mutual
inductive Tree (α : Type u) : Type u
  | node : α → Forest α → Tree α
inductive Forest (α : Type u) : Type u
  | nil : Forest α
  | cons : Tree α → Forest α → Forest α
end
#remodel Tree

-- function-typed recursive fields
mutual
inductive W : Type
  | sup : (Nat → V) → W
inductive V : Type
  | leaf : V
  | wrap : (Bool → W) → V
end
#remodel W

-- a non-recursive block with structure-like members (eta)
mutual
inductive P1 : Type
  | mk : Nat → Bool → P1
inductive P2 : Type
  | mk : String → P2
end
#remodel P1

-- propositions with one constructor
mutual
inductive Q1 : Prop
  | mk : True → Q2 → Q1
inductive Q2 : Prop
  | mk : 1 = 1 → Q2
end
#remodel Q1

-- a structure-like member with dependent fields
mutual
inductive S : Type 1
  | mk (α : Type) (a : α) (t : T) : S
inductive T : Type 1
  | leaf : T
  | node : S → T
end
#remodel S
