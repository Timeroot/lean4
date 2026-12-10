import Lean
/-!
Induction-recursion and induction-induction as modeled inductive declarations: shapes the kernel's
own inductive support never had, admitted because a model is exhibited.

* A universe of codes `U` with its decoder `El`, declared together. `El` is a recursor with no
  motives, whose rules are its defining equations, and `U.pi`'s type mentions it.
* A type theory's contexts and types, `Ctx` and `Ty : Ctx → Type`, where `Ty`'s arity mentions
  `Ctx` and `Ctx.ext`'s type mentions `Ty`.

Both models are built from ordinary inductive types, without any axiom.
-/
open Lean Meta Elab Term

namespace ModeledSpec

/-- The signature is written as axioms in a namespace `ns`, under which every name is declared;
the declaration is of the same names without `ns`. -/
def rename (ns : Name) (e : Expr) : Expr :=
  e.replace fun
    | .const n ls => if ns.isPrefixOf n && n != ns then some (.const (n.replacePrefix ns .anonymous) ls) else none
    | _ => none

/-- A recursor of the signature: its name, its numbers of motives and minor premises, and for each
constructor its rule's right-hand side from the prefix (parameters, motives, minors) and the fields. -/
structure RecSpec where
  name : Name
  numMotives : Nat
  numMinors : Nat
  rules : List (Name × (Array Expr → Array Expr → MetaM Expr))

/-- Elaborate `stx` against `expected`, with the universe names `lps`, to a closed term. -/
def elabAt (lps : List Name) (stx : Term) (expected : Expr) : TermElabM Expr :=
  withLevelNames lps do
    let e ← elabTermEnsuringType stx expected
    synthesizeSyntheticMVarsNoPostponing
    let e ← instantiateMVars e
    if e.hasMVar then throwError "unassigned metavariables in{indentExpr e}"
    return e

/--
Add the modeled declaration of the signature in `ns`: the types `types` (each with its
constructors), the recursors `recs`, and the model `model` (each declared name with the constant
that interprets it). Each rule is proved by `proof`.
-/
def addSpec (ns : Name) (numParams : Nat) (types : List (Name × List Name)) (recs : List RecSpec)
    (model : List (Name × Name)) (proof : Term) : TermElabM Unit := do
  let ax (n : Name) : MetaM ConstantInfo := getConstInfo (ns ++ n)
  let levelParams := (← ax types.head!.1).levelParams
  let types' ← types.mapM fun (t, cs) => do
    return { name := t, type := rename ns (← ax t).type
             ctors := ← cs.mapM fun c => do return { name := c, type := rename ns (← ax c).type }
             isImpredicative := false, isK := false, hasProjections := false, hasEta := false, hasLargeElim := true
             : InductiveType }
  let σ : Std.HashMap Name (List Name × Expr) ← model.foldlM (init := {}) fun σ (n, m) => do
    -- at the declared constant's level parameters, which the kernel checks it at
    let declLps := (← ax n).levelParams
    return σ.insert n (declLps, .const m (declLps.map .param))
  let applyModel (e : Expr) : Expr := e.replace fun
    | .const n ls => σ[n]?.map fun (ps, m) => m.instantiateLevelParams ps ls
    | _ => none
  let mut recVals := #[]
  let mut recModels := #[]
  for r in recs do
    let ci ← ax r.name
    let rlvls := ci.levelParams.map Level.param
    let nprefix := numParams + r.numMotives + r.numMinors
    let mut rules := #[]
    let mut proofs := #[]
    for (c, rhsOf) in r.rules do
      let cci ← ax c
      -- stated over the axioms, where the rule does not hold, so only inferred, never checked
      let (rule, stmt) ← forallTelescope ci.type fun xs _ => do
        let pre := xs.extract 0 nprefix
        let params := xs.extract 0 numParams
        let clvls := cci.levelParams.map Level.param
        forallTelescope (← instantiateForall cci.type params) fun fields res => do
          let idx := res.getAppArgs.extract numParams res.getAppNumArgs
          let ctorApp := mkAppN (.const (ns ++ c) clvls) (params ++ fields)
          let lhs := mkAppN (.const (ns ++ r.name) rlvls) (pre ++ idx |>.push ctorApp)
          let rhs ← rhsOf pre fields
          let rule := { ctor := c, nfields := fields.size, rhs := rename ns (← mkLambdaFVars (pre ++ fields) rhs) : RecursorRule }
          return (rule, rename ns (← mkForallFVars (pre ++ fields) (← mkEq lhs rhs)))
      rules := rules.push rule
      proofs := proofs.push (← elabAt ci.levelParams proof (applyModel stmt))
    let type := rename ns ci.type
    recVals := recVals.push {
      name := r.name, levelParams := ci.levelParams, type
      numIndices := type.getForallArity - nprefix - 1, numMotives := r.numMotives, numMinors := r.numMinors
      rules := rules.toList : ModeledRecursor }
    recModels := recModels.push { value := σ[r.name]!.2, rules := proofs.toList : RecursorModel }
  addDecl <| .modeledInductDecl {
    levelParams, numParams, types := types', recursors := recVals.toList
    typeModels := types.map fun (t, cs) => { type := σ[t]!.2, ctors := cs.map (σ[·]!.2) }
    recursorModels := recModels.toList }

end ModeledSpec

open ModeledSpec

universe u

/-! ## Induction-recursion: a universe of codes and its decoder -/

namespace UElSig
axiom U : Type 1
axiom El : U → Type
axiom U.nat : U
axiom U.pi : (a : U) → (El a → U) → U
axiom U.rec : {motive : U → Sort u} → motive U.nat →
  ((a : U) → (b : El a → U) → motive a → ((x : El a) → motive (b x)) → motive (U.pi a b)) →
  (t : U) → motive t
end UElSig

namespace UElModel
noncomputable section

/-- The codes, indexed by what they decode to: one universe up. -/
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

run_elab do
  let ns := `UElSig
  let c (n : Name) (ls : List Level := []) : Expr := .const (ns ++ n) ls
  addSpec ns 0 [(`U, [`U.nat, `U.pi])]
    [ -- `El`: no motives, no minor premises; its rules are its equations
      { name := `El, numMotives := 0, numMinors := 0
        rules := [(`U.nat, fun _ _ => pure (.const ``Nat [])),
                  (`U.pi, fun _ fs => withLocalDeclD `x (mkApp (c `El) fs[0]!) fun x => do
                    mkForallFVars #[x] (mkApp (c `El) (mkApp fs[1]! x)))] },
      { name := `U.rec, numMotives := 1, numMinors := 2
        rules := [(`U.nat, fun pre _ => pure pre[1]!),
                  (`U.pi, fun pre fs => do
                    let rec_ (t : Expr) := mkAppN (c `U.rec [.param `u]) (pre.push t)
                    withLocalDeclD `x (mkApp (c `El) fs[0]!) fun x => do
                      return mkAppN pre[2]! #[fs[0]!, fs[1]!, rec_ fs[0]!, ← mkLambdaFVars #[x] (rec_ (mkApp fs[1]! x))])] } ]
    [(`U, ``UElModel.U), (`El, ``UElModel.El), (`U.nat, ``UElModel.U.nat), (`U.pi, ``UElModel.U.pi),
     (`U.rec, ``UElModel.U.rec)]
    (← `(by intros; rfl))

/-- info: El : U → Type -/
#guard_msgs in #check El

/--
info: @U.rec : {motive : U → Sort u_1} →
  motive U.nat →
    ((a : U) → (b : El a → U) → motive a → ((x : El a) → motive (b x)) → motive (a.pi b)) → (t : U) → motive t
-/
#guard_msgs in #check @U.rec

-- the decoder computes, on open terms too
example : El U.nat = Nat := rfl
example (a : U) (b : El a → U) : El (U.pi a b) = ((x : El a) → El (b x)) := rfl

/-- A value of every decoded type. -/
noncomputable def inhabit : (a : U) → El a :=
  U.rec (motive := El) (0 : Nat) fun _ _ _ ih x => ih x

example : (inhabit (U.pi U.nat fun _ => U.pi U.nat fun _ => U.nat) : Nat → Nat → Nat) 3 4 = (0 : Nat) := rfl

/-- The number of `pi`s along the first branch, with the codomain read at a decoded value. -/
noncomputable def depth : U → Nat :=
  U.rec (motive := fun _ => Nat) 0 fun a _ n ns => n + ns (inhabit a) + 1

example : depth (U.pi U.nat fun _ => U.pi U.nat fun _ => U.nat) = 2 := rfl
example : depth (U.pi U.nat fun _ => U.pi U.nat fun _ => U.nat) = 2 := by decide

-- an inductive type, not an axiom; and nothing but the model is relied on
/-- info: true -/
#guard_msgs in #eval return (← getConstInfo `U).isInductive
/-- info: true -/
#guard_msgs in #eval return (← getConstInfo `El) matches .recInfo _

theorem depth_two : depth (U.pi U.nat fun _ => U.pi U.nat fun _ => U.nat) = 2 := rfl

/-- info: 'depth_two' does not depend on any axioms -/
#guard_msgs in #print axioms depth_two

/-! ## Induction-induction: contexts and the types in them -/

namespace CtxTySig
axiom Ctx : Type
axiom Ty : Ctx → Type
axiom Ctx.nil : Ctx
axiom Ctx.ext : (Γ : Ctx) → Ty Γ → Ctx
axiom Ty.base : (Γ : Ctx) → Ty Γ
axiom Ty.pi : (Γ : Ctx) → (A : Ty Γ) → Ty (Ctx.ext Γ A) → Ty Γ
axiom Ctx.rec {C : Ctx → Sort u} {D : (Γ : Ctx) → C Γ → Ty Γ → Sort u} (nil : C Ctx.nil)
  (ext : (Γ : Ctx) → (A : Ty Γ) → (c : C Γ) → D Γ c A → C (Ctx.ext Γ A))
  (base : (Γ : Ctx) → (c : C Γ) → D Γ c (Ty.base Γ))
  (pi : (Γ : Ctx) → (A : Ty Γ) → (B : Ty (Ctx.ext Γ A)) → (c : C Γ) → (a : D Γ c A) →
    D (Ctx.ext Γ A) (ext Γ A c a) B → D Γ c (Ty.pi Γ A B))
  (t : Ctx) : C t
/-- `Ty`'s motive is at the value `Ctx.rec` gives its context. -/
axiom Ty.rec {C : Ctx → Sort u} {D : (Γ : Ctx) → C Γ → Ty Γ → Sort u} (nil : C Ctx.nil)
  (ext : (Γ : Ctx) → (A : Ty Γ) → (c : C Γ) → D Γ c A → C (Ctx.ext Γ A))
  (base : (Γ : Ctx) → (c : C Γ) → D Γ c (Ty.base Γ))
  (pi : (Γ : Ctx) → (A : Ty Γ) → (B : Ty (Ctx.ext Γ A)) → (c : C Γ) → (a : D Γ c A) →
    D (Ctx.ext Γ A) (ext Γ A c a) B → D Γ c (Ty.pi Γ A B))
  (Γ : Ctx) (t : Ty Γ) : D Γ (Ctx.rec nil ext base pi Γ) t
end CtxTySig

namespace CtxTyModel
noncomputable section

/-- The raw syntax, and its well-formedness as data: a type's derivation is over its context's raw
syntax only, so that it does not carry a second derivation of the context. -/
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

section
variable {C : Ctx → Sort u} {D : (Γ : Ctx) → C Γ → Ty Γ → Sort u} (nil : C Ctx.nil)
  (ext : (Γ : Ctx) → (A : Ty Γ) → (c : C Γ) → D Γ c A → C (Ctx.ext Γ A))
  (base : (Γ : Ctx) → (c : C Γ) → D Γ c (Ty.base Γ))
  (pi : (Γ : Ctx) → (A : Ty Γ) → (B : Ty (Ctx.ext Γ A)) → (c : C Γ) → (a : D Γ c A) →
    D (Ctx.ext Γ A) (ext Γ A c a) B → D Γ c (Ty.pi Γ A B))

/-- A type's recursion, at any derivation of its context and any value there. -/
def tyRec {γ : PreCtx} {A : PreTy} (t : WTy γ A) : (w : WCtx γ) → (c : C ⟨γ, w⟩) → D ⟨γ, w⟩ c ⟨A, t⟩ :=
  WTy.rec (motive := fun γ A t => (w : WCtx γ) → (c : C ⟨γ, w⟩) → D ⟨γ, w⟩ c ⟨A, t⟩)
    (fun w c => base ⟨_, w⟩ c)
    (fun {γ A B} tA tB ihA ihB w c =>
      pi ⟨γ, w⟩ ⟨A, tA⟩ ⟨B, tB⟩ c (ihA w c) (ihB (.ext w tA) (ext ⟨γ, w⟩ ⟨A, tA⟩ c (ihA w c))))
    t

def ctxRec {γ : PreCtx} (w : WCtx γ) : C ⟨γ, w⟩ :=
  WCtx.rec (motive := fun γ w => C ⟨γ, w⟩) nil
    (fun {γ A} w tA ih => ext ⟨γ, w⟩ ⟨A, tA⟩ ih (tyRec ext base pi tA w ih)) w

def Ctx.rec (t : Ctx) : C t := ctxRec nil ext base pi t.2

def Ty.rec (Γ : Ctx) (t : Ty Γ) : D Γ (Ctx.rec nil ext base pi Γ) t :=
  tyRec ext base pi t.2 Γ.2 (Ctx.rec nil ext base pi Γ)

end
end
end CtxTyModel

run_elab do
  let ns := `CtxTySig
  let c (n : Name) (ls : List Level := []) : Expr := .const (ns ++ n) ls
  let ctxRec (pre : Array Expr) (Γ : Expr) := mkAppN (c `Ctx.rec [.param `u]) (pre.push Γ)
  let tyRec (pre : Array Expr) (Γ t : Expr) := mkAppN (c `Ty.rec [.param `u]) (pre ++ #[Γ, t])
  let recs (name : Name) : RecSpec := {
    name, numMotives := 2, numMinors := 4
    rules := if name == `Ctx.rec then
      [(`Ctx.nil, fun pre _ => pure pre[2]!),
       (`Ctx.ext, fun pre fs => pure <| mkAppN pre[3]! #[fs[0]!, fs[1]!, ctxRec pre fs[0]!, tyRec pre fs[0]! fs[1]!])]
    else
      [(`Ty.base, fun pre fs => pure <| mkAppN pre[4]! #[fs[0]!, ctxRec pre fs[0]!]),
       (`Ty.pi, fun pre fs => pure <| mkAppN pre[5]! #[fs[0]!, fs[1]!, fs[2]!, ctxRec pre fs[0]!,
          tyRec pre fs[0]! fs[1]!, tyRec pre (mkApp2 (c `Ctx.ext) fs[0]! fs[1]!) fs[2]!])] }
  addSpec ns 0 [(`Ctx, [`Ctx.nil, `Ctx.ext]), (`Ty, [`Ty.base, `Ty.pi])] [recs `Ctx.rec, recs `Ty.rec]
    [(`Ctx, ``CtxTyModel.Ctx), (`Ty, ``CtxTyModel.Ty), (`Ctx.nil, ``CtxTyModel.Ctx.nil),
     (`Ctx.ext, ``CtxTyModel.Ctx.ext), (`Ty.base, ``CtxTyModel.Ty.base), (`Ty.pi, ``CtxTyModel.Ty.pi),
     (`Ctx.rec, ``CtxTyModel.Ctx.rec), (`Ty.rec, ``CtxTyModel.Ty.rec)]
    (← `(by intros; rfl))

/-- info: Ty : Ctx → Type -/
#guard_msgs in #check Ty
/-- info: Ctx.ext (Γ : Ctx) : Ty Γ → Ctx -/
#guard_msgs in #check Ctx.ext

/-- The length of a context, and the size of a type in it. -/
noncomputable def Ctx.len : Ctx → Nat :=
  Ctx.rec (C := fun _ => Nat) (D := fun _ _ _ => Nat) 0 (fun _ _ n _ => n + 1) (fun _ _ => 1) (fun _ _ _ _ a b => a + b + 1)

noncomputable def Ty.size (Γ : Ctx) : Ty Γ → Nat :=
  Ty.rec (C := fun _ => Nat) (D := fun _ _ _ => Nat) 0 (fun _ _ n _ => n + 1) (fun _ _ => 1)
    (fun _ _ _ _ a b => a + b + 1) Γ

-- `Ty.pi`'s rule: the codomain's recursion is at the extended context's value, by `Ctx.ext`'s rule
example (Γ : Ctx) (A : Ty Γ) (B : Ty (Ctx.ext Γ A)) :
    Ty.size Γ (Ty.pi Γ A B) = Ty.size Γ A + Ty.size (Ctx.ext Γ A) B + 1 := rfl

noncomputable def Γ₂ : Ctx := Ctx.ext (Ctx.ext Ctx.nil (Ty.base _)) (Ty.pi _ (Ty.base _) (Ty.base _))

theorem len_Γ₂ : Γ₂.len = 2 := rfl
example : Γ₂.len = 2 := by decide

/-- info: 'len_Γ₂' does not depend on any axioms -/
#guard_msgs in #print axioms len_Γ₂
