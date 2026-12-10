import Lean
/-!
Inductive declarations admitted by a model (`Declaration.modeledInductDecl`): the kernel accepts a
signature of any shape, with recursors of any shape, given closed terms realizing every declared
constant and proofs of the recursors' computation rules. Here: a non-positive type, a mutual pair
modeled by an indexed family, and declarations the kernel must refuse.
-/
open Lean Meta Elab Term

namespace Modeled

/--
A type of a signature, with the flags of one whose model gives no projections: large elimination
unless it is a proposition.
-/
def ity (name : Name) (type : Expr) (ctors : List Constructor) (hasLargeElim := true) (isK hasProjections hasEta := false) :
    InductiveType :=
  { name, type, ctors, isImpredicative := false, isK, hasProjections, hasEta, hasLargeElim }

/-- A signature: what `Declaration.inductDecl` takes. -/
structure Sig where
  levelParams : List Name
  numParams : Nat
  types : List InductiveType

def mentions (names : List Name) (e : Expr) : Bool :=
  (e.find? fun | .const n _ => names.contains n | _ => false).isSome

/-- Set the binder infos of the leading binders of `e`. -/
def setBinderInfos : Expr → List BinderInfo → Expr
  | .forallE n d b _, bi :: bis => .forallE n d (setBinderInfos b bis) bi
  | e, _ => e

/-- Run `k` with the types and constructors of `sig` declared as axioms, so terms over them type-check. -/
def withAxioms (sig : Sig) (k : MetaM α) : MetaM α := withoutModifyingEnv do
  for t in sig.types do
    addDecl <| .axiomDecl { name := t.name, levelParams := sig.levelParams, type := t.type, isUnsafe := false }
  for t in sig.types do
    for c in t.ctors do
      addDecl <| .axiomDecl { name := c.name, levelParams := sig.levelParams, type := c.type, isUnsafe := false }
  k

/--
The standard recursors of a block of types without nested occurrences, as the kernel builds them
for `inductDecl`: a field gets an induction hypothesis when it is a function into a member of the
block at the parameters whose domains do not mention the block (so a non-positive field gets none).
-/
def standardRecursors (sig : Sig) (large : Bool := true) : MetaM (List RecursorVal) := withAxioms sig do
  let names := sig.types.map (·.name)
  let u : Level := if large then .param `u else .zero
  let recLps := if large then `u :: sig.levelParams else sig.levelParams
  let lvls := sig.levelParams.map Level.param
  let recLvls := recLps.map Level.param
  let types := sig.types.toArray
  forallBoundedTelescope types[0]!.type sig.numParams fun params _ => do
    let motiveTys ← types.mapM fun t => do
      forallTelescope (← instantiateForall t.type params) fun idx _ =>
        withLocalDeclD `t (mkAppN (Lean.mkConst t.name lvls) (params ++ idx)) fun major =>
          mkForallFVars (idx.push major) (.sort u)
    let motiveNames := if types.size == 1 then #[`motive] else
      (Array.range types.size).map fun i => Name.mkSimple s!"motive_{i+1}"
    withLocalDecls ((motiveNames.zip motiveTys).map fun (n, ty) => (n, .implicit, fun _ => pure ty)) fun motives => do
    let recArg (ty : Expr) : MetaM (Option (Nat × Array Expr)) := forallTelescope ty fun xs body => do
      for x in xs do if mentions names (← inferType x) then return none
      let .const n _ := body.getAppFn | return none
      let some k := names.idxOf? n | return none
      let args := body.getAppArgs
      unless args.size ≥ sig.numParams && args.extract 0 sig.numParams == params do return none
      let idx := args.extract sig.numParams args.size
      if idx.any (mentions names) then return none
      return some (k, idx)
    let minorDecls ← types.flatMapM fun t => t.ctors.toArray.mapM fun c => do
      let ty ← forallTelescope (← instantiateForall c.type params) fun fields res => do
        let mut ihs := #[]
        for f in fields do
          let fty ← inferType f
          if (← recArg fty).isSome then
            let ih ← forallTelescope fty fun xs body => do
              let some (k, idx) ← recArg body | unreachable!
              mkForallFVars xs (mkAppN motives[k]! (idx.push (mkAppN f xs)))
            ihs := ihs.push ((← f.fvarId!.getUserName).appendAfter "_ih", ih)
        withLocalDeclsDND ihs fun ihVars => do
          let j := (names.idxOf? t.name).get!
          let idx := res.getAppArgs.extract sig.numParams res.getAppNumArgs
          mkForallFVars (fields ++ ihVars) (mkAppN motives[j]! (idx.push (mkAppN (Lean.mkConst c.name lvls) (params ++ fields))))
      return (c.name.replacePrefix t.name .anonymous, ty)
    withLocalDeclsDND minorDecls fun minors => do
    let mut out := #[]
    let mut ctorIdx := 0
    for j in [:types.size] do
      let t := types[j]!
      let (recTy, nidx) ← forallTelescope (← instantiateForall t.type params) fun idx _ =>
        withLocalDeclD `t (mkAppN (Lean.mkConst t.name lvls) (params ++ idx)) fun major => do
          return (← mkForallFVars (params ++ motives ++ minors ++ idx.push major) (mkAppN motives[j]! (idx.push major)), idx.size)
      let recTy := setBinderInfos recTy <|
        List.replicate (params.size + motives.size) .implicit ++ List.replicate minors.size .default ++
        List.replicate nidx .implicit
      let mut rules := #[]
      for c in t.ctors do
        let rule ← forallTelescope (← instantiateForall c.type params) fun fields _ => do
          let mut ihVals := #[]
          for f in fields do
            let fty ← inferType f
            if (← recArg fty).isSome then
              ihVals := ihVals.push <| ← forallTelescope fty fun xs body => do
                let some (k, idx) ← recArg body | unreachable!
                mkLambdaFVars xs (mkAppN (Lean.mkConst (types[k]!.name ++ `rec) recLvls)
                  (params ++ motives ++ minors ++ idx |>.push (mkAppN f xs)))
          let rhs ← mkLambdaFVars (params ++ motives ++ minors ++ fields) (mkAppN minors[ctorIdx]! (fields ++ ihVals))
          return { ctor := c.name, nfields := fields.size, rhs : RecursorRule }
        rules := rules.push rule
        ctorIdx := ctorIdx + 1
      out := out.push {
        name := t.name ++ `rec, levelParams := recLps, type := recTy, all := names
        numParams := sig.numParams, numIndices := nidx, numMotives := types.size
        numMinors := minors.size, rules := rules.toList, k := false, isUnsafe := false : RecursorVal }
    return out.toList

/-- The model so far: each declared constant, its level parameters and the term it is interpreted by. -/
abbrev Model := Std.HashMap Name (List Name × Expr)

def Model.apply (σ : Model) (e : Expr) : Expr :=
  e.replace fun
    | .const n ls => σ[n]?.map fun (ps, m) => m.instantiateLevelParams ps ls
    | _ => none

/-- The statement the kernel checks a rule's proof against: `∀ prefix fields, lhs = rhs` under `σ`. -/
def ruleStatement (sig : Sig) (σ : Model) (r : RecursorVal) (rule : RecursorRule) : MetaM Expr := do
  let nprefix := r.numParams + r.numMotives + r.numMinors
  let rlvls := r.levelParams.map Level.param
  let lvlOf (ty : Expr) : MetaM Level := do
    let lvl ← getLevel ty
    return (← instantiateLevelMVars lvl).normalize
  -- stated in the declared constants, at a placeholder level, then put under the model
  let stmt ← withAxioms sig <| withoutModifyingEnv do
   addDecl <| .axiomDecl { name := r.name, levelParams := r.levelParams, type := r.type, isUnsafe := false }
   forallBoundedTelescope r.type nprefix fun pre rest => do
    let .forallE .. := rest | throwError "no major premise"
    let (idxAndMajor, body) ← forallMetaTelescope rest
    let major := idxAndMajor.back!
    let D ← inferType major
    let J := D.getAppFn
    let some t := sig.types.find? (·.name == J.constName!) | throwError "nested recursors: not here"
    let some c := t.ctors.find? (·.name == rule.ctor) | throwError "unknown constructor"
    let Jparams := D.getAppArgs.extract 0 sig.numParams
    forallTelescope (← instantiateForall c.type Jparams) fun fields res => do
      let idx := res.getAppArgs.extract sig.numParams res.getAppNumArgs
      let ctorApp := mkAppN (Lean.mkConst c.name J.constLevels!) (Jparams ++ fields)
      let lhs := mkAppN (Lean.mkConst r.name rlvls) (pre ++ idx |>.push ctorApp)
      let lhsTy ← instantiateForall rest (idx.push ctorApp)
      let rhs := mkAppN rule.rhs (pre ++ fields)
      let _ := body
      mkForallFVars (pre ++ fields) (mkApp3 (Lean.mkConst ``Eq [.param `_placeholder]) lhsTy lhs rhs)
  let stmt := Model.apply σ stmt
  forallTelescope stmt fun xs eq => do
    let lhsTy := eq.appFn!.appFn!.appArg!
    mkForallFVars xs (mkApp3 (Lean.mkConst ``Eq [← lvlOf lhsTy]) lhsTy eq.appFn!.appArg! eq.appArg!)

/-- Elaborate `stx` against `expected`, with the universe names `lps`, to a closed term. -/
def elabAt (lps : List Name) (stx : Term) (expected : Expr) : TermElabM Expr :=
  withLevelNames lps do
    let e ← elabTermEnsuringType stx expected
    synthesizeSyntheticMVarsNoPostponing
    let e ← instantiateMVars e
    if e.hasMVar then throwError "unassigned metavariables in{indentExpr e}"
    return e

end Modeled

open Modeled

/-! ## A non-positive type, modeled by `Unit` -/

/-- `T` with `c : (T → T) → T`: its only constructor is not injective, and `Unit` realizes it. -/
def tSig : Sig :=
  let T := Lean.mkConst `T
  { levelParams := [], numParams := 0
    types := [ity `T (mkSort Level.one) [{ name := `T.c, type := .forallE `f (.forallE `x T T .default) T .default }]
                (hasProjections := true)] }

run_elab do
  let recs ← standardRecursors tSig
  let r := recs[0]!
  let σ₀ : Model := {}
  let tM ← elabAt [] (← `(Unit)) (mkSort Level.one)
  let σ₁ := σ₀.insert `T ([], tM)
  let cM ← elabAt [] (← `(fun _ => ())) (Model.apply σ₁ tSig.types[0]!.ctors[0]!.type)
  let σ₂ := σ₁.insert `T.c ([], cM)
  let recM ← elabAt r.levelParams (← `(fun m _ => m id)) (Model.apply σ₂ r.type)
  let σ₃ := σ₂.insert r.name (r.levelParams, recM)
  let ruleStmt ← ruleStatement tSig σ₃ r r.rules[0]!
  let rulePf ← elabAt r.levelParams
    (← `(by intro motive m f; have h : (fun x => x) = f := funext fun _ => rfl; subst h; rfl)) ruleStmt
  -- `T` is structure-like and not a proposition: a projection, and that it computes
  let projM ← elabAt [] (← `(fun (_ : Unit) (y : Unit) => y)) (← mkArrow tM (← mkArrow tM tM))
  let projEq ← elabAt [] (← `(fun (f : Unit → Unit) => heq_of_eq (funext fun _ => rfl)))
    (← `(∀ (f : Unit → Unit), HEq ((fun (_ : Unit) (y : Unit) => y) ((fun _ => ()) f)) f) >>= (elabTerm · none))
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0, types := tSig.types, recursors := recs.map .ofRecursorVal
    typeModels := [{ type := tM, ctors := [cM], projs := [projM], projEqs := [projEq] }]
    recursorModels := [{ value := recM, rules := [rulePf] }] }

/-- info: @T.rec : {motive : T → Sort u_1} → ((f : T → T) → motive (T.c f)) → (t : T) → motive t -/
#guard_msgs in #check @T.rec

-- iota is definitional
example (f : T → T) : T.rec (motive := fun _ => Nat) (fun _ => 5) (T.c f) = 5 := rfl

-- a genuine inductive type: `T` is not unsafe
/-- info: false -/
#guard_msgs in #eval return (← getConstInfoInduct `T).isUnsafe

-- the model's axioms are the type's: `T`'s rule was proved by `funext`
theorem tRec (f : T → T) : T.rec (motive := fun _ => Nat) (fun _ => 5) (T.c f) = 5 := rfl

/-- info: 'tRec' depends on axioms: [Quot.sound] -/
#guard_msgs in #print axioms tRec

/-! ## A model proved by `sorry` -/

def uSig : Sig :=
  { levelParams := [], numParams := 0
    types := [ity `U (mkSort Level.one) [{ name := `U.u, type := Lean.mkConst `U }] (hasProjections := true) (hasEta := true)] }

/-- warning: declaration uses `sorry` -/
#guard_msgs in
run_elab do
  let recs ← standardRecursors uSig
  let r := recs[0]!
  let tM := Lean.mkConst ``Unit
  let mut σ : Model := ({} : Model).insert `U ([], tM)
  let cM ← elabAt [] (← `(())) tM
  σ := σ.insert `U.u ([], cM)
  let recM ← elabAt r.levelParams (← `(fun m _ => m)) (Model.apply σ r.type)
  σ := σ.insert r.name (r.levelParams, recM)
  let rulePf ← elabAt r.levelParams (← `(sorry)) (← ruleStatement uSig σ r r.rules[0]!)
  let eta ← elabAt [] (← `(fun (_ : Unit) => rfl)) (← elabTerm (← `(∀ x : Unit, () = x)) none)
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0, types := uSig.types, recursors := recs.map .ofRecursorVal
    typeModels := [{ type := tM, ctors := [cM], eta? := some eta }]
    recursorModels := [{ value := recM, rules := [rulePf] }] }

theorem uRec : U.rec (motive := fun _ => Nat) 1 U.u = 1 := rfl

/-- info: 'uRec' depends on axioms: [sorryAx] -/
#guard_msgs in #print axioms uRec

/-! ## A mutual pair, modeled by an indexed family -/

inductive Fam : Bool → Type
  | a0 : Fam true
  | a1 : Fam false → Fam true
  | b : Fam true → Fam false

def abSig : Sig :=
  let A := Lean.mkConst `A
  let B := Lean.mkConst `B
  { levelParams := [], numParams := 0
    types := [ity `A (mkSort Level.one) [{ name := `A.a0, type := A }, { name := `A.a1, type := .forallE `x B A .default }],
              ity `B (mkSort Level.one) [{ name := `B.b, type := .forallE `x A B .default }] (hasProjections := true)] }

run_elab do
  let recs ← standardRecursors abSig
  let mut σ : Model := {}
  σ := σ.insert `A ([], ← elabAt [] (← `(Fam true)) (mkSort Level.one))
  σ := σ.insert `B ([], ← elabAt [] (← `(Fam false)) (mkSort Level.one))
  let ty (n : Name) : Expr := (abSig.types.flatMap fun (t : InductiveType) => t.ctors).find? (·.name == n) |>.get! |>.type
  σ := σ.insert `A.a0 ([], ← elabAt [] (← `(Fam.a0)) (Model.apply σ (ty `A.a0)))
  σ := σ.insert `A.a1 ([], ← elabAt [] (← `(Fam.a1)) (Model.apply σ (ty `A.a1)))
  σ := σ.insert `B.b ([], ← elabAt [] (← `(Fam.b)) (Model.apply σ (ty `B.b)))
  -- the joint recursion is the family's, at a motive by cases on the index
  let model ← `(fun {motive_1} {motive_2} a0 a1 b t =>
      Fam.rec (motive := fun i => Bool.rec (motive := fun i => Fam i → Sort _) motive_2 motive_1 i) a0 a1 b t)
  let aRec ← elabAt [`u] model (Model.apply σ recs[0]!.type)
  let bRec ← elabAt [`u] model (Model.apply σ recs[1]!.type)
  σ := σ.insert `A.rec ([`u], aRec) |>.insert `B.rec ([`u], bRec)
  let rulePfs ← recs.mapM fun r => r.rules.mapM fun rule => do
    elabAt r.levelParams (← `(by intros; rfl)) (← ruleStatement abSig σ r rule)
  -- `B` is structure-like (and recursive): its field, read off by cases
  let proj ← elabAt [] (← `(fun (x : Fam false) =>
      Fam.casesOn (motive := fun i _ => Bool.casesOn (motive := fun _ => Type) i (Fam true) Unit) x () (fun _ => ()) (fun a => a)))
    (← mkArrow (mkApp (Lean.mkConst ``Fam) (Lean.mkConst ``false)) (mkApp (Lean.mkConst ``Fam) (Lean.mkConst ``true)))
  let projEq ← elabAt [] (← `(fun _ => HEq.rfl))
    (← (`(∀ (a : Fam true), HEq ($(← Term.exprToSyntax proj) (Fam.b a)) a)) >>= (elabTerm · none))
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0, types := abSig.types, recursors := recs.map .ofRecursorVal
    typeModels := [{ type := σ[`A]!.2, ctors := [σ[`A.a0]!.2, σ[`A.a1]!.2] },
                   { type := σ[`B]!.2, ctors := [σ[`B.b]!.2], projs := [proj], projEqs := [projEq] }]
    recursorModels := (recs.zip rulePfs).map fun (r, pfs) => { value := σ[r.name]!.2, rules := pfs } }

/--
info: @A.rec : {motive_1 : A → Sort u_1} →
  {motive_2 : B → Sort u_1} →
    motive_1 A.a0 →
      ((x : B) → motive_2 x → motive_1 (A.a1 x)) → ((x : A) → motive_1 x → motive_2 (B.b x)) → (t : A) → motive_1 t
-/
#guard_msgs in #check @A.rec

-- a modeled type is not compiled
noncomputable def depth : A → Nat := A.rec (motive_2 := fun _ => Nat) 0 (fun _ n => n + 1) (fun _ n => n + 1)

example : depth (.a1 (.b (.a1 (.b .a0)))) = 4 := rfl
example : depth (.a1 (.b (.a1 (.b .a0)))) = 4 := by decide

/-! ## K-like reduction, decided by the kernel -/

-- A proposition with one constructor and no fields: its recursor reduces on any proof.
run_elab do
  let sig : Sig := {
    levelParams := [], numParams := 0
    types := [ity `Pt (mkSort .zero) [{ name := `Pt.intro, type := Lean.mkConst `Pt }]
                (isK := true) (hasProjections := true) (hasEta := true)] }
  let recs ← standardRecursors sig
  let r := recs[0]!
  let tM := Lean.mkConst ``True
  let mut σ : Model := ({} : Model).insert `Pt ([], tM)
  let cM := Lean.mkConst ``True.intro
  σ := σ.insert `Pt.intro ([], cM)
  let recM ← elabAt r.levelParams (← `(fun h _ => h)) (Model.apply σ r.type)
  σ := σ.insert r.name (r.levelParams, recM)
  let rulePf ← elabAt r.levelParams (← `(by intros; rfl)) (← ruleStatement sig σ r r.rules[0]!)
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0, types := sig.types, recursors := recs.map .ofRecursorVal
    typeModels := [{ type := tM, ctors := [cM], eta? := some (← elabAt [] (← `(fun (_ : True) (motive : Prop) (h : motive) => h)) (← elabTerm (← `(∀ (_ : True) (motive : Prop), motive → motive)) none)) }]
    recursorModels := [{ value := recM, rules := [rulePf] }] }

/-- info: true -/
#guard_msgs in #eval return (← getConstInfoRec `Pt.rec).k

example (h : Pt) : @Pt.rec (fun _ => Nat) 3 h = 3 := rfl

-- A type of a mutual block with one constructor has projections, as it has when the kernel adds the
-- block itself.
mutual
inductive A₀ | a : A₀
inductive B₀ | b : A₀ → B₀
end

/-- info: (true, true) -/
#guard_msgs in
#eval return ((← getConstInfoInduct ``A₀).isRec, (← getConstInfoInduct ``A₀).hasProjections)

/-! ## Refused -/

-- A rule proved by a proof of something else.
/-- error: (kernel) the model's term for 'T'.rec.T'.c' does not have the type it must have -/
#guard_msgs in
run_elab do
  let sig : Sig := { tSig with types := tSig.types.map fun t =>
    { t with name := `T', ctors := t.ctors.map fun c =>
      { name := `T'.c, type := c.type.replace fun | .const `T _ => some (Lean.mkConst `T') | _ => none } } }
  let recs ← standardRecursors sig
  let r := recs[0]!
  let tM := Lean.mkConst ``Unit
  let mut σ : Model := ({} : Model).insert `T' ([], tM)
  let cM ← elabAt [] (← `(fun _ => ())) (Model.apply σ sig.types[0]!.ctors[0]!.type)
  σ := σ.insert `T'.c ([], cM)
  -- the recursor at the constant `motive ()`: not the minor premise at the field
  let recM ← elabAt r.levelParams (← `(fun m _ => m id)) (Model.apply σ r.type)
  let projM ← elabAt [] (← `(fun (_ : Unit) (y : Unit) => y)) (← mkArrow tM (← mkArrow tM tM))
  let projEq ← elabAt [] (← `(fun (f : Unit → Unit) => heq_of_eq (funext fun _ => rfl)))
    (← `(∀ (f : Unit → Unit), HEq ((fun (_ : Unit) (y : Unit) => y) ((fun _ => ()) f)) f) >>= (elabTerm · none))
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0, types := sig.types, recursors := recs.map .ofRecursorVal
    typeModels := [{ type := tM, ctors := [cM], projs := [projM], projEqs := [projEq] }]
    recursorModels := [{ value := recM, rules := [← mkConstWithFreshMVarLevels ``True.intro] }] }

-- A type with one constructor not marked as having projections: here `S.mk` is not injective, and
-- `proj` out of `S` is refused.
run_elab do
  let S := Lean.mkConst `S
  let sig : Sig := {
    levelParams := [], numParams := 0
    types := [ity `S (mkSort Level.one) [{ name := `S.mk, type := .forallE `n (Lean.mkConst ``Nat) S .default }]] }
  -- eliminating only into `Prop`, with no rules, it holds of a model where `S.mk` is not injective
  let recs ← standardRecursors sig (large := false)
  let r := recs[0]!
  let tM := Lean.mkConst ``Unit
  let mut σ : Model := ({} : Model).insert `S ([], tM)
  let cM ← elabAt [] (← `(fun _ => ())) (Model.apply σ sig.types[0]!.ctors[0]!.type)
  σ := σ.insert `S.mk ([], cM)
  let recM ← elabAt r.levelParams (← `(fun m _ => m 0)) (Model.apply σ r.type)
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0, types := sig.types
    recursors := recs.map fun r => { ModeledRecursor.ofRecursorVal r with rules := [] }
    typeModels := [{ type := tM, ctors := [cM] }]
    recursorModels := [{ value := recM, rules := [] }] }

/--
error: (kernel) invalid projection
  s.1
-/
#guard_msgs in
run_meta addDecl <| .defnDecl {
  name := `S.n, levelParams := [], type := .forallE `s (mkConst `S) (mkConst ``Nat) .default
  value := .lam `s (mkConst `S) (.proj `S 0 (.bvar 0)) .default, hints := .opaque, safety := .safe }

-- A proposition with one constructor is projected out of (`proj` reads its propositional
-- fields) only if its model proves that its proofs are built by its constructor. Here `J` is modeled
-- by `True`, and a recursor-shaped constant `J.weird : Bool → J` (also modeled) would make
-- `(J.weird true).1 : False`: without that proof `J` has no projections, and the projection is refused.
run_elab do
  let J := Lean.mkConst `J
  let types : List InductiveType :=
    [ity `J (mkSort .zero) [{ name := `J.c, type := .forallE `h (Lean.mkConst ``False) J .default }] (hasLargeElim := false)]
  let weird : ModeledRecursor := {
    name := `J.weird, levelParams := [], type := .forallE `t (Lean.mkConst ``Bool) J .default
    numIndices := 0, numMotives := 0, numMinors := 0, rules := [] }
  addDecl <| .modeledInductDecl {
    levelParams := [], numParams := 0, types, recursors := [weird]
    typeModels := [{ type := Lean.mkConst ``True, ctors := [← elabAt [] (← `(fun _ => trivial)) (← elabTerm (← `(False → True)) none)] }]
    recursorModels := [{ value := ← elabAt [] (← `(fun _ => trivial)) (← elabTerm (← `(Bool → True)) none), rules := [] }] }

/--
error: (kernel) invalid projection
  ⋯.1
-/
#guard_msgs in
run_meta addDecl <| .thmDecl {
  name := `J.bad, levelParams := [], type := mkConst ``False
  value := .proj `J 0 (mkApp (mkConst `J.weird) (mkConst ``Bool.true)) }
