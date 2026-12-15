/-!
Types nested in a modeled inductive type: in `Quot`, in a function from `Lean.Interval`, and in a
universe with a code for its parameter.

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
