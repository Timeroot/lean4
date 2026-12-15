/-!
The shape the kernel requires of a modeled inductive declaration so that reduction terminates,
whatever its model:

* its types occur strictly positively in their constructors, also through an inductive type they
  are nested in;
* a rule calls the declaration's recursors only on a field of its constructor, fully applied;
* a recursor used in the declaration's types (a decoder) computes nothing that mentions them.

Each refused declaration here has a model, so it is consistent; its reduction would not terminate.
The accepted ones nest a declared type in a quotient and in `List`.
-/

/-! ## Strict positivity -/

/-- error: (kernel) a type of the declaration occurs in a non-positive position in a field of 'T.c' -/
#guard_msgs in
modeled_inductive T : Type where
  | c (f : T → T) : T
model
  T := Unit
  c := fun _ => ()

structure Pred (α : Type) where
  p : α → Prop

/-- error: (kernel) a type of the declaration occurs in a non-positive position in a field of 'T₂.c' -/
#guard_msgs in
modeled_inductive T₂ : Type where
  | c (f : Pred T₂) : T₂
model
  T₂ := Unit
  c := fun _ => ()

opaque F : Type → Type

/--
error: (kernel) a type of the declaration occurs in a field of 'T₃.c' other than as the field's result at the declaration's parameters, or as a parameter of an inductive type
-/
#guard_msgs in
modeled_inductive T₃ : Type where
  | c (f : F T₃) : T₃
model
  T₃ := Unit
  c := fun _ => ()

-- at other parameters
/--
error: (kernel) a type of the declaration occurs in a field of 'T₄.c' other than as the field's result at the declaration's parameters, or as a parameter of an inductive type
-/
#guard_msgs in
modeled_inductive T₄ (α : Type) : Type where
  | c (f : T₄ (α × α)) : T₄ α
model
  T₄ := fun _ => Unit
  c := fun _ => ()

-- a definition that unfolds to a positive occurrence
modeled_inductive T₅ : Type where
  | leaf : T₅
  | c (f : Nat → id (List T₅)) : T₅
model
  T₅ := Unit
  leaf := ()
  c := fun _ => ()

/-! ## Nested in a type that uses its parameter negatively -/

universe u

inductive DNot (T : Type u) where
  | mk (f : T → Empty) : DNot T

inductive SelfMap (T : Type u) where
  | mk (f : T → T) : SelfMap T

-- `inductive` finds no model: the inductive type its model is built from is refused
/--
error: (kernel) arg #1 of 'BadNested._enc._nested.SelfMap_1.mk' has a non positive occurrence of the datatypes being declared
-/
#guard_msgs in
inductive BadNested where
  | mk (s : SelfMap BadNested) : BadNested

/--
error: (kernel) arg #1 of 'BadNot._enc._nested.DNot_1.mk' has a non positive occurrence of the datatypes being declared
-/
#guard_msgs in
inductive BadNot where
  | mk (s : DNot BadNot) : BadNot

-- under positive wrappers
/--
error: (kernel) arg #1 of 'BadDeep._enc._nested.SelfMap_4.mk' has a non positive occurrence of the datatypes being declared
-/
#guard_msgs in
inductive BadDeep where
  | mk (s : List (Option (SelfMap BadDeep) × Nat)) : BadDeep

/--
error: (kernel) arg #1 of 'BadA._enc._nested.SelfMap_1.mk' has a non positive occurrence of the datatypes being declared
-/
#guard_msgs in
mutual
inductive BadA where
  | mk (s : SelfMap BadB) : BadA
inductive BadB where
  | mk (a : BadA) : BadB
end

-- with a model, `Unit`, the shape is what refuses them
/--
error: (kernel) a type of the declaration occurs in a non-positive position in a field of 'BadNested'.mk'
-/
#guard_msgs in
modeled_inductive BadNested' : Type where
  | mk (s : SelfMap BadNested') : BadNested'
model
  BadNested' := Unit
  mk := fun _ => ()

/-- error: (kernel) a type of the declaration occurs in a non-positive position in a field of 'BadNot'.mk' -/
#guard_msgs in
modeled_inductive BadNot' : Type where
  | mk (s : DNot BadNot') : BadNot'
model
  BadNot' := Unit
  mk := fun _ => ()

/--
error: (kernel) a type of the declaration occurs in a non-positive position in a field of 'BadDeep'.mk'
-/
#guard_msgs in
modeled_inductive BadDeep' : Type where
  | mk (s : List (Option (SelfMap BadDeep') × Nat)) : BadDeep'
model
  BadDeep' := Unit
  mk := fun _ => ()

-- a positive wrapper
inductive Wrap (T : Type u) where
  | mk (f : Nat → T) : Wrap T

inductive Good where
  | leaf
  | mk (s : Wrap (List Good)) : Good

/-! ## Rules call recursors on fields -/

/-- error: (kernel) the rule of 'N.f' for 'N.s' uses 'N.f' other than applied to a field of 'N.s' -/
#guard_msgs in
modeled_inductive N : Type where
  | z : N
  | s (n : N) : N
  recursor f (n : N) : Nat
    | z => 0
    | s n => N.f (N.s n)
model
  N := Unit
  z := ()
  s := fun _ => ()
  f := fun _ => 0
  rule f z := rfl
  rule f s := fun _ => rfl

-- a recursor that is not applied to its major premise
/-- error: (kernel) the rule of 'N₂.f' for 'N₂.s' uses 'N₂.f' other than applied to a field of 'N₂.s' -/
#guard_msgs in
modeled_inductive N₂ : Type where
  | z : N₂
  | s (n : N₂) : N₂
  recursor f (k : N₂ → Nat) (n : N₂) : Nat
    | z => 0
    | s n => N₂.f (N₂.f k) n
model
  N₂ := Unit
  z := ()
  s := fun _ => ()
  f := fun _ _ => 0
  rule f z := fun _ => rfl
  rule f s := fun _ _ => rfl

-- on a variable bound in the rule
/-- error: (kernel) the rule of 'N₃.f' for 'N₃.s' uses 'N₃.f' other than applied to a field of 'N₃.s' -/
#guard_msgs in
modeled_inductive N₃ : Type where
  | z : N₃
  | s (n : N₃) : N₃
  recursor f (n : N₃) : N₃ → Nat
    | z => fun _ => 0
    | s n => fun m => N₃.f m n
model
  N₃ := Unit
  z := ()
  s := fun _ => ()
  f := fun _ _ => 0
  rule f z := rfl
  rule f s := fun _ => rfl

-- on a field applied to arguments, and with a call in an argument
modeled_inductive W : Type where
  | leaf : W
  | sup (f : Nat → W) : W
  recursor depth (k : Nat) (w : W) : Nat
    | leaf => k
    | sup f => W.depth (W.depth k (f 0)) (f k)
model
  W := Unit
  leaf := ()
  sup := fun _ => ()
  depth := fun k _ => k
  rule depth leaf := fun _ => rfl
  rule depth sup := fun _ _ => rfl

/-! ## A decoder computes nothing that mentions the declaration -/

-- a universe with a code for itself
/--
error: (kernel) 'V.El' is used in the types of the declaration, so the rule for 'V.u' must not mention a type of the declaration
-/
#guard_msgs in
modeled_inductive V : Type 1 where
  recursor El (a : V) : Type 1
    | u => V
    | d _ => PUnit
  | u : V
  | d (f : V.El V.u → V) : V
model
  V := PUnit
  El := fun _ => PUnit
  u := ⟨⟩
  d := fun _ => ⟨⟩
  rule El u := rfl
  rule El d := fun _ => rfl

-- through another recursor
/--
error: (kernel) 'V₂.El'' is used in the types of the declaration, so the rule for 'V₂.u' must not mention a type of the declaration
-/
#guard_msgs in
modeled_inductive V₂ : Type 1 where
  recursor El' (a : V₂) : Type 1
    | u => V₂
    | d _ => PUnit
  recursor El (a : V₂) : Type 1
    | u => V₂.El' V₂.u
    | d _ => PUnit
  | u : V₂
  | d (f : V₂.El V₂.u → V₂) : V₂
model
  V₂ := PUnit
  El' := fun _ => PUnit
  El := fun _ => PUnit
  u := ⟨⟩
  d := fun _ => ⟨⟩
  rule El' u := rfl
  rule El' d := fun _ => rfl
  rule El u := rfl
  rule El d := fun _ => rfl

/-! ## Nested in a quotient -/

/-- Trees whose nodes hold a list of subtrees up to the relation that relates all lists. -/
modeled_inductive MT : Type where
  | leaf : MT
  | node (q : Quot (fun (_ _ : List MT) => True)) : MT
  recursor height (t : MT) : Nat
    | leaf => 0
    | node q => MT.heightQ q
  recursor heightQ (q : Quot (fun (_ _ : List MT) => True)) : Nat
    | mk _ => 1
model
  MT := Bool
  leaf := false
  node := fun _ => true
  height := fun b => cond b 1 0
  heightQ := fun _ => 1
  rule height leaf := rfl
  rule height node := fun _ => rfl
  rule heightQ mk := fun _ => rfl

example (l : List MT) : (MT.node (Quot.mk _ l)).height = 1 := rfl
example (l₁ l₂ : List MT) : MT.node (Quot.mk _ l₁) = MT.node (Quot.mk _ l₂) := congrArg _ (Quot.sound trivial)
