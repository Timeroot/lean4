/-!
The `modeled_inductive` command: inductive types admitted by an exhibited model, declared from
their signature, recursors with computation rules, and the model's terms and proofs.

* An interval, with a path `seg` between its points, which proves function extensionality.
* Theorems the model proves, which `#print axioms` follows to the model.
* Induction-recursion: a universe of codes `U` with its decoder `El`.
* Induction-induction: contexts `Ctx` and the types `Ty : Ctx → Type` in them.
* A structure-like type, with projections and eta, and a proposition with one constructor.
* A type with one constructor and no projections in its model, which is not a structure.
* A quotient in `Sort u`, refused since its `lift` would read a proof.
* Declarations the command refuses.
-/

universe u v

/-! ## An interval -/

/-- An interval. -/
modeled_inductive Iv : Type where
  /-- One end. -/
  | zero : Iv
  | one : Iv
  /-- Maps the interval along an equality. -/
  recursor lift {α : Sort u} (a b : α) (h : a = b) (i : Iv) : α
    | zero => a
    | one => b
  /-- The path between the ends. -/
  theorem seg : Iv.zero = Iv.one
model
  Iv := PUnit
  zero := PUnit.unit
  one := PUnit.unit
  lift := fun a _ _ _ => a
  seg := rfl
  rule lift zero := fun _ _ _ => rfl
  rule lift one := fun _ _ h => h

/--
info: recursor Iv.lift.{u} {α : Sort u} (a b : α) (h : a = b) (i : Iv) : α
number of parameters: 0
number of motives: 0
number of minor premises: 4 (positions 1–4)
number of indices: 0
major premise position: 5
rules:
  Iv.lift a b h Iv.zero
    ==> a
  Iv.lift a b h Iv.one
    ==> b
-/
#guard_msgs in #print Iv.lift

example {α : Sort u} (a b : α) (h : a = b) : Iv.lift a b h .one = b := rfl

theorem funext' {α : Sort u} {β : α → Sort v} {f g : (x : α) → β x} (h : ∀ x, f x = g x) : f = g :=
  congrArg (fun i x => Iv.lift (f x) (g x) (h x) i) Iv.seg

/-- info: 'funext'' does not depend on any axioms -/
#guard_msgs in #print axioms funext'

/-! ## Theorems the model proves -/

/--
info: theorem Iv.seg : Iv.zero = Iv.one
-/
#guard_msgs in #print Iv.seg

/-- info: 'Iv.seg' does not depend on any axioms -/
#guard_msgs in #print axioms Iv.seg

-- with parameters, implicit unless a binder such as `(α)` says otherwise, and its own universes
modeled_inductive Sq (α : Type) : Type where
  | mk (a : α) : Sq α
  | pt : Sq α
  theorem sound.{w} (a b : α) (_ : ULift.{w} Unit) : Sq.mk a = Sq.mk b
  theorem triv : True = True
model
  Sq := fun _ => PUnit
  mk := fun _ => PUnit.unit
  pt := PUnit.unit
  sound := fun _ _ _ => rfl
  -- a proof with an axiom, which the theorem rests on
  triv := propext Iff.rfl

/-- info: Sq.sound.{w} {α : Type} (a b : α) : ∀ (x : ULift Unit), Sq.mk a = Sq.mk b -/
#guard_msgs in #check Sq.sound

theorem uses_triv : True = True := Sq.triv (α := Nat)

/-- info: 'uses_triv' depends on axioms: [propext] -/
#guard_msgs in #print axioms uses_triv

/-- info: 'Sq.sound' depends on axioms: [propext] -/
#guard_msgs in #print axioms Sq.sound

/-! ## Induction-recursion: a universe of codes and its decoder -/

namespace UElModel
noncomputable section

inductive Code : Type → Type 1
  | nat : Code Nat
  | pi {A : Type} {B : A → Type} (a : Code A) (b : (x : A) → Code (B x)) : Code ((x : A) → B x)

def U : Type 1 := (A : Type) × Code A
def El (a : U) : Type := a.1
def U.nat : U := ⟨Nat, .nat⟩
def U.pi (a : U) (b : El a → U) : U := ⟨(x : El a) → El (b x), .pi a.2 fun x => (b x).2⟩
def U.rec {motive : U → Sort u} (nat : motive U.nat)
    (pi : (a : U) → (b : El a → U) → motive a → ((x : El a) → motive (b x)) → motive (U.pi a b))
    (t : U) : motive t :=
  Code.rec (motive := fun A c => motive ⟨A, c⟩) nat
    (fun {A B} a b iha ihb => pi ⟨A, a⟩ (fun x => ⟨B x, b x⟩) iha ihb) t.2

end
end UElModel

modeled_inductive U : Type 1 where
  /-- The type a code stands for. -/
  recursor El (a : U) : Type
    | nat => Nat
    | pi a b => (x : U.El a) → U.El (b x)
  | nat : U
  | pi (a : U) (b : U.El a → U) : U
  recursor rec {motive : U → Sort u} (nat : motive U.nat)
      (pi : (a : U) → (b : U.El a → U) → motive a → ((x : U.El a) → motive (b x)) → motive (U.pi a b))
      (t : U) : motive t
    | nat => nat
    | pi a b => pi a b (U.rec (motive := motive) nat pi a) (fun x => U.rec (motive := motive) nat pi (b x))
model
  U := UElModel.U
  El := UElModel.El
  nat := UElModel.U.nat
  pi := UElModel.U.pi
  rec := @UElModel.U.rec
  rule El nat := rfl
  rule El pi := fun _ _ => rfl
  rule rec nat := by intros; rfl
  rule rec pi := by intros; rfl

/-- info: U.El (a : U) : Type -/
#guard_msgs in #check U.El

/--
info: recursor U.rec.{u} {motive : U → Sort u} (nat : motive U.nat)
  (pi : (a : U) → (b : a.El → U) → motive a → ((x : a.El) → motive (b x)) → motive (a.pi b)) (t : U) : motive t
number of parameters: 0
number of motives: 1 (position 1)
number of minor premises: 2 (positions 2–3)
number of indices: 0
major premise position: 4
rules:
  U.rec nat pi U.nat
    ==> nat
  U.rec nat pi (a.pi b)
    ==> pi a b (U.rec nat pi a) fun x => U.rec nat pi (b x)
-/
#guard_msgs in #print U.rec

example (a : U) (b : a.El → U) : (U.pi a b).El = ((x : a.El) → (b x).El) := rfl

noncomputable def depth : U → Nat :=
  U.rec (motive := fun _ => Nat) 0 fun _ _ n _ => n + 1

theorem depth_two : depth (U.pi (U.pi U.nat fun _ => U.nat) fun _ => U.nat) = 2 := rfl

/-- info: 'depth_two' does not depend on any axioms -/
#guard_msgs in #print axioms depth_two

/-! ## Induction-induction: contexts and the types in them -/

namespace CtxTyModel
noncomputable section

inductive PreTy where
  | base
  | pi (A B : PreTy)

inductive PreCtx where
  | nil
  | ext (γ : PreCtx) (A : PreTy)

inductive WTy : PreCtx → PreTy → Type
  | base {γ} : WTy γ .base
  | pi {γ A B} : WTy γ A → WTy (.ext γ A) B → WTy γ (.pi A B)

inductive WCtx : PreCtx → Type
  | nil : WCtx .nil
  | ext {γ A} : WCtx γ → WTy γ A → WCtx (.ext γ A)

def Ctx : Type := (γ : PreCtx) × WCtx γ
def Ty (Γ : Ctx) : Type := (A : PreTy) × WTy Γ.1 A
def Ctx.nil : Ctx := ⟨.nil, .nil⟩
def Ctx.ext (Γ : Ctx) (A : Ty Γ) : Ctx := ⟨.ext Γ.1 A.1, .ext Γ.2 A.2⟩
def Ty.base (Γ : Ctx) : Ty Γ := ⟨.base, .base⟩
def Ty.pi (Γ : Ctx) (A : Ty Γ) (B : Ty (Ctx.ext Γ A)) : Ty Γ := ⟨.pi A.1 B.1, .pi A.2 B.2⟩

def Ctx.len : Ctx → Nat := fun Γ => WCtx.rec (motive := fun _ _ => Nat) 0 (fun _ _ n => n + 1) Γ.2

end
end CtxTyModel

modeled_inductive Ctx : Type where
  | nil : Ctx
  | ext (Γ : Ctx) (A : Ty Γ) : Ctx
  /-- The length of a context. -/
  recursor len (Γ : Ctx) : Nat
    | nil => 0
    | ext Γ _ => Ctx.len Γ + 1
  type Ty : Ctx → Type
  | base (Γ : Ctx) : Ty Γ
  | pi (Γ : Ctx) (A : Ty Γ) (B : Ty (Ctx.ext Γ A)) : Ty Γ
model
  Ctx := CtxTyModel.Ctx
  Ty := CtxTyModel.Ty
  nil := CtxTyModel.Ctx.nil
  ext := CtxTyModel.Ctx.ext
  base := CtxTyModel.Ty.base
  pi := CtxTyModel.Ty.pi
  len := CtxTyModel.Ctx.len
  rule len nil := rfl
  rule len ext := fun _ _ => rfl

/-- info: Ctx.ext (Γ : Ctx) (A : Ty Γ) : Ctx -/
#guard_msgs in #check Ctx.ext

example : (Ctx.ext (Ctx.ext .nil (.base _)) (.pi _ (.base _) (.base _))).len = 2 := rfl

/-! ## A structure-like type, and a proposition -/

modeled_inductive P (α β : Type) : Type where
  | mk (fst : α) (snd : β) : P α β
  recursor elim {motive : P α β → Sort u} (mk : (a : α) → (b : β) → motive (P.mk a b)) (p : P α β) : motive p
    | mk a b => mk a b
model
  P := Prod
  mk := Prod.mk
  elim := fun mk p => mk p.1 p.2
  rule elim mk := fun _ _ _ => rfl
  proj mk fst := fun _ _ p => p.1
  proj mk snd := fun _ _ p => p.2
  proj_eq mk fst := fun _ _ _ _ => HEq.rfl
  proj_eq mk snd := fun _ _ _ _ => HEq.rfl
  eta P := fun _ _ _ => rfl

-- `P` is a structure: eta, and `proj` reduces
example (p : P Nat Nat) : p = P.mk p.1 p.2 := rfl
example : (P.mk 1 2).2 = 2 := rfl

modeled_inductive Tr : Prop where
  | intro : Tr
  recursor elim {motive : Tr → Prop} (intro : motive Tr.intro) (t : Tr) : motive t
model
  Tr := True
  intro := True.intro
  elim := fun h _ => h
  eta Tr := fun _ _ h => h

-- an eliminator into propositions has no rules: proof irrelevance gives this
example (t : Tr) : Tr.elim (motive := fun _ => True) trivial t = trivial := rfl

-- with no projections and no eta, a type with one constructor has no projections: `Qt.mk` is not
-- injective
modeled_inductive Qt (α : Sort u) : Sort (max 1 u) where
  | mk (a : α) : Qt α
  recursor lift {β : Sort v} (f : α → β) (h : ∀ a b, f a = f b) (q : Qt α) : β
    | mk a => f a
  theorem sound (a b : α) : Qt.mk a = Qt.mk b
model
  Qt := fun α => Quot fun (_ _ : α) => True
  mk := Quot.mk _
  lift := fun f h => Quot.lift f fun a b _ => h a b
  sound := fun _ _ => Quot.sound trivial
  rule lift mk := fun _ _ _ => rfl

/--
error: invalid projection
  q.1
from type
  Qt Nat
-/
#guard_msgs in
example (q : Qt Nat) : Nat := q.1

example : Qt.mk 1 = Qt.mk 2 := Qt.sound _ _

-- in `Sort u` a quotient of a proposition is a proposition, so `lift` would read a proof
/--
error: (kernel) 'Qs.lift' eliminates 'Qs' into data, but 'Qs' can be a proposition and does not have large elimination
-/
#guard_msgs in
modeled_inductive Qs (α : Sort u) : Sort u where
  | mk (a : α) : Qs α
  recursor lift {β : Sort v} (f : α → β) (h : ∀ a b, f a = f b) (q : Qs α) : β
    | mk a => f a
model
  Qs := fun α => α
  mk := fun a => a
  lift := fun f _ => f
  rule lift mk := fun _ _ _ => rfl

-- the parameters are implicit in the constructors unless a binder such as `(α)` says otherwise
modeled_inductive Two (α : Type) : Type where
  | a (α) : Two α
  | b : Two α
model
  Two := fun _ => Bool
  a := fun _ => true
  b := false

/-- info: Two.a (α : Type) : Two α -/
#guard_msgs in #check Two.a
/-- info: @Two.b : {α : Type} → Two α -/
#guard_msgs in #check @Two.b

-- binders that only name a premise are not unused variables
set_option linter.unusedVariables true in
modeled_inductive Iv' : Type where
  | zero : Iv'
  | one : Iv'
  recursor lift {α : Sort u} (a b : α) (h : a = b) (i : Iv') : α
    | zero => a
    | one => b
model
  Iv' := PUnit
  zero := PUnit.unit
  one := PUnit.unit
  lift := fun a _ _ _ => a
  rule lift zero := fun _ _ _ => rfl
  rule lift one := fun _ _ h => h

/-! ## Refused declarations -/

/-- error: the model has no term for `Iv₁.seg` -/
#guard_msgs in
modeled_inductive Iv₁ : Type where
  | zero : Iv₁
  | one : Iv₁
  theorem seg : Iv₁.zero = Iv₁.one
model
  Iv₁ := PUnit
  zero := PUnit.unit
  one := PUnit.unit

-- a point that is not of the model's type
/--
error: Type mismatch
  0
has type
  Nat
but is expected to have type
  PUnit
-/
#guard_msgs in
modeled_inductive Iv₂ : Type where
  | zero : Iv₂
model
  Iv₂ := PUnit
  zero := (0 : Nat)

-- a rule that does not hold of the model
/--
error: Type mismatch
  rfl
has type
  ?m.5 = ?m.5
but is expected to have type
  true = false
-/
#guard_msgs in
modeled_inductive Iv₃ : Type where
  | zero : Iv₃
  | one : Iv₃
  recursor toBool (i : Iv₃) : Bool
    | zero => true
    | one => false
model
  Iv₃ := PUnit
  zero := PUnit.unit
  one := PUnit.unit
  toBool := fun _ => true
  rule toBool zero := rfl
  rule toBool one := rfl

/--
error: unknown constructor `two`
-/
#guard_msgs in
modeled_inductive Iv₄ : Type where
  | zero : Iv₄
  recursor r (i : Iv₄) : Nat
    | two => 0
model
  Iv₄ := PUnit
  zero := PUnit.unit
  r := fun _ => 0

/--
error: `Iv₅.zero` has 0 fields, but the rule binds 1
-/
#guard_msgs in
modeled_inductive Iv₅ : Type where
  | zero : Iv₅
  recursor r (i : Iv₅) : Nat
    | zero x => 0
model
  Iv₅ := PUnit
  zero := PUnit.unit
  r := fun _ => 0

/--
error: `Iv₆.r` has more than one rule for `Iv₆.zero`
-/
#guard_msgs in
modeled_inductive Iv₆ : Type where
  | zero : Iv₆
  recursor r (i : Iv₆) : Nat
    | zero => 0
    | zero => 1
model
  Iv₆ := PUnit
  zero := PUnit.unit
  r := fun _ => 0

-- the model is in terms of what exists already
/--
error: the model of `Iv₇` must not mention the declared constants or the parameters
-/
#guard_msgs in
modeled_inductive Iv₇ : Type where
  | zero : Iv₇
model
  Iv₇ := Iv₇
  zero := PUnit.unit

/--
error: the major premise of a recursor must be of an inductive type, not
  Iv₈ → Iv₈
-/
#guard_msgs in
modeled_inductive Iv₈ : Type where
  | zero : Iv₈
  recursor bad (f : Iv₈ → Iv₈) : Nat
model
  Iv₈ := PUnit
  zero := PUnit.unit
  bad := fun _ => 0

/--
error: a theorem of a modeled inductive declaration must be a proposition, not
  Nat
-/
#guard_msgs in
modeled_inductive Iv₉ : Type where
  | zero : Iv₉
  | one : Iv₉
  theorem n : Nat
model
  Iv₉ := PUnit
  zero := PUnit.unit
  one := PUnit.unit
  n := 0

-- a theorem that does not hold of the model
/--
error: Type mismatch
  rfl
has type
  true = true
but is expected to have type
  true = false
-/
#guard_msgs in
modeled_inductive Iv₁₀ : Type where
  | zero : Iv₁₀
  | one : Iv₁₀
  recursor toBool (i : Iv₁₀) : Bool
  theorem ne : Iv₁₀.toBool Iv₁₀.zero = Iv₁₀.toBool Iv₁₀.one
model
  Iv₁₀ := Bool
  zero := true
  one := false
  toBool := fun b => b
  ne := (rfl : true = true)
