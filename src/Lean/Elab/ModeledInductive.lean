/-
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Elab.Command
public import Lean.Elab.DeclModifiers
import Lean.Elab.DeclUtil
import Lean.Elab.DeclarationRange
import Lean.Elab.Binders
import Lean.Elab.SyntheticMVars
import Lean.Elab.RecAppSyntax
import Lean.DocString.Add
import Lean.Meta.AppBuilder
import Lean.Meta.Transform

/-!
# The `modeled_inductive` command

Elaborates a `Declaration.modeledInductDecl` from its signature and its model (see
`Lean.Parser.Command.«modeled_inductive»`). While the signature is elaborated, each declared constant
is a local (`withAuxDecl`), so that a constructor's or recursor's type may mention the constants
declared before it. Each part of the model is then elaborated against the type it must have, which is
the statement the kernel checks it against with every declared constant replaced by its term.
-/

public section

namespace Lean.Elab.Command
open Meta Term Parser.Command

namespace ModeledInductive

/-- A part of the model, keyed as in the syntax. -/
inductive Key where
  | const (name : Name)
  | rule (rec ctor : Name)
  | proj (ctor : Name) (i : Nat)
  | projEq (ctor : Name) (i : Nat)
  | eta (type : Name)
  deriving BEq, Hashable, Inhabited

def Key.toMessageData : Key → MessageData
  | .const n => m!"`{n}`"
  | .rule r c => m!"the rule of `{r}` for `{c}`"
  | .proj c i => m!"the projection of field {i} of `{c}`"
  | .projEq c i => m!"the computation of the projection of field {i} of `{c}`"
  | .eta t => m!"eta for `{t}`"

/-- A declared constant, as a local while the declaration is elaborated. -/
structure Const where
  name : Name
  fvar : Expr
  /-- Its type, closed but for the locals of the constants declared before it. -/
  type : Expr
  ref : Syntax
  /-- Its universe names, in the order of `Term.getLevelNames`. -/
  levelNames : List Name
  doc? : Option (TSyntax ``docComment) := none
  binders : Syntax := mkNullNode
  deriving Inhabited

structure Recursor where
  const : Nat
  numIndices : Nat
  numMotives : Nat
  numMinors : Nat
  /-- Each rule's constructor, number of fields and right-hand side. -/
  rules : Array RecursorRule := #[]
  deriving Inhabited

/-- What a part of the model must prove or have as type, before the substitution. -/
structure Obligation where
  key : Key
  stmt : Expr
  levelNames : List Name
  /-- The local standing for it in later statements: a declared constant or a projection. -/
  fvar? : Option Expr := none
  required : Bool := true
  deriving Inhabited

structure Block where
  numParams : Nat
  consts : Array Const := #[]
  /-- The index in `consts` of each type, and of each of its constructors. -/
  types : Array (Nat × Array Nat) := #[]
  recs : Array Recursor := #[]
  /-- The index in `consts` of each theorem. -/
  facts : Array Nat := #[]
  obligations : Array Obligation := #[]

def Block.fvars (s : Block) : Array Expr := s.consts.map (·.fvar)

/-- `n` without its last `k` components. -/
def dropParts : Name → Nat → Name
  | n, 0 => n
  | .str p _, k + 1 | .num p _, k + 1 => dropParts p k
  | .anonymous, _ => .anonymous

/-- The type a constructor or recursor named `id` belongs to, and the namespace it is declared in:
by default the type `j`, or the type whose name its prefix ends. -/
def ownerOf (s : Block) (j : Nat) (id : Name) : Nat × Name :=
  let byPrefix := if id.getPrefix.isAnonymous then none else
    s.types.findIdx? fun (t, _) => Name.isSuffixOf id.getPrefix s.consts[t]!.name
  match byPrefix with
  | some j => (j, dropParts s.consts[s.types[j]!.1]!.name id.getPrefix.getNumParts)
  | none => (j, s.consts[s.types[j]!.1]!.name)

/-- The constant of `cs` (a type's, constructor's or recursor's index) whose name `id` ends. -/
def resolve (s : Block) (cs : Array Nat) (id : Syntax) (what : String) : TermElabM Nat := do
  match cs.filter fun i => Name.isSuffixOf id.getId s.consts[i]!.name with
  | #[i] => return i
  | #[] => throwErrorAt id "unknown {what} `{id.getId}`"
  | _ => throwErrorAt id "ambiguous {what} `{id.getId}`"

/-- Names, binder infos and remaining binders of the binders `(x)`, `{x}`, `⦃x⦄` without a type,
which change how the parameters are bound. -/
def splitParamUpdates (paramNames : Array Name) (binders : Array Syntax) :
    Array (Name × BinderInfo) × Array Syntax := Id.run do
  let mut updates := #[]
  let mut rest := #[]
  for b in binders do
    let bi? := match b.getKind with
      | ``Parser.Term.explicitBinder => some BinderInfo.default
      | ``Parser.Term.implicitBinder => some .implicit
      | ``Parser.Term.strictImplicitBinder => some .strictImplicit
      | _ => none
    let ids := b[1].getArgs
    if let some bi := bi? then
      if b[2].isNone && b[2].getNumArgs == 0 && ids.all (fun id => id.isIdent && paramNames.contains id.getId) then
        if b.getKind != ``Parser.Term.explicitBinder || b[3].isNone then
          updates := updates ++ ids.map (·.getId, bi)
          continue
    rest := rest.push b
  return (updates, rest)

/-- The binder infos of the parameters in a constructor's or recursor's type: implicit, unless
updated. -/
def paramBinderInfos (params : Array Expr) (updates : Array (Name × BinderInfo)) : MetaM (Array BinderInfo) :=
  params.mapM fun p => do
    let d ← p.fvarId!.getDecl
    return (updates.find? (·.1 == d.userName)).map (·.2) |>.getD
      (if d.binderInfo.isInstImplicit then .instImplicit else .implicit)

def setBinderInfos (e : Expr) (bis : List BinderInfo) : Expr :=
  match e, bis with
  | .forallE n d b _, bi :: bis => .forallE n d (setBinderInfos b bis) bi
  | e, _ => e

/-- Finish elaborating `e`, which must have no metavariables left. -/
def finish (e : Expr) (ref : Syntax) : TermElabM Expr := do
  synthesizeSyntheticMVarsNoPostponing
  -- references to the declared constants are marked as recursive calls
  let e ← instantiateMVars (← levelMVarToParam (← instantiateMVars e))
  let e ← Core.transform e (post := fun e => pure <| .done <| if hasRecAppSyntax e then e.mdataExpr! else e)
  if e.hasMVar then
    throwErrorAt ref "failed to infer all of{indentExpr e}"
  return e

/-- The number of indices of the type `t` of a declared type, after `numParams` parameters. -/
def numIndicesOf (numParams : Nat) (t : Expr) : MetaM Nat :=
  forallTelescopeReducing t fun xs _ => return xs.size - numParams

/-- Locals for the binders of `t`, named `names`. -/
partial def withNamedBinders (t : Expr) (names : Array Syntax) (k : Array Expr → Expr → TermElabM α)
    (i := 0) (acc : Array Expr := #[]) : TermElabM α := do
  if h : i < names.size then
    let t ← whnf t
    let .forallE _ d b bi := t | throwErrorAt names[i] "too many fields"
    let n ← if names[i].isIdent then pure names[i].getId else mkFreshUserName `x
    withLocalDecl n bi d fun x => do
      if names[i].isIdent then addLocalVarInfo names[i] x
      withNamedBinders (b.instantiate1 x) names k (i + 1) (acc.push x)
  else k acc t

/-- Declare the constant `c` as a local for the rest of the elaboration. -/
def withConst (s : Block) (c : Const) (k : Block → Nat → TermElabM α) : TermElabM α := do
  withAuxDecl (c.name.replacePrefix (← getCurrNamespace) .anonymous) c.type c.name fun fvar => do
    let c := { c with fvar }
    let o : Obligation := { key := .const c.name, stmt := c.type, levelNames := c.levelNames, fvar? := fvar }
    k { s with consts := s.consts.push c, obligations := s.obligations.push o } s.consts.size

/-- The motives of a recursor: its leading binders of a type `… → (x : T …) → Sort _` for a
declared type or the major premise's type `T`. -/
def numMotives (heads : Array Expr) (bs : Array Expr) : MetaM Nat := do
  let mut n := 0
  for b in bs do
    let isMotive ← forallTelescopeReducing (← inferType b) fun ys s => do
      if !s.isSort || ys.isEmpty then return false
      let h := (← whnf (← inferType ys.back!)).getAppFn
      return heads.contains h
    if !isMotive then break
    n := n + 1
  return n

/-- Elaborate the signature `binders : type` of the constructor, recursor or theorem `stx` named `name`
(at `ref`), running `check` on its binders and type, with the parameters bound as `binders` update them. -/
def elabSig [Inhabited β] (params : Array Expr) (levelNames : List Name) (stx : Syntax) (name : Name) (ref : Syntax)
    (binders : Array Syntax) (type : TermElabM Expr)
    (check : Array Syntax → Array Expr → Expr → TermElabM β := fun _ _ _ => pure default) : TermElabM (Const × β) := do
  let (updates, binders) := splitParamUpdates (← params.mapM (·.fvarId!.getUserName)) binders
  let (type, b) ← elabBinders binders fun xs => do
    let type ← type
    synthesizeSyntheticMVarsNoPostponing
    let xs ← xs.mapM instantiateMVars
    let b ← check binders xs type
    return (← finish (← mkForallFVars xs type) stx, b)
  let type := setBinderInfos (← mkForallFVars params type) (← paramBinderInfos params updates).toList
  return ({ name, fvar := default, type, ref, levelNames, doc? := stx[0].getOptional?.map (⟨·⟩),
            binders := mkNullNode binders }, b)

/-- Elaborate the constructor `stx` (`Lean.Parser.Command.ctor`) of the type `j`, in the namespace `ns`. -/
def elabCtor (s : Block) (params : Array Expr) (levelNames : List Name) (j : Nat) (ns : Name) (stx : Syntax) :
    TermElabM Const := withRef stx do
  unless stx[2].getArgs.all (·.getNumArgs == 0) do
    throwErrorAt stx[2] "a constructor of a modeled inductive type takes no modifiers"
  let (binders, type?) := expandOptDeclSig stx[4]
  let type := match type? with
    | some t => elabType t
    | none => pure (mkAppN s.consts[s.types[j]!.1]!.fvar params)
  return (← elabSig (β := Unit) params levelNames stx (ns ++ stx[3].getId) stx[3] binders.getArgs type).1

/-- Elaborate the further type `stx` (`Lean.Parser.Command.modeledType`). -/
def elabType' (params : Array Expr) (levelNames : List Name) (stx : Syntax) : TermElabM Const := withRef stx do
  let name := (← getCurrNamespace) ++ stx[2].getId
  let (binders, type) := expandDeclSig stx[3]
  let type ← elabBinders binders.getArgs fun xs => do
    let type ← elabType type
    synthesizeSyntheticMVarsNoPostponing
    finish (← mkForallFVars xs type) stx
  return { name, fvar := default, type := ← mkForallFVars params type, ref := stx[2], levelNames,
           doc? := stx[0].getOptional?.map (⟨·⟩), binders }

/-- Elaborate the recursor `stx` (`Lean.Parser.Command.modeledRecursor`) in the namespace `ns`, and
classify its binders. -/
def elabRecursor (s : Block) (params : Array Expr) (levelNames : List Name) (ns : Name) (stx : Syntax) :
    TermElabM (Const × Recursor) := withRef stx do
  let ⟨_, name, levelNames, _⟩ ← Term.expandDeclId ns levelNames stx[2] {}
  withLevelNames levelNames do
  let (binders, type) := expandDeclSig stx[3]
  let (c, numBinders, numIndices, numMotives) ← elabSig params levelNames stx name stx[2] binders.getArgs
      (elabType type) fun binders xs _ => do
    if binders.isEmpty then
      throwErrorAt stx[2] "a recursor takes a major premise, its last binder before its colon"
    let major := xs.back!
    let D ← whnf (← inferType major)
    let J := D.getAppFn
    let numIndices ← match s.types.findIdx? (s.consts[·.1]!.fvar == J) with
      | some j' => numIndicesOf s.numParams s.consts[s.types[j']!.1]!.type
      | none => match J with
        | .const n _ => do
          let some (.inductInfo v) := (← getEnv).find? n
            | throwErrorAt binders.back! "the major premise of a recursor must be of an inductive type, not{indentExpr D}"
          pure v.numIndices
        | _ => throwErrorAt binders.back! "the major premise of a recursor must be of an inductive type, not{indentExpr D}"
    if numIndices + 1 > xs.size then
      throwErrorAt stx[2] "the major premise's type has {numIndices} indices, which must be bound before it"
    let heads := s.types.map (s.consts[·.1]!.fvar) |>.push J
    return (xs.size, numIndices, ← numMotives heads (xs.extract 0 (xs.size - 1 - numIndices)))
  return (c, { const := 0, numIndices, numMotives, numMinors := numBinders - 1 - numIndices - numMotives })

/-- Elaborate the theorem `stx` (`Lean.Parser.Command.modeledTheorem`) in the namespace `ns`. -/
def elabFact (params : Array Expr) (levelNames : List Name) (ns : Name) (stx : Syntax) : TermElabM Const :=
    withRef stx do
  let ⟨_, name, levelNames, _⟩ ← Term.expandDeclId ns levelNames stx[2] {}
  withLevelNames levelNames do
  let (binders, type) := expandDeclSig stx[3]
  return (← elabSig (β := Unit) params levelNames stx name stx[2] binders.getArgs (elabType type) fun _ _ type => do
    unless ← isProp type do
      throwErrorAt stx[3] "a theorem of a modeled inductive declaration must be a proposition, not{indentExpr type}").1

/-- Elaborate the rules of the recursor `r` from its syntax `stx`. -/
def elabRules (s : Block) (k : Nat) (stx : Syntax) : TermElabM Block := do
  let r := s.recs[k]!
  let c := s.consts[r.const]!
  let nprefix := s.numParams + r.numMotives + r.numMinors
  let mut s := s
  for ruleStx in stx[4].getArgs do
    let (rule, stmt) ← withRef ruleStx <| withLevelNames c.levelNames <|
        forallBoundedTelescope c.type (some nprefix) fun pre rest => do
      unless pre.size == nprefix do throwError "ill-formed recursor type{indentExpr c.type}"
      -- the major premise's type, and the parameters of its type
      let (J, Jparams, ctors) ← forallBoundedTelescope rest (some (r.numIndices + 1)) fun xs _ => do
        let D ← whnf (← inferType xs.back!)
        let J := D.getAppFn
        let (np, ctors) ← match s.types.find? (s.consts[·.1]!.fvar == J) with
          | some (_, ctors) => pure (s.numParams, ctors.map (Sum.inl ·))
          | none => do
            let v ← getConstInfoInduct J.constName!
            pure (v.numParams, v.ctors.toArray.map (Sum.inr ·))
        let Jparams := D.getAppArgs.extract 0 np
        if Jparams.any (·.hasAnyFVar fun id => xs.contains (.fvar id)) then
          throwError "the parameters of the major premise's type must not depend on its indices"
        return (J, Jparams, ctors)
      -- the constructor
      let id := ruleStx[1]
      let cands := ctors.filter fun
        | .inl i => Name.isSuffixOf id.getId s.consts[i]!.name
        | .inr n => Name.isSuffixOf id.getId n
      let (ctorName, ctorFn, ctorType) ← match cands with
        | #[.inl i] => pure (s.consts[i]!.name, s.consts[i]!.fvar, s.consts[i]!.type)
        | #[.inr n] => do
          let ci ← getConstInfo n
          pure (n, Expr.const n J.constLevels!, ci.type.instantiateLevelParams ci.levelParams J.constLevels!)
        | #[] => throwErrorAt id "unknown constructor `{id.getId}`"
        | _ => throwErrorAt id "ambiguous constructor `{id.getId}`"
      let ct ← instantiateForall ctorType Jparams
      let nfields ← forallTelescope ct fun xs _ => pure xs.size
      let pats := ruleStx[2].getArgs
      unless pats.size == nfields do
        throwErrorAt id "`{ctorName}` has {nfields} fields, but the rule binds {pats.size}"
      withNamedBinders ct pats fun fields res => do
        let idx := res.getAppArgs.extract Jparams.size res.getAppNumArgs
        let ctorApp := mkAppN (mkAppN ctorFn Jparams) fields
        let expected ← instantiateForall rest (idx.push ctorApp)
        let rhs ← finish (← elabTermEnsuringType ruleStx[4] expected) ruleStx
        let lhs := mkAppN c.fvar (pre ++ idx |>.push ctorApp)
        let stmt ← mkForallFVars (pre ++ fields) (← mkEq lhs rhs)
        return ({ ctor := ctorName, nfields, rhs := ← mkLambdaFVars (pre ++ fields) rhs : RecursorRule }, stmt)
    if s.recs[k]!.rules.any (·.ctor == rule.ctor) then
      throwErrorAt ruleStx "`{c.name}` has more than one rule for `{rule.ctor}`"
    s := { s with
      recs := s.recs.modify k fun r => { r with rules := r.rules.push rule }
      obligations := s.obligations.push { key := .rule c.name rule.ctor, stmt, levelNames := c.levelNames } }
  return s

/-- For a type with one constructor: locals standing for the projections of the model, and the
statements of the projections, their computation and eta. -/
partial def withProjections (s : Block) (j : Nat) (k : Block → TermElabM α) : TermElabM α := do
  let (ti, ctors) := s.types[j]!
  let T := s.consts[ti]!
  let #[ci] := ctors | k s
  let C := s.consts[ci]!
  let np := s.numParams
  let ni ← numIndicesOf np T.type
  let isProp ← forallTelescopeReducing T.type fun _ s => return s.isProp
  -- `params idx (x : T params idx)`
  let pix (f : Array Expr → Array Expr → Expr → Expr → MetaM Expr) : MetaM Expr :=
    forallBoundedTelescope T.type (some (np + ni)) fun pi _ => do
      withLocalDeclD `x (mkAppN T.fvar pi) fun x => do
        let ct ← instantiateForall C.type (pi.extract 0 np)
        mkForallFVars (pi.push x) (← f (pi.extract 0 np) (pi.extract np pi.size) x ct)
  if isProp then
    let stmt ← pix fun _ _ _ ct => forallTelescope ct fun fields _ =>
      withLocalDeclD `motive (mkSort 0) fun motive => do
        withLocalDeclD `h (← mkForallFVars fields motive) fun h => mkForallFVars #[motive, h] motive
    return ← k { s with obligations := s.obligations.push { key := .eta T.name, stmt, levelNames := T.levelNames, required := false } }
  let fieldNames ← forallBoundedTelescope C.type (some np) fun _ ct => forallTelescope ct fun fs _ => fs.mapM (·.fvarId!.getUserName)
  let rec go (i : Nat) (projs : Array Expr) (s : Block) : TermElabM α := do
    if i < fieldNames.size then
      let stmt ← pix fun params idx x ct => do
        let fs ← instantiateForall ct (projs.map (mkAppN · (params ++ idx |>.push x)))
        let .forallE _ d _ _ ← whnf fs | throwError "ill-formed constructor type"
        return d
      withLocalDeclD (Name.mkSimple s!"_proj{i}") stmt fun p => do
        let o : Obligation := { key := .proj C.name i, stmt, levelNames := T.levelNames, fvar? := p, required := false }
        let s := { s with obligations := s.obligations.push o }
        go (i + 1) (projs.push p) s
    else
      let mut s := s
      for i in [:projs.size] do
        let stmt ← forallBoundedTelescope T.type (some np) fun params _ => do
          forallTelescope (← instantiateForall C.type params) fun fields res => do
            let idx := res.getAppArgs.extract np res.getAppNumArgs
            let lhs := mkAppN projs[i]! (params ++ idx |>.push (mkAppN C.fvar (params ++ fields)))
            mkForallFVars (params ++ fields) (← mkHEq lhs fields[i]!)
        s := { s with obligations := s.obligations.push { key := .projEq C.name i, stmt, levelNames := T.levelNames, required := false } }
      let stmt ← pix fun params idx x _ => do
        mkEq (mkAppN C.fvar (params ++ projs.map (mkAppN · (params ++ idx |>.push x)))) x
      s := { s with obligations := s.obligations.push { key := .eta T.name, stmt, levelNames := T.levelNames, required := false } }
      k s
  go 0 #[] s

/-- The model's syntax, by key. -/
def modelEntries (s : Block) (entries : Array Syntax) : TermElabM (Std.HashMap Key Syntax) := do
  let all := Array.range s.consts.size
  let ctorsOf := s.types.flatMap (·.2)
  let recs := s.recs.map (·.const)
  let mut m : Std.HashMap Key Syntax := {}
  for e in entries do
    let key ← match e.getKind with
      | ``modeledModelConst => pure <| Key.const s.consts[← resolve s all e[0] "constant"]!.name
      | ``modeledModelRule => do
        let r := s.consts[← resolve s recs e[1] "recursor"]!.name
        let some rec := s.recs.find? (s.consts[·.const]!.name == r) | unreachable!
        match rec.rules.filter (Name.isSuffixOf e[2].getId ·.ctor) with
        | #[rule] => pure <| Key.rule r rule.ctor
        | _ => throwErrorAt e[2] "`{r}` has no rule for `{e[2].getId}`"
      | ``modeledModelProj | ``modeledModelProjEq => do
        let c := s.consts[← resolve s ctorsOf e[1] "constructor"]!
        let fieldNames ← forallBoundedTelescope c.type (some s.numParams) fun _ ct =>
          forallTelescope ct fun fs _ => fs.mapM (·.fvarId!.getUserName)
        let some i := fieldNames.idxOf? e[2].getId | throwErrorAt e[2] "`{c.name}` has no field `{e[2].getId}`"
        pure <| if e.getKind == ``modeledModelProj then Key.proj c.name i else .projEq c.name i
      | _ => pure <| Key.eta s.consts[← resolve s (s.types.map (·.1)) e[1] "type"]!.name
    if m.contains key then throwErrorAt e "{key.toMessageData} is given twice"
    m := m.insert key e
  return m

/-- Elaborate the model, in the order of the obligations: each part against its statement under the
model so far. -/
def elabModel (s : Block) (entries : Array Syntax) : TermElabM (Std.HashMap Key Expr) := do
  let stxs ← modelEntries s entries
  let mut σ : Std.HashMap FVarId Expr := {}
  let mut values : Std.HashMap Key Expr := {}
  for o in s.obligations do
    let some stx := stxs[o.key]? | do
      if o.required then throwError "the model has no term for {o.key.toMessageData}"
      continue
    let expected ← Core.betaReduce <| o.stmt.replace fun | .fvar id => σ[id]? | _ => none
    if expected.hasFVar then
      throwErrorAt stx "{o.key.toMessageData} depends on a part of the model that is not given"
    let term := stx[stx.getNumArgs - 1]
    let v ← withRef stx <| withLevelNames o.levelNames do
      finish (← elabTermEnsuringType term expected) term
    if v.hasFVar then
      throwErrorAt term "the model of {o.key.toMessageData} must not mention the declared constants or the parameters"
    if let some fvar := o.fvar? then σ := σ.insert fvar.fvarId! v
    values := values.insert o.key v
  unless stxs.size == values.size do
    throwError "the model has a term for something the declaration does not require"
  return values

/-- What the elaboration of the signature's items refers to. -/
structure Ctx where
  stx : Syntax
  declName : Name
  params : Array Expr
  items : Array Syntax
  scopeLevelNames : List Name
  levelNames : List Name

/--
Each type's flags (see `Lean.InductiveType`), as `(isImpredicative, isK, hasProjections, hasEta,
hasLargeElim)`: the most the kernel accepts, with projections where the model gives projections or eta
(`proj? j`), and, unless it is a proposition, eta where the model gives it (`eta? j`).
-/
def inferFlags (s : Block) (proj? eta? : Nat → Bool) : MetaM (Array (Bool × Bool × Bool × Bool × Bool)) := do
  let isBlock (e : Expr) := (e.find? s.fvars.contains).isSome
  let info ← s.types.mapM fun (t, cs) => do
    let (l, numIndices) ← forallTelescopeReducing s.consts[t]!.type fun xs r => do
      return ((← whnf r).sortLevel!, xs.size - s.numParams)
    -- each constructor's fields: their universe, and whether they mention the declaration
    let fields ← cs.mapM fun c => forallTelescopeReducing s.consts[c]!.type fun xs _ =>
      (xs.extract s.numParams xs.size).mapM fun x => do
        let ty ← inferType x
        return (← getLevel ty, isBlock ty)
    return (l, numIndices, fields)
  let impredicative := info.any fun (l, _, fields) => l.isAlwaysZero && fields.any (·.any fun (fl, _) => !l.geq fl)
  let single := s.types.size == 1
  return (s.types.zip info).mapIdx fun j ((_, cs), (l, numIndices, fields)) =>
    let isK := single && l.isAlwaysZero && cs.size == 1 && fields[0]!.isEmpty
    let hasProjections := cs.size == 1 && !impredicative && proj? j
    let hasEta := hasProjections &&
      if l.isAlwaysZero then numIndices == 0 && !fields[0]!.any (·.2) else eta? j
    (impredicative, isK, hasProjections, hasEta, l.isNeverZero || single && !impredicative && (cs.isEmpty || isK || hasEta))

/-- Add the declaration, with its model, and what goes with its constants. -/
def finishDecl (cx : Ctx) (s : Block) : TermElabM Unit := do
  let values ← elabModel s cx.stx[6].getArgs
  -- the universe parameters: the block's, then each recursor's own
  let blockConsts := s.types.flatMap fun (t, cs) => cs.push t
  let used := blockConsts.foldl (fun acc i => collectLevelParams acc s.consts[i]!.type) {} |>.params
  let blockLevels ← match sortDeclLevelParams cx.scopeLevelNames cx.levelNames used with
    | .ok ls => pure ls
    | .error msg => throwErrorAt cx.stx msg
  let levelsOf (i : Nat) : List Name :=
    if blockConsts.contains i then blockLevels else
      let c := s.consts[i]!
      let used := collectLevelParams {} c.type
      let used := s.recs.foldl (init := used) fun acc r =>
        if r.const == i then r.rules.foldl (fun acc rl => collectLevelParams acc rl.rhs) acc else acc
      blockLevels ++ c.levelNames.reverse.filter fun l => used.params.contains l && !blockLevels.contains l
  let consts := s.consts.mapIdx fun i c => Expr.const c.name ((levelsOf i).map .param)
  let close (e : Expr) : TermElabM Expr := do
    let e := e.replaceFVars s.fvars consts
    if e.hasFVar then throwError "the declaration must not depend on section variables{indentExpr e}"
    return e
  let typeModels := s.types.toList.map fun (t, cs) =>
    let T := s.consts[t]!
    -- the projections and their computation proofs, in the order of the fields
    let projs (proj : Bool) := s.obligations.toList.filterMap fun o => match o.key with
      | .proj c _ | .projEq c _ =>
        if cs.size == 1 && c == s.consts[cs[0]!]!.name && (o.key matches .proj ..) == proj then values[o.key]? else none
      | _ => none
    { type := values[Key.const T.name]!, ctors := cs.toList.map (values[Key.const s.consts[·]!.name]!)
      projs := projs true, projEqs := projs false, eta? := values[Key.eta T.name]? : InductiveTypeModel }
  let flags ← inferFlags s (fun j => !typeModels[j]!.projs.isEmpty || typeModels[j]!.eta?.isSome)
    (fun j => typeModels[j]!.eta?.isSome)
  let types ← (s.types.zip flags).toList.mapM fun ((t, cs), (isImpredicative, isK, hasProjections, hasEta, hasLargeElim)) => do
    let ctors ← cs.toList.mapM fun c => do
      return { name := s.consts[c]!.name, type := ← close s.consts[c]!.type : Constructor }
    return { name := s.consts[t]!.name, type := ← close s.consts[t]!.type, ctors, isImpredicative, isK, hasProjections,
             hasEta, hasLargeElim : InductiveType }
  let recursors ← s.recs.toList.mapM fun r => do
    let c := s.consts[r.const]!
    let rules ← r.rules.toList.mapM fun rl => do return { rl with rhs := ← close rl.rhs }
    return { name := c.name, levelParams := levelsOf r.const, type := ← close c.type
             numIndices := r.numIndices, numMotives := r.numMotives, numMinors := r.numMinors, rules : ModeledRecursor }
  let recursorModels := s.recs.toList.map fun r =>
    let c := s.consts[r.const]!
    { value := values[Key.const c.name]!, rules := r.rules.toList.map (values[Key.rule c.name ·.ctor]!) : RecursorModel }
  let facts ← s.facts.toList.mapM fun i => do
    return { name := s.consts[i]!.name, levelParams := levelsOf i, type := ← close s.consts[i]!.type : ConstantVal }
  let factModels := s.facts.toList.map (values[Key.const s.consts[·]!.name]!)
  addDecl <| .modeledInductDecl {
    levelParams := blockLevels, numParams := s.numParams, types, recursors, typeModels, recursorModels,
    facts, factModels }
  Lean.compileDecls (types.map (·.name)).toArray
  for c in s.consts do
    unless c.name == cx.declName do addDeclarationRangesFromSyntax c.name c.ref
    if let some doc := c.doc? then addDocString c.name c.binders doc
    enableRealizationsForConst c.name
  withSaveInfoContext do
    for c in s.consts do
      Term.addTermInfo' c.ref (← mkConstWithLevelParams c.name) (isBinder := true)

partial def goProjs (cx : Ctx) (j : Nat) (s : Block) : TermElabM Unit := do
  if j < s.types.size then withProjections s j (goProjs cx (j + 1)) else finishDecl cx s

/-- The constructors, recursors and theorems, in order, each in the namespace of the type `j` before
it; then the rules. -/
partial def goItems (cx : Ctx) (k : Nat) (j : Nat) (s : Block) : TermElabM Unit := do
  if h : k < cx.items.size then
    let item := cx.items[k]
    if item.getKind == ``modeledType then
      let some j := s.types.findIdx? (s.consts[·.1]!.name == (← getCurrNamespace) ++ item[2].getId) | unreachable!
      goItems cx (k + 1) j s
    else if item.getKind == ``ctor then
      let (j', ns) := ownerOf s j item[3].getId
      let c ← elabCtor s cx.params cx.levelNames j' ns item
      withConst s c fun s i => goItems cx (k + 1) j { s with types := s.types.modify j' fun (t, cs) => (t, cs.push i) }
    else if item.getKind == ``modeledTheorem then
      let (_, ns) := ownerOf s j (expandDeclIdCore item[2]).1
      let c ← elabFact cx.params cx.levelNames ns item
      withConst s c fun s i => goItems cx (k + 1) j { s with facts := s.facts.push i }
    else
      let (_, ns) := ownerOf s j (expandDeclIdCore item[2]).1
      let (c, r) ← elabRecursor s cx.params cx.levelNames ns item
      withConst s c fun s i => goItems cx (k + 1) j { s with recs := s.recs.push { r with const := i } }
  else
    let mut s := s
    let recItems := cx.items.filter (·.getKind == ``modeledRecursor)
    for k in [:s.recs.size] do
      s ← elabRules s k recItems[k]!
    goProjs cx 0 s

/-- The further types, which the constructors and recursors may all mention. -/
partial def goTypes (cx : Ctx) (k : Nat) (s : Block) : TermElabM Unit := do
  if h : k < cx.items.size then
    if cx.items[k].getKind == ``modeledType then
      let c ← elabType' cx.params cx.levelNames cx.items[k]
      withConst s c fun s i => goTypes cx (k + 1) { s with types := s.types.push (i, #[]) }
    else goTypes cx (k + 1) s
  else goItems cx 0 0 s

end ModeledInductive

open ModeledInductive in
/-- Elaborate a `modeled_inductive` declaration. -/
def elabModeledInductive (modifiers : Modifiers) (stx : Syntax) : CommandElabM Unit := do
  unless modifiers.attrs.isEmpty && !modifiers.isPrivate && !modifiers.isProtected && !modifiers.isUnsafe &&
      modifiers.recKind matches .default && !modifiers.isNoncomputable do
    throwError "a modeled inductive type takes no modifiers but a docstring and its visibility"
  let (binders, typeStx) := expandDeclSig stx[2]
  runTermElabM fun _ => withoutErrToSorry do
    let scopeLevelNames ← Term.getLevelNames
    let ⟨_, declName, levelNames, docString?⟩ ← Term.expandDeclId (← getCurrNamespace) scopeLevelNames stx[1] modifiers
    addDeclarationRangesForBuiltin declName modifiers.stx stx
    withDeclName declName <| withLevelNames levelNames <| elabBinders binders.getArgs fun params => do
      let type ← elabType typeStx
      synthesizeSyntheticMVarsNoPostponing
      let T : Const := { name := declName, fvar := default, type := ← finish (← mkForallFVars params type) stx, ref := stx[1],
                         levelNames, doc? := docString?, binders }
      withConst { numParams := params.size } T fun s i =>
        goTypes { stx, declName, params, items := stx[4].getArgs, scopeLevelNames, levelNames } 0
          { s with types := #[(i, #[])] }

end Lean.Elab.Command
