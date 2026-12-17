import Lean
/-!
Compiled code of modeled inductive types computes what the kernel does.

* `casesOn` is compiled to a branch on the constructor. `mkCasesOn` refuses a recursor with a rule
  that does not return its own constructor's minor premise: here a theorem equates two constructors,
  and the rule of one returns the other's minor premise. Compiled, `native_decide` would prove `False`.
* The minor premises may be in another order than the constructors.
* Projections, where the model stores the fields in another order.
* A decoder into types with boxed and unboxed representations.
* Constructors that a theorem equates are both compiled; a recursor is not.
-/
open Lean
universe u
set_option trustEvalAsAxioms true

/-! ## `casesOn` -/

modeled_inductive Z : Type where
  | a : Z
  | b : Z
  theorem seg : Z.a = Z.b
  recursor rec {motive : Z → Sort u} (a : motive Z.a) (b : motive Z.b) (t : Z) : motive t
    | a => a
    | b => @Eq.rec Z Z.a (fun t _ => motive t) a Z.b Z.seg
model
  Z := PUnit
  a := PUnit.unit
  b := PUnit.unit
  seg := rfl
  rec := fun {motive} a _ t => PUnit.rec (motive := motive) a t
  rule rec a := by intros; rfl
  rule rec b := by intros; rfl

/--
error: cannot construct `casesOn` for `Z`: the rule of `Z.rec` for `Z.b` does not return the minor premise for `Z.b` applied to its fields
-/
#guard_msgs in run_meta mkCasesOn ``Z

-- the same at a fixed universe, where the recursor has no universe parameter of its own
modeled_inductive Z' : Type where
  | a : Z'
  | b : Z'
  theorem seg : Z'.a = Z'.b
  recursor rec {motive : Z' → Type} (a : motive Z'.a) (b : motive Z'.b) (t : Z') : motive t
    | a => a
    | b => @Eq.rec Z' Z'.a (fun t _ => motive t) a Z'.b Z'.seg
model
  Z' := PUnit
  a := PUnit.unit
  b := PUnit.unit
  seg := rfl
  rec := fun {motive} a _ t => PUnit.rec (motive := motive) a t
  rule rec a := by intros; rfl
  rule rec b := by intros; rfl

/--
error: cannot construct `casesOn` for `Z'`: the rule of `Z'.rec` for `Z'.b` does not return the minor premise for `Z'.b` applied to its fields
-/
#guard_msgs in run_meta mkCasesOn ``Z'

modeled_inductive Sw : Type where
  | a (n : Nat) : Sw
  | b (n : Nat) : Sw
  recursor rec {motive : Sw → Sort u} (b : (n : Nat) → motive (Sw.b n)) (a : (n : Nat) → motive (Sw.a n)) (t : Sw) :
      motive t
    | a n => a n
    | b n => b n
model
  Sw := Bool × Nat
  a := fun n => (false, n)
  b := fun n => (true, n)
  rec := fun {motive} b a t =>
    Prod.rec (motive := motive) (fun t n => Bool.rec (motive := fun t => motive (t, n)) (a n) (b n) t) t
  rule rec a := by intros; rfl
  rule rec b := by intros; rfl

run_meta mkCasesOn ``Sw

@[noinline] def Sw.f (t : Sw) : Nat := Sw.casesOn (motive := fun _ => Nat) t (fun n => n + 100) (fun n => n + 200)

example : (Sw.f (.a 1), Sw.f (.b 1)) = (201, 101) := rfl
example : (Sw.f (.a 1), Sw.f (.b 1)) = (201, 101) := by native_decide

/-! ## Projections -/

modeled_inductive P (α β : Type) : Type where
  | mk (fst : α) (snd : β) : P α β
model
  P := fun α β => Prod β α
  mk := fun a b => (b, a)
  proj mk fst := fun _ _ p => p.2
  proj mk snd := fun _ _ p => p.1
  proj_eq mk fst := fun _ _ _ _ => HEq.rfl
  proj_eq mk snd := fun _ _ _ _ => HEq.rfl
  eta P := fun _ _ _ => rfl

@[noinline] def P.swap (p : P UInt8 UInt64) : P UInt64 UInt8 := .mk p.2 p.1

example : ((P.swap (.mk 7 9)).1, (P.swap (.mk 7 9)).2) = (9, 7) := by native_decide

/-! ## A decoder -/

inductive Code where
  | u8 | u64 | float | fn

def Code.El : Code → Type
  | .u8 => UInt8
  | .u64 => UInt64
  | .float => Float
  | .fn => UInt8 → UInt64

modeled_inductive K : Type where
  | u8 : K
  | u64 : K
  | float : K
  | fn : K
  recursor El (k : K) : Type
    | u8 => UInt8
    | u64 => UInt64
    | float => Float
    | fn => UInt8 → UInt64
model
  K := Code
  u8 := .u8
  u64 := .u64
  float := .float
  fn := .fn
  El := Code.El
  rule El u8 := rfl
  rule El u64 := rfl
  rule El float := rfl
  rule El fn := rfl

@[noinline] def idEl (k : K) (x : K.El k) : K.El k := x
@[noinline] def toU8 (x : UInt8) : K.El .u8 := x
@[noinline] def ofU8 (x : K.El .u8) : UInt8 := x
@[noinline] def toU64 (x : UInt64) : K.El .u64 := x
@[noinline] def ofU64 (x : K.El .u64) : UInt64 := x
@[noinline] def ofFloat (x : K.El .float) : Float := x
@[noinline] def app (f : K.El .fn) (x : K.El .u8) : K.El .u64 := f x

structure S where
  x : K.El .u64
  y : UInt8
@[noinline] def mkS (x : UInt64) (y : UInt8) : S := ⟨x, y⟩

example : ofU8 (idEl .u8 (toU8 200)) = 200 := by native_decide
example : ofU64 (idEl .u64 (toU64 0xFFFFFFFFFFFFFFFF)) = 0xFFFFFFFFFFFFFFFF := by native_decide
example : ofU64 (app (fun x => x.toUInt64 + 0xFFFFFFFFFFFFFF00) (toU8 200)) = 0xFFFFFFFFFFFFFFC8 := by native_decide
example : (ofU64 (mkS 0xFFFFFFFFFFFFFFFF 3).x, (mkS 0xFFFFFFFFFFFFFFFF 3).y) = (0xFFFFFFFFFFFFFFFF, 3) := by native_decide
/-- info: 1.500000 -/
#guard_msgs in #eval ofFloat (idEl .float (1.5 : Float))

/-! ## Constructors, and recursors -/

def zs : List Z := [.a, .b]
/-- info: 2 -/
#guard_msgs in #eval zs.length

/--
error: code generator does not support recursor `Z.rec` yet, consider using 'match ... with' and/or structural recursion
-/
#guard_msgs in def Z.g (t : Z) : Nat := Z.rec (motive := fun _ => Nat) 1 1 t
