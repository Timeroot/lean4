/-!
Mutual and nested inductive types elaborated as modeled declarations (`inductive.modeled`): the
kernel checks a model built outside it instead of its own mutual and nested inductive support, and
the elaborator's constructions on top (recursion, `match`, `deriving`, `decide`) work as before.
-/
set_option inductive.modeled true

mutual
inductive Even : Nat → Prop
  | zero : Even 0
  | succ : Odd n → Even (n + 1)
inductive Odd : Nat → Prop
  | succ : Even n → Odd (n + 1)
end

example : Even 2 := .succ (.succ .zero)

mutual
inductive Tm where
  | var : Nat → Tm
  | lam : Ty → Tm → Tm
  | app : Tm → Tm → Tm
  deriving Repr, DecidableEq
inductive Ty where
  | base : Ty
  | arr : Ty → Ty → Ty
  | of : Tm → Ty
  deriving Repr, DecidableEq
end

mutual
def Tm.size : Tm → Nat
  | .var _ => 1
  | .lam A t => A.size + t.size + 1
  | .app f a => f.size + a.size + 1
def Ty.size : Ty → Nat
  | .base => 1
  | .arr A B => A.size + B.size + 1
  | .of t => t.size + 1
end

example : (Tm.lam .base (.app (.var 0) (.var 1))).size = 5 := rfl
example : (Tm.lam .base (.var 0)) ≠ Tm.var 0 := by decide

/-- info: Tm.lam (Ty.base) (Tm.var 0) -/
#guard_msgs in #eval Tm.lam .base (.var 0)

inductive Rose where
  | node : Nat → List Rose → Rose
  deriving Repr

def Rose.sum : Rose → Nat
  | .node n cs => n + (cs.attach.map fun ⟨c, _⟩ => c.sum).sum


/-- info: 10 -/
#guard_msgs in #eval (Rose.node 1 [.node 2 [], .node 3 [.node 4 []]]).sum

structure Dir where
  name : String
  subs : Array Dir

def Dir.count (d : Dir) : Nat := 1 + (d.subs.attach.map fun ⟨s, _⟩ => s.count).sum
decreasing_by cases d; simp_all; have := Array.sizeOf_lt_of_mem ‹_›; omega

/-- info: 3 -/
#guard_msgs in #eval (Dir.mk "a" #[⟨"b", #[]⟩, ⟨"c", #[]⟩]).count

-- the same constants as the kernel's own mutual and nested support gives
/--
info: @Rose.rec : {motive_1 : Rose → Sort u_1} →
  {motive_2 : List Rose → Sort u_1} →
    ((a : Nat) → (a_1 : List Rose) → motive_2 a_1 → motive_1 (Rose.node a a_1)) →
      motive_2 [] →
        ((head : Rose) → (tail : List Rose) → motive_1 head → motive_2 tail → motive_2 (head :: tail)) →
          (t : Rose) → motive_1 t
-/
#guard_msgs in #check @Rose.rec
