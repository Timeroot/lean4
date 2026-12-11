prelude
/-!
The model's proofs are stated with `Eq`, so `Eq` must be equality: an inductive type whose recursor
the kernel builds. A modeled `Eq`, whose model here relates any two terms, would let the rules of a
later declaration be "proved" without holding, so it is refused.
-/

universe u

inductive Tru : Prop where
  | intro : Tru

modeled_inductive Eq {α : Sort u} : α → α → Prop where
  | refl (a : α) : Eq a a
  theorem any (a b : α) : Eq a b
model
  Eq := fun _ _ => Tru
  refl := fun _ => Tru.intro
  any := fun _ _ => Tru.intro
