import Lean
/-!
Constructing an inductive-recursive type using a modeled inductive. While this can always be done
"one universe up", putting it into its most natural universe requires an additional closure axiom,
which we declare as `axiom mahlo` below, because of its relationship to Mahlo cardinals. The
inductive-recursive type we construct is

```
mutual
  inductive U : Type where
    | nat : U
    | pi (a : U) (b : El a → U) : U
  def El : U → Type
    | .nat => Nat
    | .pi a b => (x : El a) → El (b x)
end
```

and then we validate that this reduces and computes.
-/

universe u

/-! ## Stages over a well-founded order -/

/-- One layer of codes over the codes `P`, which decode by `E`. -/
inductive Step (P : Type) (E : P → Type) : Type where
  | nat : Step P E
  | pi (a : P) (b : E a → P) : Step P E

/-- A layer's decoding. -/
def Step.dec {P : Type} {E : P → Type} : Step P E → Type
  | .nat => Nat
  | .pi a b => (x : E a) → E (b x)

/-- A stage: its codes and their decoding. -/
abbrev Fam : Type 1 := (C : Type) × (C → Type)

/-- A code of an earlier stage. -/
structure Pred {L : Type} (lt : L → L → Prop) (i : L) (prev : ∀ j, lt j i → Fam) : Type where
  stage : L
  lower : lt stage i
  code : (prev stage lower).1

def Pred.dec {L : Type} {lt : L → L → Prop} {i : L} {prev : ∀ j, lt j i → Fam} (p : Pred lt i prev) : Type :=
  (prev p.stage p.lower).2 p.code

def stepFam {L : Type} (lt : L → L → Prop) (i : L) (prev : ∀ j, lt j i → Fam) : Fam :=
  ⟨Step (Pred lt i prev) Pred.dec, Step.dec⟩

/-- The stages, by well-founded recursion. -/
noncomputable def fam {L : Type} (lt : L → L → Prop) (wf : WellFounded lt) : L → Fam := wf.fix (stepFam lt)

theorem fam_eq {L : Type} (lt : L → L → Prop) (wf : WellFounded lt) (i : L) :
    fam lt wf i = stepFam lt i (fun j _ => fam lt wf j) :=
  wf.fix_eq _ i

/-- A code of some stage. -/
abbrev Raw {L : Type} (lt : L → L → Prop) (wf : WellFounded lt) : Type := (i : L) × (fam lt wf i).1

noncomputable def Raw.El {L : Type} {lt : L → L → Prop} {wf : WellFounded lt} (t : Raw lt wf) : Type :=
  (fam lt wf t.1).2 t.2

/-! ## The axiom -/

/-- Reflection for this signature: stages, well-founded, with a first stage for `nat` and a
stage above any `pi a b`'s fields. -/
structure Reflection where
  L : Type
  lt : L → L → Prop
  wf : WellFounded lt
  base : L
  bound : (a : Raw lt wf) → (b : a.El → Raw lt wf) → {i : L // lt a.1 i ∧ ∀ x, lt (b x).1 i}

axiom mahlo : Reflection

/-! ## The model -/

noncomputable section
namespace Model

abbrev lt := mahlo.lt
abbrev R := Raw mahlo.lt mahlo.wf
abbrev F (i : mahlo.L) : Fam := fam mahlo.lt mahlo.wf i
abbrev Code (i : mahlo.L) : Type := Step (Pred lt i fun j _ => F j) Pred.dec

theorem carrier_eq (i : mahlo.L) : (F i).1 = Code i := congrArg Sigma.fst (fam_eq _ _ i)

/-- A code at stage `i` from one layer over the earlier stages. -/
def roll (i : mahlo.L) (s : Code i) : R := ⟨i, cast (carrier_eq i).symm s⟩

theorem dec_cast {X Y : Fam} (h : X = Y) (s : Y.1) : X.2 (cast (congrArg Sigma.fst h).symm s) = Y.2 s := by
  subst h; rfl

theorem El_roll (i : mahlo.L) (s : Code i) : (roll i s).El = Step.dec s := dec_cast (fam_eq _ _ i) s

def lower (a : R) {i : mahlo.L} (h : lt a.1 i) : Pred lt i (fun j _ => F j) := ⟨a.1, h, a.2⟩

def rollPi (i : mahlo.L) (a : R) (b : a.El → R) (ha : lt a.1 i) (hb : ∀ x, lt (b x).1 i) : R :=
  roll i (.pi (lower a ha) fun x => lower (b x) (hb x))

theorem rollPi_congr {i i' : mahlo.L} (e : i = i') (a : R) (b : a.El → R) ha hb ha' hb' :
    rollPi i a b ha hb = rollPi i' a b ha' hb' := by
  subst e; rfl

/-- `nat` at the first stage, and `pi a b` at the stage above its fields. -/
def rawNat : R := roll mahlo.base .nat
def rawPi (a : R) (b : a.El → R) : R := rollPi (mahlo.bound a b).1 a b (mahlo.bound a b).2.1 (mahlo.bound a b).2.2

/-- A code is canonical if it is at the stage `rawNat` and `rawPi` choose, and so are its fields. -/
def canonStep (i : mahlo.L) (ih : ∀ j, lt j i → (F j).1 → Prop) : Code i → Prop
  | .nat => i = mahlo.base
  | .pi p b => ih p.stage p.lower p.code ∧ (∀ x, ih (b x).stage (b x).lower (b x).code) ∧
      i = (mahlo.bound ⟨p.stage, p.code⟩ fun x => ⟨(b x).stage, (b x).code⟩).1

def canonAt : (i : mahlo.L) → (F i).1 → Prop :=
  mahlo.wf.fix fun i ih c => canonStep i ih (cast (carrier_eq i) c)

theorem canon_roll (i : mahlo.L) (s : Code i) :
    canonAt i (cast (carrier_eq i).symm s) = canonStep i (fun j _ => canonAt j) s := by
  rw [canonAt, WellFounded.fix_eq, cast_cast]; rfl

abbrev U : Type := {t : R // canonAt t.1 t.2}

def El (t : U) : Type := t.1.El

def U.nat : U := ⟨rawNat, by show canonAt mahlo.base (cast _ _); rw [canon_roll]; rfl⟩

def U.pi (a : U) (b : El a → U) : U :=
  ⟨rawPi a.1 fun x => (b x).1, by
    show canonAt (mahlo.bound a.1 fun x => (b x).1).1 (cast _ _); rw [canon_roll]; exact ⟨a.2, fun x => (b x).2, rfl⟩⟩

theorem El_nat : El U.nat = Nat := El_roll _ _
theorem El_pi (a : U) (b : El a → U) : El (U.pi a b) = ((x : El a) → El (b x)) := El_roll _ _

/-- Eliminate a value along a cast, by eliminating its image. -/
def castRec.{w, w'} {α β : Sort w} (e : α = β) {M : α → Sort w'} (f : (b : β) → M (cast e.symm b)) (a : α) :
    M a :=
  (cast_cast e e.symm a ▸ f (cast e a) : M (cast (e.trans e.symm) a))

theorem castRec_cast.{w, w'} {α β : Sort w} (e : α = β) {M : α → Sort w'} (f : (b : β) → M (cast e.symm b))
    (b : β) : castRec e f (cast e.symm b) = f b := by
  subst e; rfl

section
variable {motive : U → Sort u} (nat : motive U.nat)
  (pi : (a : U) → (b : El a → U) → motive a → ((x : El a) → motive (b x)) → motive (U.pi a b))

/-- The recursion at stage `i`: by cases on the layer, each case a constructor's by canonicity. -/
def recStep (i : mahlo.L) (ih : ∀ j, lt j i → ∀ c (h : canonAt j c), motive ⟨⟨j, c⟩, h⟩) (c : (F i).1) :
    ∀ h : canonAt i c, motive ⟨⟨i, c⟩, h⟩ :=
  castRec (carrier_eq i) (M := fun c => ∀ h : canonAt i c, motive ⟨⟨i, c⟩, h⟩) (fun s h =>
    match s, h with
    | .nat, h =>
      have hi : i = mahlo.base := by rw [canon_roll] at h; exact h
      Eq.mpr (congrArg motive (Subtype.ext (by subst hi; rfl))) nat
    | .pi p b, h =>
      have h' := (canon_roll i _).mp h
      let a : U := ⟨⟨p.stage, p.code⟩, h'.1⟩
      let b' : El a → U := fun x => ⟨⟨(b x).stage, (b x).code⟩, h'.2.1 x⟩
      have e : (⟨⟨i, cast (carrier_eq i).symm (.pi p b)⟩, h⟩ : U) = U.pi a b' :=
        Subtype.ext (rollPi_congr h'.2.2 a.1 (fun x => (b' x).1) p.lower (fun x => (b x).lower) _ _)
      Eq.mpr (congrArg motive e)
        (pi a b' (ih p.stage p.lower p.code h'.1) fun x => ih (b x).stage (b x).lower (b x).code (h'.2.1 x))) c

def recAt : (i : mahlo.L) → ∀ c (h : canonAt i c), motive ⟨⟨i, c⟩, h⟩ :=
  mahlo.wf.fix (C := fun i => ∀ c (h : canonAt i c), motive ⟨⟨i, c⟩, h⟩) (recStep nat pi)

def U.rec (t : U) : motive t := recAt nat pi t.1.1 t.1.2 t.2

theorem recAt_eq (i : mahlo.L) (c : (F i).1) (h : canonAt i c) :
    recAt nat pi i c h = recStep nat pi i (fun j _ => recAt nat pi j) c h :=
  congrFun (congrFun (WellFounded.fix_eq _ _ i) c) h

theorem rec_nat : U.rec nat pi U.nat = nat :=
  (recAt_eq nat pi _ _ _).trans <| by unfold recStep; exact (congrFun (castRec_cast _ _ _) _).trans rfl

theorem rec_pi (a : U) (b : El a → U) :
    U.rec nat pi (U.pi a b) = pi a b (U.rec nat pi a) (fun x => U.rec nat pi (b x)) :=
  (recAt_eq nat pi _ _ _).trans <| by unfold recStep; exact (congrFun (castRec_cast _ _ _) _).trans rfl

end
end Model
end

/-! ## The declaration

The signature is written as axioms, and each rule's right-hand side as a definition over them,
in the namespace `Sig`. The kernel is given the same terms without the `Sig.` prefix. -/

namespace Sig
axiom U : Type
axiom El : U → Type
axiom U.nat : U
axiom U.pi (a : U) (b : El a → U) : U
axiom U.rec.{v} {motive : U → Sort v} (nat : motive U.nat)
  (pi : (a : U) → (b : El a → U) → motive a → ((x : El a) → motive (b x)) → motive (U.pi a b))
  (t : U) : motive t

-- the rules: functions of the recursor's parameters, motives and minors, and the constructor's fields
noncomputable def El.nat : Type := Nat
noncomputable def El.pi (a : U) (b : El a → U) : Type := (x : El a) → El (b x)
noncomputable def U.rec.nat.{v} {motive : U → Sort v} (nat : motive U.nat)
    (pi : (a : U) → (b : El a → U) → motive a → ((x : El a) → motive (b x)) → motive (U.pi a b)) :
    motive U.nat := nat
noncomputable def U.rec.pi.{v} {motive : U → Sort v} (nat : motive U.nat)
    (pi : (a : U) → (b : El a → U) → motive a → ((x : El a) → motive (b x)) → motive (U.pi a b))
    (a : U) (b : El a → U) : motive (U.pi a b) :=
  pi a b (U.rec nat pi a) fun x => U.rec nat pi (b x)
end Sig

open Lean in
run_meta do
  let strip (e : Expr) : Expr := e.replace fun
    | .const n ls => if (`Sig).isPrefixOf n then some (.const (n.replacePrefix `Sig .anonymous) ls) else none
    | _ => none
  let type (n : Name) : MetaM Expr := return strip (← getConstInfo (`Sig ++ n)).type
  let rhs (n : Name) : MetaM Expr := return strip (← getConstInfo (`Sig ++ n)).value!
  let v := [Level.param `v]
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0
    types := [{ name := `U, type := ← type `U
                ctors := [{ name := `U.nat, type := ← type `U.nat }, { name := `U.pi, type := ← type `U.pi }] }]
    recursors := [
      { name := `El, levelParams := [], type := ← type `El, all := [`U]
        numParams := 0, numIndices := 0, numMotives := 0, numMinors := 0, k := false, isUnsafe := false
        rules := [{ ctor := `U.nat, nfields := 0, rhs := ← rhs `El.nat },
                  { ctor := `U.pi, nfields := 2, rhs := ← rhs `El.pi }] },
      { name := `U.rec, levelParams := [`v], type := ← type `U.rec, all := [`U]
        numParams := 0, numIndices := 0, numMotives := 1, numMinors := 2, k := false, isUnsafe := false
        rules := [{ ctor := `U.nat, nfields := 0, rhs := ← rhs `U.rec.nat },
                  { ctor := `U.pi, nfields := 2, rhs := ← rhs `U.rec.pi }] }]
    typeModels := [{ type := mkConst ``Model.U, ctors := [mkConst ``Model.U.nat, mkConst ``Model.U.pi] }]
    recursorModels := [
      { value := mkConst ``Model.El, rules := [mkConst ``Model.El_nat, mkConst ``Model.El_pi] },
      { value := mkConst ``Model.U.rec v, rules := [mkConst ``Model.rec_nat v, mkConst ``Model.rec_pi v] }] }

/-! ## The declared universe -/

-- lower: the codes are in the universe of their decodings
example : Type := U

-- the decoder's equations are definitional, on open terms
example : El U.nat = Nat := rfl
example (a : U) (b : El a → U) : El (U.pi a b) = ((x : El a) → El (b x)) := rfl

-- so a value at a decoded type needs no cast
noncomputable def inhabit : (a : U) → El a := U.rec (motive := El) (0 : Nat) fun _ _ _ ih x => ih x

example (a : U) (b : El a → U) (x : El a) : inhabit (U.pi a b) x = inhabit (b x) := rfl

-- codes built by recursion decode by `rfl`
noncomputable def arrows : Nat → U
  | 0 => U.nat
  | n + 1 => U.pi U.nat fun _ => arrows n

example : El (arrows 2) = (Nat → Nat → Nat) := rfl

-- a closed recursion computes, by `rfl` and `decide` (`depth` counts the nesting of domains)
noncomputable def depth : U → Nat := U.rec (motive := fun _ => Nat) 0 fun _ _ da _ => da + 1

theorem depth_three : depth (U.pi (U.pi (U.pi U.nat fun _ => U.nat) fun _ => U.nat) fun _ => U.nat) = 3 := rfl
example : depth (arrows 3) = 1 := rfl
example : depth (U.pi (U.pi U.nat fun _ => U.nat) fun _ => U.nat) = 2 := by decide

/-- info: true -/
#guard_msgs in open Lean in #eval return (← getConstInfo ``U).isInductive

-- the reflection axiom, through the model; and, through `WellFounded.fix` and `fix_eq`, choice (`Acc`
-- has no large elimination since lean4#13851) and `Quot.sound` (function extensionality)
/-- info: 'depth_three' depends on axioms: [mahlo, Classical.choice, Quot.sound] -/
#guard_msgs in #print axioms depth_three

/--
info: inductive U : Type
number of parameters: 0
constructors:
U.nat : U
U.pi : (a : U) → (El a → U) → U
-/
#guard_msgs in #print U

/--
info: recursor El : U → Type
number of parameters: 0
number of motives: 0
number of minor premises: 0
number of indices: 0
major premise position: 1
rules:
  El U.nat
    ==> Nat
  El (a.pi b)
    ==> (x : El a) → El (b x)
-/
#guard_msgs in #print El

/--
info: recursor U.rec.{v} {motive : U → Sort v} (nat : motive U.nat)
  (pi : (a : U) → (b : El a → U) → motive a → ((x : El a) → motive (b x)) → motive (a.pi b)) (t : U) : motive t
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
