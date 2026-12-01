-- Test: mutual and nested inductive types added as modeled declarations are
-- checked again from the models the kernel recorded with them.

mutual
inductive Tm where
  | var : Nat → Tm
  | lam : Ty → Tm → Tm
inductive Ty where
  | base : Ty
  | of : Tm → Ty
end

inductive Rose where
  | node : Nat → List Rose → Rose

structure Dir where
  name : String
  subs : Array Dir

theorem Rose.node_ne (n : Nat) : Rose.node n [] ≠ Rose.node (n + 1) [] := by simp
