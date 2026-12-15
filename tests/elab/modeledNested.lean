/-!
Types nested in a modeled inductive type: in `Quot`, in a function from `Lean.Interval`, and in a
universe with a code for its parameter, and in other types that use a parameter in a field's type,
in an index, or not at all.

* The `inductive` command does not build such a declaration: the recursor it would state over the
  nested `Quot` has no premise that the minor premise respects the relation.
* `modeled_inductive` declares one, with the interface of `Quot` itself: a non-dependent recursor
  (here a paramorphism), whose map over the nested type is unfolded into recursors over `Quot` and
  `List`, so that each rule recurses on a field.
* A decoder that computes its type's parameter makes that parameter non-positive. The parameter is
  an argument of the decoder, so the occurrence is found.
-/
universe u v

/-! ## The `inductive` command -/

/-- error: `Quot.rec` is not a recursor -/
#guard_msgs in
inductive MT₀ where
  | leaf : MT₀
  | node : Quot (fun (_ _ : List MT₀) => True) → MT₀

/-! ## A paramorphism through `Quot` and `List` -/

modeled_inductive MT : Type where
  | leaf : MT
  | node (q : Quot (fun (_ _ : List MT) => True)) : MT
  recursor para {β : Type v} (lf : β) (alg : Quot (fun (_ _ : List (MT × β)) => True) → β) (t : MT) : β
    | leaf => lf
    | node q => alg (MT.paraQ lf alg q)
  recursor paraQ {β : Type v} (lf : β) (alg : Quot (fun (_ _ : List (MT × β)) => True) → β)
      (q : Quot (fun (_ _ : List MT) => True)) : Quot (fun (_ _ : List (MT × β)) => True)
    | mk l => Quot.mk _ (MT.paraL lf alg l)
  recursor paraL {β : Type v} (lf : β) (alg : Quot (fun (_ _ : List (MT × β)) => True) → β)
      (l : List MT) : List (MT × β)
    | nil => []
    | cons t l => (t, MT.para lf alg t) :: MT.paraL lf alg l
model
  MT := Bool
  leaf := false
  node := fun _ => true
  para := fun lf alg b => cond b (alg (Quot.mk _ [])) lf
  paraQ := fun _ _ _ => Quot.mk _ []
  paraL := fun lf alg l => l.map fun b => (b, cond b (alg (Quot.mk _ [])) lf)
  rule para leaf := fun _ _ => rfl
  rule para node := fun _ _ _ => rfl
  rule paraQ mk := fun _ _ _ => Quot.sound trivial
  rule paraL nil := fun _ _ => rfl
  rule paraL cons := fun _ _ _ _ => rfl

example : (MT.node (Quot.mk _ [.leaf, .node (Quot.mk _ [])])).para 0
    (fun q => Quot.lift (fun _ => 1) (fun _ _ _ => rfl) q) = 1 := rfl

/-! ## Paths: a function from the interval -/

modeled_inductive P : Type where
  | pt (n : Nat) : P
  | path (f : Lean.Interval → P) : P
  recursor start (p : P) : Nat
    | pt n => n
    | path f => P.start (f .zero)
model
  P := Nat
  pt := fun n => n
  path := fun f => f .zero
  start := fun n => n
  rule start pt := fun _ => rfl
  rule start path := fun _ => rfl

example (f : Lean.Interval → P) : (P.path f).start = (f .one).start :=
  congrArg (fun i => (f i).start) Lean.Interval.seg

/-! ## A universe with a code for its parameter -/

modeled_inductive Uα (α : Type) : Type where
  recursor El (a : Uα α) : Type
    | code => α
  | code : Uα α
model
  Uα := fun _ => PUnit
  El := fun {α} _ => α
  code := ⟨⟩
  rule El code := rfl

/-- error: (kernel) a type of the declaration occurs in a non-positive position in a field of 'T.c' -/
#guard_msgs in
modeled_inductive T : Type where
  | c (u : Uα T) (f : Uα.El u → T) : T
model
  T := Unit
  c := fun _ _ => ()

/-! ## Other nested types

A declared type is followed through the constructors of the type it is nested in, at the parameters
given. It may not occur in an index, or in a field whose type is not, after `whnf`, a function into
an inductive type. -/

-- in a proposition: the field is a proof, which no rule reads
modeled_inductive N₁ : Type where
  | c (h : Nonempty N₁) : N₁
model
  N₁ := Unit
  c := fun _ => ()
/-- error: (kernel) a type of the declaration occurs in a non-positive position in a field of 'N₂.c' -/
#guard_msgs in
modeled_inductive N₂ : Type where
  | c (h : Nonempty (N₂ → N₂)) : N₂
model
  N₂ := Unit
  c := fun _ => ()
-- a recursor into data over the nested proposition
/--
error: (kernel) 'N₃.r' eliminates 'Nonempty' into data, but 'Nonempty' can be a proposition and does not have large elimination
-/
#guard_msgs in
modeled_inductive N₃ : Type where
  | c (h : Nonempty N₃) : N₃
  recursor r (h : Nonempty N₃) : Nat
    | intro _ => 0
model
  N₃ := Unit
  c := fun _ => ()
  r := fun _ => 0
  rule r intro := fun _ => rfl
-- `Acc.intro` takes a function from the type
/-- error: (kernel) a type of the declaration occurs in a non-positive position in a field of 'A₁.c' -/
#guard_msgs in
modeled_inductive A₁ : Type where
  | c (x : A₁) (h : Acc (fun (_ _ : A₁) => True) x) : A₁
model
  A₁ := Unit
  c := fun _ _ => ()
-- a parameter that no field uses
inductive Phantom (α : Type u) where
  | mk
modeled_inductive Ph : Type where
  | c (p : Phantom (Ph → Ph)) : Ph
model
  Ph := Unit
  c := fun _ => ()
-- an equation between fields
modeled_inductive E₁ : Type where
  | c (a b : E₁) (h : a = b) : E₁
model
  E₁ := Unit
  c := fun _ _ _ => ()
-- an index that mentions the type
inductive Ix₂ (α : Type) : (α → α) → Type where
  | mk : Ix₂ α id
/--
error: (kernel) a type of the declaration occurs in a field of 'I₂.c' other than as the field's result at the declaration's parameters, or as a parameter of an inductive type
-/
#guard_msgs in
modeled_inductive I₂ : Type where
  | c (p : Ix₂ I₂ (fun x => x)) : I₂
model
  I₂ := Unit
  c := fun _ => ()
-- a field whose type is computed from a field
inductive Br (α : Type) where
  | mk (b : Bool) (x : if b then α else (α → α)) : Br α
/--
error: (kernel) a type of the declaration occurs in a field of 'B₁.c' other than as the field's result at the declaration's parameters, or as a parameter of an inductive type
-/
#guard_msgs in
modeled_inductive B₁ : Type where
  | c (p : Br B₁) : B₁
model
  B₁ := Unit
  c := fun _ => ()
-- parameters that are not the type itself
inductive Pr (p : Type × Type) where
  | mk (f : p.1 → p.2) : Pr p
/-- error: (kernel) a type of the declaration occurs in a non-positive position in a field of 'P₁.c' -/
#guard_msgs in
modeled_inductive P₁ : Type where
  | c (p : Pr (P₁, Nat)) : P₁
model
  P₁ := Unit
  c := fun _ => ()
inductive Fn (F : Nat → Type) where
  | mk (f : F 0 → F 1) : Fn F
/-- error: (kernel) a type of the declaration occurs in a non-positive position in a field of 'F₁.c' -/
#guard_msgs in
modeled_inductive F₁ : Type where
  | c (p : Fn (fun _ => F₁)) : F₁
model
  F₁ := Unit
  c := fun _ => ()
-- positive use of such parameters
inductive Pr' (p : Type × Type) where
  | mk (f : Nat → p.2) : Pr' p
modeled_inductive P₂ : Type where
  | c (p : Pr' (Nat, P₂)) : P₂
model
  P₂ := Unit
  c := fun _ => ()
