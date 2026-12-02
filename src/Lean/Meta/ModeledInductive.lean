/-
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Meta.Basic
public import Lean.Meta.WHNF
public import Lean.Meta.InferType
public import Lean.Meta.AppBuilder
public import Lean.Meta.CongrTheorems
public import Lean.AddDecl
public import Std.Data.HashMap

/-!
# Mutual and nested inductive types as modeled declarations

The kernel's recursors for a mutual or nested inductive declaration are computed here (`KRec`, a port
of `add_inductive_fn` and `elim_nested_inductive_fn`), and the declaration is added as a
`Declaration.modeledInductDecl` with a model built from one inductive family without nested
occurrences (`MModel` for a mutual block, `NModel` for a nested one). See `doc/dev/modeled_inductives.md`.
-/

public section

namespace Lean.Meta.ModeledInductive

/-!
The recursors of an inductive declaration, computed in Lean: a port of the kernel's `add_inductive_fn`,
`elim_nested_inductive_fn` and the restoration of nested occurrences in `src/kernel/inductive.cpp`.
-/

namespace KRec

structure Sig where
  levelParams : List Name
  numParams : Nat
  types : Array InductiveType
  isUnsafe : Bool := false
  deriving Inhabited

def isNotZero : Level → Bool
  | .succ _ => true
  | .max a b => isNotZero a || isNotZero b
  | .imax _ b => isNotZero b
  | _ => false

def normalizesToZero : Level → Bool
  | .zero => true
  | .max a b => normalizesToZero a && normalizesToZero b
  | .imax _ b => normalizesToZero b
  | _ => false

/-- The kernel's `whnf`. -/
def kwhnf (e : Expr) : MetaM Expr := withTransparency .all <| whnf e

/-- A local for the binder of the pi `t`, as `mk_local_decl_for`: the domain without annotations. -/
def withLocalFor (t : Expr) (k : Expr → MetaM α) : MetaM α :=
  withLocalDecl t.bindingName! t.bindingInfo! t.bindingDomain!.consumeTypeAnnotations k

/-- Locals for the binders of `t` while it is a pi, reducing before each one when `reduce`. -/
partial def telescope (t : Expr) (reduce : Bool) (k : Array Expr → Expr → MetaM α) (acc : Array Expr := #[]) : MetaM α := do
  let t ← if reduce then kwhnf t else pure t
  if t.isForall then
    withLocalFor t fun x => telescope (t.bindingBody!.instantiate1 x) reduce k (acc.push x)
  else k acc t

/-- The kernel's `mk_pi`: abstraction only, without the beta-reduction of `mkForallFVars`. -/
def kPi (xs : Array Expr) (e : Expr) : MetaM Expr := return (← getLCtx).mkForall xs e

/-- The kernel's `mk_lambda`. -/
def kLam (xs : Array Expr) (e : Expr) : MetaM Expr := return (← getLCtx).mkLambda xs e

/-- Add `d` to the environment for the rest of a construction, straight to the kernel's: not
`addDecl`, whose bookkeeping (namespaces, private and asynchronous constants) outlives
`withoutModifyingEnv`. -/
def addTemp (d : Declaration) : MetaM Unit := do
  match (← getEnv).addDeclCore 0 0 d none with
  | .ok env => setEnv env
  | .error ex => throwKernelException ex

/-- Declare the names of `sig` that the environment does not have as axioms, for the duration of `k`. -/
def withAxioms (sig : Sig) (k : MetaM α) : MetaM α := withoutModifyingEnv do
  for t in sig.types do
    unless (← getEnv).contains t.name do
      addTemp <| .axiomDecl { name := t.name, levelParams := sig.levelParams, type := t.type, isUnsafe := sig.isUnsafe }
  for t in sig.types do
    for c in t.ctors do
      unless (← getEnv).contains c.name do
        addTemp <| .axiomDecl { name := c.name, levelParams := sig.levelParams, type := c.type, isUnsafe := sig.isUnsafe }
  k

/-! ## Nested occurrences -/

structure Elim where
  types : Array InductiveType
  /-- Each auxiliary type, and the nested occurrence `I Ds` it stands for, abstracted over the
  parameters (`#(n-1) … #0`). -/
  aux : Array (Name × Expr)
  deriving Inhabited

structure ElimState where
  types : Array InductiveType
  aux : Array (Name × Expr)
  nextIdx : Nat

abbrev ElimM := StateT ElimState MetaM

/-- `replace_if_nested`: if `e` is a nested occurrence `I Ds is`, the auxiliary type at the
parameters `As`, applied to `is`, creating the auxiliary types for `I`'s block if need be. -/
def replaceIfNested (lvls : List Level) (As : Array Expr) (e : Expr) : ElimM (Option Expr) := do
  unless e.isApp do return none
  let .const I Ilvls := e.getAppFn | return none
  let some (.inductInfo Ival) := (← getEnv).find? I | return none
  let args := e.getAppArgs
  let np := Ival.numParams
  if np > args.size then return none
  let names := (← get).types.map (·.name)
  let mut nested := false
  let mut loose := false
  for i in [:np] do
    if args[i]!.hasLooseBVars then loose := true
    if (args[i]!.find? fun | .const n _ => names.contains n | _ => false).isSome then nested := true
  unless nested do return none
  if loose then
    throwError "invalid nested inductive datatype '{I}', nested inductive datatypes parameters cannot contain local variables."
  let key := (mkAppN e.getAppFn (args.extract 0 np)).abstract As
  let atAux (auxName : Name) := mkAppN (mkAppN (.const auxName lvls) As) (args.extract np args.size)
  if let some (auxName, _) := (← get).aux.find? (·.2 == key) then
    return some (atAux auxName)
  let mut result := none
  for J in Ival.all do
    let Jinfo ← getConstInfoInduct J
    let mut auxJ := Name.anonymous
    repeat
      let s ← get
      auxJ := (Name.appendCore `_nested J).appendIndexAfter s.nextIdx
      set { s with nextIdx := s.nextIdx + 1 }
      if !(← getEnv).contains auxJ then break
    let instParams (ty : Expr) : Expr := Id.run do
      let mut ty := ty
      for _ in [:np] do ty := ty.bindingBody!
      return ty.instantiateRevRange 0 np args
    let auxJType ← kPi As (instParams (Jinfo.type.instantiateLevelParams Jinfo.levelParams Ilvls))
    let Jkey := (mkAppN (.const J Ilvls) (args.extract 0 np)).abstract As
    modify fun s => { s with aux := s.aux.push (auxJ, Jkey) }
    if J == I then result := some (atAux auxJ)
    let mut ctors := #[]
    for cn in Jinfo.ctors do
      let cinfo ← getConstInfoCtor cn
      let ty ← kPi As (instParams (cinfo.type.instantiateLevelParams cinfo.levelParams Ilvls))
      ctors := ctors.push { name := cn.replacePrefix J auxJ, type := ty : Constructor }
    modify fun s => { s with types := s.types.push { name := auxJ, type := auxJType, ctors := ctors.toList } }
  return result

/-- `replace_all_nested`, top-down as the kernel's `replace`. -/
partial def replaceAllNested (lvls : List Level) (As : Array Expr) (e : Expr) : ElimM Expr := do
  if let some r ← replaceIfNested lvls As e then return r
  match e with
  | .app f a => return e.updateApp! (← replaceAllNested lvls As f) (← replaceAllNested lvls As a)
  | .lam _ d b _ => return e.updateLambdaE! (← replaceAllNested lvls As d) (← replaceAllNested lvls As b)
  | .forallE _ d b _ => return e.updateForallE! (← replaceAllNested lvls As d) (← replaceAllNested lvls As b)
  | .letE _ t v b _ => return e.updateLetE! (← replaceAllNested lvls As t) (← replaceAllNested lvls As v) (← replaceAllNested lvls As b)
  | .mdata _ b => return e.updateMData! (← replaceAllNested lvls As b)
  | .proj _ _ b => return e.updateProj! (← replaceAllNested lvls As b)
  | e => return e

/-- `elim_nested_inductive_fn`: the declaration with each nested occurrence replaced by an
auxiliary type, a copy of the nested type's block at the occurrence's parameters. -/
def elimNested (sig : Sig) : MetaM Elim := do
  let lvls := sig.levelParams.map Level.param
  let go : ElimM Unit := do
    let mut qhead := 0
    while qhead < (← get).types.size do
      let t := (← get).types[qhead]!
      let mut newCtors := #[]
      for c in t.ctors do
        -- the parameters, as this constructor binds them
        let ty ← forallBoundedTelescope c.type sig.numParams fun As body => do
          let body ← replaceAllNested lvls As body
          kPi As body
        newCtors := newCtors.push { c with type := ty }
      modify fun s => { s with types := s.types.set! qhead { t with ctors := newCtors.toList } }
      qhead := qhead + 1
  let ((), s) ← go.run { types := sig.types, aux := #[], nextIdx := 1 }
  return { types := s.types, aux := s.aux }

/-! ## The recursors of a declaration without nested occurrences -/

/-- What `add_inductive_fn` computes. -/
structure Core where
  recs : Array RecursorVal
  numIndices : Array Nat
  isRec : Bool
  isReflexive : Bool
  deriving Inhabited

/-- `add_inductive_fn`, for a declaration whose types and constructors are in the environment
(as inductive types or as axioms). -/
partial def core (lps : List Name) (np : Nat) (types : Array InductiveType) : MetaM Core := do
  let lvls := lps.map Level.param
  let names := types.map (·.name)
  let isIndOcc (e : Expr) : Bool := (e.find? fun | .const n _ => names.contains n | _ => false).isSome
  -- `is_rec`, syntactically over the constructors' domains
  let isRec := types.any fun (t : InductiveType) => t.ctors.any fun c => Id.run do
    let mut ty := c.type
    while ty.isForall do
      if isIndOcc ty.bindingDomain! then return true
      ty := ty.bindingBody!
    return false
  -- `check_inductive_types`: the parameters, from the first type; and the result level
  telescope types[0]!.type true fun xs0 res0 => do
  unless xs0.size ≥ np do throwError "number of parameters mismatch in inductive datatype declaration"
  let params := xs0.extract 0 np
  let .sort resultLevel ← kwhnf res0 | throwError "not a sort"
  let isValidIndApp (t : Expr) (i : Nat) : Bool := Id.run do
    let args := t.getAppArgs
    unless t.getAppFn == Expr.const names[i]! lvls do return false
    for j in [:np] do
      unless args[j]? == some params[j]! do return false
    for j in [np:args.size] do
      if isIndOcc args[j]! then return false
    return true
  let isValidIndApp? (t : Expr) : Option Nat := (List.range types.size).find? (isValidIndApp t ·)
  let isRecArgument (t : Expr) : MetaM (Option Nat) :=
    telescope t true fun _ body => pure (isValidIndApp? body)
  -- `is_reflexive`
  let isReflexive ← types.anyM fun (t : InductiveType) => t.ctors.anyM fun c => telescope c.type false fun xs _ => do
    for x in xs do
      let d ← inferType x
      if d.isForall && isIndOcc d then return true
    return false
  -- the indices of a type, after the parameters
  let indicesOf {α} (t : InductiveType) (k : Array Expr → MetaM α) : MetaM α := do
    let rec goIdx (ty : Expr) (i : Nat) (acc : Array Expr) : MetaM α := do
      let ty ← kwhnf ty
      if ty.isForall then
        if i < np then goIdx (ty.bindingBody!.instantiate1 params[i]!) (i + 1) acc
        else withLocalFor ty fun x => goIdx (ty.bindingBody!.instantiate1 x) (i + 1) (acc.push x)
      else k acc
    goIdx t.type 0 #[]
  let numIndices ← types.mapM fun t => indicesOf t fun idx => pure idx.size
  -- `elim_only_at_universe_zero`
  let elimZero : MetaM Bool := do
    if isNotZero resultLevel then return false
    if types.size > 1 then return true
    let nintros := types[0]!.ctors.length
    if nintros > 1 then return true
    if nintros == 0 then return false
    if isRec then return true
    let c := types[0]!.ctors[0]!
    telescope c.type false fun xs res => do
      let mut toCheck := #[]
      for x in xs.extract np xs.size do
        let lvl ← getLevel (← inferType x)
        unless normalizesToZero lvl do toCheck := toCheck.push x
      let resArgs := res.getAppArgs
      return toCheck.any fun x => !resArgs.contains x
  let elimLevel ← if ← elimZero then pure Level.zero else do
    let mut u := `u
    let mut i := 1
    while lps.contains u do
      u := Name.mkSimple s!"u_{i}"
      i := i + 1
    pure (Level.param u)
  let recLvls := if elimLevel.isParam then elimLevel :: lvls else lvls
  let recLps := if let .param u := elimLevel then u :: lps else lps
  -- `init_K_target`
  let kTarget := types.size == 1 && normalizesToZero resultLevel && types[0]!.ctors.length == 1 && Id.run do
    let mut it := types[0]!.ctors[0]!.type
    let mut i := 0
    while it.isForall do
      if i ≥ np then return false
      it := it.bindingBody!
      i := i + 1
    return true
  -- `mk_rec_infos`: the motives
  let motiveNames := (List.range types.size).toArray.map fun i =>
    if types.size > 1 then (`motive).appendIndexAfter (i + 1) else `motive
  let motiveTys ← types.mapM fun t => indicesOf t fun idx => do
    withLocalDeclD `t (mkAppN (mkAppN (.const t.name lvls) params) idx) fun major =>
      kPi (idx.push major) (.sort elimLevel)
  withLocalDecls ((motiveNames.zip motiveTys).map fun (n, ty) => (n, .default, fun _ => pure ty)) fun Cs => do
  -- a constructor's fields, its recursive ones, and its return type
  let ctorFields {α} (c : Constructor) (k : Array Expr → Array Expr → Expr → MetaM α) : MetaM α := do
    let rec goFields (t : Expr) (i : Nat) (bu u : Array Expr) : MetaM α := do
      if t.isForall then
        if i < np then goFields (t.bindingBody!.instantiate1 params[i]!) (i + 1) bu u
        else
          let isRecArg := (← isRecArgument t.bindingDomain!).isSome
          withLocalFor t fun l =>
            goFields (t.bindingBody!.instantiate1 l) (i + 1) (bu.push l) (if isRecArg then u.push l else u)
      else k bu u t
    goFields c.type 0 #[] #[]
  let getIIndices (t : Expr) : MetaM (Nat × Array Expr) := do
    let some i := isValidIndApp? t | throwError "invalid occurrence in {t}"
    return (i, t.getAppArgs.extract np t.getAppNumArgs)
  -- the recursive argument `u` as a function of its own binders
  let recArgTelescope {α} (u : Expr) (k : Array Expr → Expr → MetaM α) : MetaM α := do
    telescope (← inferType u) true k
  let minorTys ← types.flatMapM fun (t : InductiveType) => t.ctors.toArray.mapM fun c => ctorFields c fun bu u res => do
    let (it, itIdx) ← getIIndices res
    let Capp := mkApp (mkAppN Cs[it]! itIdx) (mkAppN (mkAppN (.const c.name lvls) params) bu)
    let rec mkV (i : Nat) (vs : Array Expr) : MetaM Expr := do
      if h : i < u.size then
        let ui := u[i]
        let vty ← recArgTelescope ui fun xs body => do
          let (j, jIdx) ← getIIndices body
          kPi xs (mkApp (mkAppN Cs[j]! jIdx) (mkAppN ui xs))
        withLocalDecl ((← ui.fvarId!.getUserName).appendAfter "_ih") .default vty fun v => mkV (i + 1) (vs.push v)
      else kPi (bu ++ vs) Capp
    let ty ← mkV 0 #[]
    return (c.name.replacePrefix t.name .anonymous, ty)
  withLocalDecls (minorTys.map fun (n, ty) => (n, .default, fun _ => pure ty)) fun minors => do
  let mut recs := #[]
  let mut minorIdx := 0
  for d in [:types.size] do
    let t := types[d]!
    let recTy ← indicesOf t fun idx => do
      withLocalDeclD `t (mkAppN (mkAppN (.const t.name lvls) params) idx) fun major => do
        kPi (params ++ Cs ++ minors ++ idx |>.push major) (mkApp (mkAppN Cs[d]! idx) major)
    let recTy := recTy.inferImplicit 100000 false
    let mut rules := #[]
    for c in t.ctors do
      let rule ← ctorFields c fun bu u _ => do
        let vs ← u.mapM fun ui => recArgTelescope ui fun xs body => do
          let (j, jIdx) ← getIIndices body
          let recApp := mkAppN (mkAppN (mkAppN (mkAppN (.const (Name.str names[j]! "rec") recLvls) params) Cs) minors) jIdx
          kLam xs (mkApp recApp (mkAppN ui xs))
        let eApp := mkAppN (mkAppN minors[minorIdx]! bu) vs
        let rhs ← kLam (params ++ Cs ++ minors ++ bu) eApp
        return { ctor := c.name, nfields := bu.size, rhs : RecursorRule }
      rules := rules.push rule
      minorIdx := minorIdx + 1
    recs := recs.push ({
      name := Name.str t.name "rec", levelParams := recLps, type := recTy, all := names.toList
      numParams := np, numIndices := numIndices[d]!, numMotives := Cs.size, numMinors := minors.size
      rules := rules.toList, k := kTarget, isUnsafe := false } : RecursorVal)
  return { recs, numIndices, isRec, isReflexive }

/-! ## Restoring nested occurrences -/

/-- `restore_nested`: auxiliary types back to the nested occurrences, their constructors back to
the nested types', and their recursors renamed by `recNames`. -/
partial def restoreNested (np : Nat) (aux : Array (Name × Expr)) (auxCtors : Std.HashMap Name Name)
    (recNames : Std.HashMap Name Name) (e : Expr) : MetaM Expr := do
  let ctorOf (c : Name) : MetaM (Option (Name × Expr)) := do
    let some auxI := auxCtors[c]? | return none
    return aux.find? (·.1 == auxI)
  let rec go (As : Array Expr) (e : Expr) (n : Nat) : MetaM Expr := do
    if n < np then
      unless e.isForall || e.isLambda do throwError "failed to restore nested inductive types, fewer binders than parameters"
      let r ← withLocalDecl e.bindingName! e.bindingInfo! e.bindingDomain! fun A => do
        let b ← go (As.push A) (e.bindingBody!.instantiate1 A) (n + 1)
        if e.isForall then kPi #[A] b else kLam #[A] b
      return r
    -- top-down, as the kernel's `replace`
    let rec repl (t : Expr) : MetaM Expr := do
      if let .const c ls := t then
        if let some r := recNames[c]? then return .const r ls
      if let .const fn _ := t.getAppFn then
        let args := t.getAppArgs
        if let some (_, nested) := aux.find? (·.1 == fn) then
          let newT := nested.instantiateRev As
          return mkAppN newT (args.extract np args.size)
        if let some (auxI, nested) ← ctorOf fn then
          let newNested := nested.instantiateRev As
          let I := newNested.getAppFn
          let newFn := Expr.const (fn.replacePrefix auxI I.constName!) I.constLevels!
          return mkAppN (mkAppN newFn newNested.getAppArgs) (args.extract np args.size)
      match t with
      | .app f a => return t.updateApp! (← repl f) (← repl a)
      | .lam _ d b _ => return t.updateLambdaE! (← repl d) (← repl b)
      | .forallE _ d b _ => return t.updateForallE! (← repl d) (← repl b)
      | .letE _ ty v b _ => return t.updateLetE! (← repl ty) (← repl v) (← repl b)
      | .mdata _ b => return t.updateMData! (← repl b)
      | .proj _ _ b => return t.updateProj! (← repl b)
      | t => return t
    repl e
  go #[] e 0

/-! ## Everything the kernel would add -/

structure Result where
  recs : Array RecursorVal
  numNested : Nat
  numIndices : Array Nat
  isRec : Bool
  isReflexive : Bool
  deriving Inhabited

/-- The recursors (main, then auxiliary) of the declaration `sig`, as the kernel computes them. -/
def recursors (sig : Sig) : MetaM Result := withAxioms sig do
  let el ← elimNested sig
  let auxSig : Sig := { sig with types := el.types }
  withAxioms auxSig do
  let c ← core sig.levelParams sig.numParams el.types
  if el.aux.isEmpty then
    return { recs := c.recs, numNested := 0, numIndices := c.numIndices, isRec := c.isRec, isReflexive := c.isReflexive }
  let main := sig.types[0]!.name
  let mut recNames : Std.HashMap Name Name := {}
  let mut k := 1
  for t in el.types.extract sig.types.size el.types.size do
    recNames := recNames.insert (Name.str t.name "rec") ((Name.str main "rec").appendIndexAfter k)
    k := k + 1
  let all := sig.types.toList.map (·.name)
  let mut auxCtors : Std.HashMap Name Name := {}
  for t in el.types.extract sig.types.size el.types.size do
    for c in t.ctors do auxCtors := auxCtors.insert c.name t.name
  let recs ← c.recs.mapM fun r => do
    let newName := recNames.getD r.name r.name
    let rules ← r.rules.mapM fun rule => do
      let rhs ← restoreNested sig.numParams el.aux auxCtors recNames rule.rhs
      let ctor ← if newName != r.name then do
          let some auxI := auxCtors[rule.ctor]? | throwError "not a constructor"
          let some (_, nested) := el.aux.find? (·.1 == auxI) | throwError "not an auxiliary constructor"
          pure (rule.ctor.replacePrefix auxI nested.getAppFn.constName!)
        else pure rule.ctor
      return { rule with ctor, rhs }
    return { r with name := newName, type := ← restoreNested sig.numParams el.aux auxCtors recNames r.type, all, rules }
  return { recs, numNested := el.aux.size, numIndices := c.numIndices.extract 0 sig.types.size
           isRec := c.isRec, isReflexive := c.isReflexive }

end KRec


-- from the development module `MutualModel`
/-!
A model for a mutual block without nested occurrences: one inductive family `Enc`, indexed by a
type with a constructor for each member, whose fields are its indices; both declared with
`inductDecl`. It models the
block's types, constructors and recursors definitionally, so every rule holds by `rfl`.
-/

open KRec
namespace MModel

/-- The model so far: each declared constant, its level parameters and the term it is interpreted by. -/
abbrev Model := Std.HashMap Name (List Name × Expr)

def applyModel (σ : Model) (e : Expr) : Expr :=
  e.replace fun
    | .const n ls => σ[n]?.map fun (ps, m) => m.instantiateLevelParams ps ls
    | _ => none

/-- A type former's type after the parameters `params`, with its indices' binders and its sort
exposed as the kernel sees them, reducing before each binder. -/
def normTele (type : Expr) (params : Array Expr) : MetaM Expr := do
  let t ← instantiateForall (← kwhnf type) params
  telescope t true fun xs body => do kPi xs (← kwhnf body)

/-! ## The index: one constructor for each member, with its indices as fields -/

/-- The type `Enc` is indexed by: declared with it, with a constructor for each member of the block
whose fields are that member's indices. It needs nothing declared beyond the block's own types. -/
structure Index where
  name : Name
  lvls : List Level
  /-- the parameters it is used at -/
  params : Array Expr
  size : Nat
  deriving Inhabited

def Index.ctorName (s : Index) (j : Nat) : Name := Name.str s.name s!"mk{j}"

/-- The index type, at the parameters. -/
def Index.type (s : Index) : Expr := mkAppN (.const s.name s.lvls) s.params

/-- Member `j` at the indices `idx`, at the parameters `ps`. -/
def Index.mkAt (s : Index) (ps : Array Expr) (j : Nat) (idx : Array Expr) : Expr :=
  mkAppN (.const (s.ctorName j) s.lvls) (ps ++ idx)

/-- Member `j` at the indices `idx`. -/
def Index.at (s : Index) (j : Nat) (idx : Array Expr) : Expr := s.mkAt s.params j idx

/-- Declare the index type `name` of the members whose index telescopes, after the parameters
`params`, are `teles` (the first `numIndices[j]` binders of each). -/
def Index.declare (name : Name) (levelParams : List Name) (params : Array Expr) (teles : Array Expr)
    (numIndices : Array Nat) : MetaM (Declaration × Index) := do
  let lvls := levelParams.map Level.param
  let mut lvl : Level := .one
  let mut ctors := #[]
  let s : Index := { name, lvls, params, size := teles.size }
  for j in [:teles.size] do
    let (ty, l) ← telescope teles[j]! false fun xs _ => do
      let idx := xs.extract 0 numIndices[j]!
      let mut l : Level := .zero
      for x in idx do l := mkLevelMax' l (← getLevel (← inferType x))
      return (← kPi (params ++ idx) (mkAppN (.const name lvls) params), l)
    lvl := mkLevelMax' lvl l
    ctors := ctors.push { name := s.ctorName j, type := ty : Constructor }
  let decl := Declaration.inductDecl levelParams params.size
    [{ name, type := ← kPi params (.sort lvl.normalize), ctors := ctors.toList }] false
  return (decl, s)

/-- A function on the index by cases, `branch j idx` for member `j` at the indices `idx`; `motive`
is the type family over the index. -/
def Index.cases (s : Index) (motive : Expr) (branch : Nat → Array Expr → MetaM Expr) : MetaM Expr := do
  let recInfo ← getConstInfoRec (Name.str s.name "rec")
  withLocalDeclD `x s.type fun x => do
    let mLvl ← getLevel (mkApp motive x)
    let rlvls := mLvl :: s.lvls
    let mut ty ← instantiateForall (recInfo.type.instantiateLevelParams recInfo.levelParams rlvls) (s.params.push motive)
    let mut minors := #[]
    for j in [:s.size] do
      let mn ← telescope ty.bindingDomain! false fun args _ => do kLam args (← branch j args)
      minors := minors.push mn
      ty := ty.bindingBody!.instantiate1 mn
    kLam #[x] (mkApp (mkAppN (mkApp (mkAppN (.const recInfo.name rlvls) s.params) motive) minors) x)

/-! ## The encoding -/

structure Enc where
  name : Name
  /-- For each member, its index telescope: its type after the parameters. -/
  teles : Array Expr
  numIndices : Array Nat
  index : Index
  resultLevel : Level
  deriving Inhabited

/-- The family `Enc params (Idx.mk_j params idx)` standing for member `j` at `idx`. -/
def Enc.at (e : Enc) (lvls : List Level) (params : Array Expr) (j : Nat) (idx : Array Expr) : MetaM Expr := do
  return mkApp (mkAppN (.const e.name lvls) params) (e.index.mkAt params j idx)

/-- Replace the block's types applied at the parameters, `I_j params idx`, by `Enc`. -/
partial def Enc.replace (e : Enc) (names : Array Name) (lvls : List Level) (_params : Array Expr) (np : Nat)
    (t : Expr) : MetaM Expr := do
  let rec go (t : Expr) : MetaM Expr := do
    if let .const n _ := t.getAppFn then
      if let some j := names.idxOf? n then
        let args := t.getAppArgs
        if args.size == np + e.numIndices[j]! then
          -- the indices may themselves not mention the block
          let ps := args.extract 0 np
          return mkApp (mkAppN (.const e.name lvls) ps) (e.index.mkAt ps j (args.extract np args.size))
    -- under binders at locals: the indices are packed by their types
    match t with
    | .app f a => return t.updateApp! (← go f) (← go a)
    | .lam n d b bi =>
      let d ← go d
      withLocalDecl n bi d fun x => do kLam #[x] (← go (b.instantiate1 x))
    | .forallE n d b bi =>
      let d ← go d
      withLocalDecl n bi d fun x => do kPi #[x] (← go (b.instantiate1 x))
    | .letE n ty v b nd =>
      let ty ← go ty
      let v ← go v
      let b ← withLocalDeclD n ty fun x => do return (← go (b.instantiate1 x)).abstract #[x]
      return .letE n ty v b nd
    | .mdata _ b => return t.updateMData! (← go b)
    | .proj _ _ b => return t.updateProj! (← go b)
    | t => return t
  go t

end MModel


-- from the development module `MutualBuild`
/-! Building a modeled declaration for a mutual block without nested occurrences. -/

namespace MModel

/-- The statement the kernel checks a rule's proof against, before the model is substituted:
`∀ prefix fields, rec prefix idx (c Jparams fields) = rhs prefix fields`, for the constant `Eq`
at level `?l` (filled in by `ruleProof`). -/
def ruleLhsRhs (blockNp : Name → Option Nat) (r : RecursorVal) (rule : RecursorRule) (k : Array Expr → Expr → Expr → Expr → MetaM α) : MetaM α := do
  let nprefix := r.numParams + r.numMotives + r.numMinors
  let rlvls := r.levelParams.map Level.param
  telescope r.type false fun xs _ => do
    let pre := xs.extract 0 nprefix
    let major := xs.back!
    let D ← inferType major
    let J := D.getAppFn
    let Jnp ← match blockNp J.constName! with
      | some n => pure n
      | none => pure (← getConstInfoInduct J.constName!).numParams
    let Jparams := D.getAppArgs.extract 0 Jnp
    let cinfo ← getConstInfo rule.ctor
    telescope (← instantiateForall (cinfo.type.instantiateLevelParams cinfo.levelParams J.constLevels!) Jparams) false fun fields res => do
      let idx := res.getAppArgs.extract Jnp res.getAppNumArgs
      let ctorApp := mkAppN (mkAppN (.const rule.ctor J.constLevels!) Jparams) fields
      let lhs := mkAppN (.const r.name rlvls) (pre ++ idx |>.push ctorApp)
      let rhs := mkAppN rule.rhs (pre ++ fields)
      k (pre ++ fields) lhs rhs ctorApp

/-- `rfl`, for the rule's statement under the model `σ`. -/
def ruleProof (blockNp : Name → Option Nat) (σ : Model) (r : RecursorVal) (rule : RecursorRule) : MetaM Expr := do
  let stmt ← ruleLhsRhs blockNp r rule fun bs lhs rhs _ => do
    kPi bs (mkApp2 (mkConst `_lhs_rhs) lhs rhs)
  let stmt := applyModel σ stmt
  telescope stmt false fun bs body => do
    let lhs := body.appFn!.appArg!
    kLam bs (← mkEqRefl lhs)

/-- Build `Enc`, declare it, and return the modeled declaration of the block. -/
def build (sig : Sig) (recs : Array RecursorVal) : MetaM (Array Declaration × ModeledInductiveDecl) := withAxioms sig do
  let np := sig.numParams
  let lvls := sig.levelParams.map Level.param
  let names := sig.types.map (·.name)
  let main := names[0]!
  let encName := Name.str main "_enc"
  forallBoundedTelescope sig.types[0]!.type np fun params _ => do
  let teles ← sig.types.mapM fun t => normTele t.type params
  let numIndices := recs.extract 0 sig.types.size |>.map (·.numIndices)
  let (idxDecl, index) ← Index.declare (Name.str main "_idx") sig.levelParams params teles numIndices
  addDecl idxDecl
  let .sort resultLevel ← telescope teles[0]! true fun _ s => kwhnf s | throwError "not a sort"
  let enc : Enc := { name := encName, teles, numIndices, index, resultLevel }
  -- `Enc : params → Idx → Sort result`, and its constructors, one for each of the block's
  let idxTy := index.type
  let encType ← kPi params (← mkArrow idxTy (.sort resultLevel))
  let encCtors ← sig.types.flatMapM fun (t : InductiveType) => t.ctors.toArray.mapM fun c => do
    let ty ← enc.replace names lvls params np (← instantiateForall c.type params)
    return { name := encName ++ c.name, type := ← kPi params ty : Constructor }
  let encDecl := Declaration.inductDecl sig.levelParams np [{ name := encName, type := encType, ctors := encCtors.toList }] false
  addDecl encDecl
  let encRec ← getConstInfoRec (Name.str encName "rec")
  -- the model: types, constructors
  let mut σ : Model := {}
  for j in [:sig.types.size] do
    let m ← telescope teles[j]! false fun idx _ => do
      let idx := idx.extract 0 numIndices[j]!
      kLam (params ++ idx) (← enc.at lvls params j idx)
    σ := σ.insert names[j]! (sig.levelParams, m)
  let mut ci := 0
  for t in sig.types do
    for c in t.ctors do
      σ := σ.insert c.name (sig.levelParams, .const encCtors[ci]!.name lvls)
      ci := ci + 1
  -- the recursors: `Enc.rec` at a motive by cases on the index
  let encLarge := encRec.levelParams.length > sig.levelParams.length
  for j in [:sig.types.size] do
    let r := recs[j]!
    let rlvls := r.levelParams.map Level.param
    let elim : Level := if r.levelParams.length > sig.levelParams.length then rlvls[0]! else .zero
    unless encLarge || elim == .zero do throwError "the encoding does not eliminate into the universes the block does"
    -- at the parameters the packs are built over
    let m ← telescope (← instantiateForall (applyModel σ r.type) params) false fun xs _ => do
      let ps := params
      let motives := xs.extract 0 r.numMotives
      let minors := xs.extract r.numMotives (r.numMotives + r.numMinors)
      let idx := xs.extract (r.numMotives + r.numMinors) (xs.size - 1)
      let major := xs.back!
      let encApp := mkAppN (.const encName lvls) ps
      let motiveFam ← withLocalDeclD `x idxTy fun x => do
        kLam #[x] (← mkArrow (mkApp encApp x) (.sort elim))
      let motive' ← index.cases motiveFam fun i comps => do
        withLocalDeclD `t (mkApp encApp (index.at i comps)) fun t => do
          kLam #[t] (mkApp (mkAppN motives[i]! comps) t)
      let target := index.at j idx
      let recLvls := if encLarge then elim :: lvls else lvls
      kLam (params ++ xs) (mkApp2 (mkAppN (mkApp (mkAppN (.const encRec.name recLvls) ps) motive') minors) target major)
    σ := σ.insert r.name (r.levelParams, m)
  -- every rule by `rfl`
  let recModels ← recs.mapM fun r => do
    let blockNp (n : Name) : Option Nat := if names.contains n then some np else none
    return { value := σ[r.name]!.2, rules := ← r.rules.mapM (ruleProof blockNp σ r) : RecursorModel }
  -- one-constructor members: projections read off by `Enc.rec`, computing definitionally
  let isRec := sig.types.any fun (t : InductiveType) => t.ctors.any fun c => Id.run do
    let mut ty := c.type
    while ty.isForall do
      if (ty.bindingDomain!.find? fun | .const n _ => names.contains n | _ => false).isSome then return true
      ty := ty.bindingBody!
    return false
  let prop := normalizesToZero resultLevel
  let encApp := mkAppN (.const encName lvls) params
  let encLvls (v : Level) : List Level := if encLarge then v :: lvls else lvls
  -- `Enc.rec params motive minors target x`, where `minor m args` is constructor `m`'s case
  let encRecApp (v : Level) (motive target x : Expr) (minor : Nat → Array Expr → MetaM Expr) : MetaM Expr := do
    let recLvls := encLvls v
    let mut ty ← instantiateForall (encRec.type.instantiateLevelParams encRec.levelParams recLvls) (params.push motive)
    let mut minors := #[]
    for m in [:encCtors.size] do
      let mn ← telescope ty.bindingDomain! false fun args _ => do kLam args (← minor m args)
      minors := minors.push mn
      ty := ty.bindingBody!.instantiate1 mn
    return mkApp2 (mkAppN (mkApp (mkAppN (.const encRec.name recLvls) params) motive) minors) target x
  let motiveFam (v : Level) : MetaM Expr := withLocalDeclD `x idxTy fun x => do
    kLam #[x] (← mkArrow (mkApp encApp x) (.sort v))
  let mut typeModels := #[]
  let mut firstCtor := 0
  for j in [:sig.types.size] do
    let t := sig.types[j]!
    let mut tm : InductiveTypeModel := { type := σ[names[j]!]!.2, ctors := t.ctors.map fun c => σ[c.name]!.2 }
    if t.ctors.length == 1 then
      let cIdx := firstCtor
      let cTy ← instantiateForall encCtors[cIdx]!.type params
      let nfields := cTy.getForallArity
      let teleJ := teles[j]!
      if prop then
        -- its proofs are built by its constructor: `∀ params idx x (motive : Prop), (∀ fields, motive) → motive`
        let eta ← telescope teleJ false fun idx0 _ => do
          let idx := idx0.extract 0 numIndices[j]!
          withLocalDeclD `x (← enc.at lvls params j idx) fun x => do
          withLocalDeclD `motive (.sort .zero) fun mot => do
          withLocalDeclD `h (← telescope cTy false fun fields _ => kPi fields mot) fun h => do
            let motive ← index.cases (← motiveFam .zero) fun m comps => do
              withLocalDeclD `t (mkApp encApp (index.at m comps)) fun tt =>
                kLam #[tt] (if m == j then mot else mkConst ``True)
            let body ← encRecApp .zero motive (index.at j idx) x fun m args =>
              pure (if m == cIdx then mkAppN h (args.extract 0 nfields) else mkConst ``True.intro)
            kLam (params ++ idx ++ #[x, mot, h]) body
        tm := { tm with eta? := some eta }
        typeModels := typeModels.push tm
        firstCtor := firstCtor + t.ctors.length
        continue
      let projs ← telescope teleJ false fun idx0 _ => do
        let idx := idx0.extract 0 numIndices[j]!
        withLocalDeclD `x (← enc.at lvls params j idx) fun x => do
          let pix := params ++ idx |>.push x
          let mut projs : Array Expr := #[]
          let mut fs := cTy
          for i in [:nfields] do
            let D := fs.bindingDomain!
            let v ← getLevel D
            let Dlam ← kLam pix D
            let motive ← index.cases (← motiveFam v) fun m comps => do
              withLocalDeclD `t (mkApp encApp (index.at m comps)) fun tt => do
                if m == j then kLam #[tt] (Dlam.beta (params ++ comps |>.push tt))
                else kLam #[tt] (mkConst ``PUnit [v])
            let body ← encRecApp v motive (index.at j idx) x fun m args =>
              pure (if m == cIdx then args[i]! else mkConst ``PUnit.unit [v])
            let p ← kLam pix body
            projs := projs.push p
            fs := fs.bindingBody!.instantiate1 (mkAppN p pix)
          return projs
      tm := { tm with projs := projs.toList }
      let projEqs ← telescope cTy false fun fields _ => do
        (List.range nfields).toArray.mapM fun i => do kLam (params ++ fields) (← mkHEqRefl fields[i]!)
      tm := { tm with projEqs := projEqs.toList }
      if numIndices[j]! == 0 && !isRec then
        let eta ← withLocalDeclD `x (← enc.at lvls params j #[]) fun x => do
          let motive ← index.cases (← motiveFam .zero) fun m comps => do
            let ty := mkApp encApp (index.at m comps)
            withLocalDeclD `t ty fun tt => do
              if m == j then
                let lhs := mkAppN (.const encCtors[cIdx]!.name lvls) (params ++ projs.map fun p => mkAppN p (params.push tt))
                kLam #[tt] (mkApp3 (mkConst ``Eq [resultLevel]) ty lhs tt)
              else kLam #[tt] (mkConst ``True)
          let body ← encRecApp .zero motive (index.at j #[]) x fun m args => do
            if m == cIdx then
              let c := mkAppN (.const encCtors[cIdx]!.name lvls) (params ++ args.extract 0 nfields)
              return mkApp2 (mkConst ``Eq.refl [resultLevel]) (← inferType c) c
            else return mkConst ``True.intro
          kLam (params.push x) body
        tm := { tm with eta? := some eta }
    typeModels := typeModels.push tm
    firstCtor := firstCtor + t.ctors.length
  let decl : ModeledInductiveDecl := {
    levelParams := sig.levelParams
    numParams := np
    types := sig.types.toList
    recursors := recs.toList.map .ofRecursorVal
    typeModels := typeModels.toList
    recursorModels := recModels.toList }
  return (#[idxDecl, encDecl], decl)

end MModel


-- from the development module `NestedBuild`
/-!
A model for a block with nested occurrences: the kernel's auxiliary mutual block, encoded as one
family `Enc` as for a mutual block, with translations between each nested occurrence (`List T`) and
its auxiliary copy, and their round trips. For now the nested types must be neither mutual nor nested.
-/

open MModel
namespace NModel


/-- What a field of a constructor of the auxiliary block is, by the head of its type. -/
inductive Kind where
  /-- no member of the auxiliary block -/
  | plain
  /-- (under binders) an original member -/
  | orig (j : Nat)
  /-- (under binders) the auxiliary copy of nested occurrence `k` -/
  | aux (k : Nat)
  deriving Inhabited, BEq

structure Ctx where
  np : Nat
  lvls : List Level
  levelParams : List Name
  params : Array Expr
  /-- the originals' names, then the auxiliary types' -/
  names : Array Name
  n : Nat
  m : Nat
  teles : Array Expr
  numIndices : Array Nat
  index : Index
  resultLevel : Level
  encName : Name
  encLarge : Bool
  /-- the auxiliary block's constructors (in the auxiliary block's names), each `(member, type)` -/
  auxCtors : Array (Nat × Constructor)
  /-- each nested occurrence at the parameters, under the model of the originals -/
  keys : Array Expr

def Ctx.encApp (c : Ctx) : Expr := mkAppN (.const c.encName c.lvls) c.params

/-- `Enc params (Idx.mk_i params idx)`. -/
def Ctx.at (c : Ctx) (i : Nat) (idx : Array Expr) : MetaM Expr := do
  return mkApp c.encApp (c.index.at i idx)

def Ctx.encCtor (c : Ctx) (e : Nat) : Expr := .const (c.encName ++ c.auxCtors[e]!.2.name) c.lvls

/-- The kind of a type, and the indices of the member it is at (after the parameters). -/
def Ctx.kindOf (c : Ctx) (ty : Expr) : MetaM (Kind × Array Expr) := telescope ty false fun _ body => do
  let .const h _ := body.getAppFn | return (.plain, #[])
  let some i := c.names.idxOf? h | return (.plain, #[])
  let idx := body.getAppArgs.extract c.np body.getAppNumArgs
  return (if i < c.n then .orig i else .aux (i - c.n), idx)

def Ctx.toAuxName (c : Ctx) (k : Nat) : Name := Name.str c.encName s!"toAux_{k}"
def Ctx.fromAuxName (c : Ctx) (k : Nat) : Name := Name.str c.encName s!"fromAux_{k}"
def Ctx.r1Name (c : Ctx) (k : Nat) : Name := Name.str c.encName s!"toAux_fromAux_{k}"
def Ctx.r2Name (c : Ctx) (k : Nat) : Name := Name.str c.encName s!"fromAux_toAux_{k}"

def Ctx.toAux (c : Ctx) (k : Nat) (idx : Array Expr) (t : Expr) : Expr :=
  mkApp (mkAppN (.const (c.toAuxName k) c.lvls) (c.params ++ idx)) t
def Ctx.fromAux (c : Ctx) (k : Nat) (idx : Array Expr) (a : Expr) : Expr :=
  mkApp (mkAppN (.const (c.fromAuxName k) c.lvls) (c.params ++ idx)) a

/-- The fields of auxiliary constructor `e`, at the parameters: their kinds and indices. -/
def Ctx.fieldKinds (c : Ctx) (e : Nat) : MetaM (Array (Kind × Array Expr)) := do
  let ty ← instantiateForall c.auxCtors[e]!.2.type c.params
  telescope ty false fun fs _ => fs.mapM fun f => do c.kindOf (← inferType f)

/-- Add a declaration, for the rest of the construction and to be added again with the model. -/
def addAux (decls : IO.Ref (Array Declaration)) (d : Declaration) : MetaM Unit := do
  addTemp d
  decls.modify (·.push d)

/-- From `p : a xs = b xs`, with the locals `xs` in scope, a proof of `HEq a b` (by `funext`,
innermost binder first; `fun x => a x` is `a` by eta). -/
def heqOfPointwise (xs : Array Expr) (p : Expr) : MetaM Expr := do
  let mut p := p
  for x in xs.reverse do
    p ← mkFunExt (← kLam #[x] p)
  mkHEqOfEq p

/-- Decode `Enc params (Idx.mk_i params idx)`, as `Ctx.at` builds it: the member and its indices. -/
partial def Ctx.decode (c : Ctx) (e : Expr) : Option (Nat × Array Expr) := do
  guard (e.getAppFn.constName? == some c.encName && e.getAppNumArgs == c.np + 1)
  let x := e.appArg!
  let .const h _ := x.getAppFn | none
  let i ← (List.range c.index.size).find? (c.index.ctorName · == h)
  guard (x.getAppNumArgs == c.np + c.numIndices[i]!)
  return (i, x.getAppArgs.extract c.np x.getAppNumArgs)

/-- The kind of a field from its type in `Enc` form (under binders `xs`, given to `k` with the indices). -/
def Ctx.encKind (c : Ctx) (ty : Expr) (k : Kind → Array Expr → Array Expr → MetaM α) : MetaM α :=
  telescope ty true fun xs body => do
    match c.decode body with
    | some (i, idx) => k (if i < c.n then .orig i else .aux (i - c.n)) xs idx
    | none => k .plain xs #[]

/-- `HEq (f as) (f bs)` from `HEq aᵢ bᵢ`, by `f`'s congruence lemma, whose arguments take `Eq` or
`HEq` as it says. -/
def hcongrApp (f : Expr) (as bs hs : Array Expr) : MetaM Expr := do
  let thm ← mkHCongrWithArity f as.size
  let mut args := #[]
  for i in [:as.size] do
    match thm.argKinds[i]! with
    | .eq => args := args.push as[i]! |>.push bs[i]! |>.push (← mkEqOfHEq hs[i]!)
    | .heq => args := args.push as[i]! |>.push bs[i]! |>.push hs[i]!
    | _ => args := args.push as[i]!
  return mkAppN thm.proof args

end NModel


-- from the development module `NestedBuild2`
/-! Building the modeled declaration of a block with nested occurrences. -/

namespace NModel

/-! Heterogeneous equality from `HEq.rec` and `Eq.rec` alone, so that a model needs nothing
declared after `funext` in `Prelude`. -/

/-- The sides of a proof of `HEq a b`: `(α, a, β, b)`. -/
def heqSides (h : Expr) : MetaM (Expr × Expr × Expr × Expr) := do
  let ty ← whnf (← inferType h)
  let some sides := ty.heq? | throwError "not a proof of `HEq`{indentExpr ty}"
  return sides

/-- `HEq.rec` at a motive into `Prop` built by `motive γ c` (over `c : γ` and `HEq a c`). -/
def heqRec (h : Expr) (refl : Expr) (motive : Expr → Expr → MetaM Expr) : MetaM Expr := do
  let (α, a, β, b) ← heqSides h
  let u ← getLevel α
  let m ← withLocalDeclD `γ (.sort u) fun γ => withLocalDeclD `c γ fun c =>
    withLocalDeclD `h (mkApp4 (mkConst ``HEq [u]) α a γ c) fun e => do kLam #[γ, c, e] (← motive γ c)
  return mkAppN (mkConst ``HEq.rec [.zero, u]) #[α, a, m, refl, β, b, h]

/-- `HEq b a`, from `h : HEq a b`. -/
def heqSymm (h : Expr) : MetaM Expr := do
  let (α, a, _, _) ← heqSides h
  let u ← getLevel α
  heqRec h (mkApp2 (mkConst ``HEq.refl [u]) α a) fun γ c => pure (mkApp4 (mkConst ``HEq [u]) γ c α a)

/-- `HEq a c`, from `h₁ : HEq a b` and `h₂ : HEq b c`. -/
def heqTrans (h₁ h₂ : Expr) : MetaM Expr := do
  let (α, a, _, _) ← heqSides h₁
  let u ← getLevel α
  heqRec h₂ h₁ fun γ c => pure (mkApp4 (mkConst ``HEq [u]) α a γ c)

/-- `HEq (cast h x) x`. -/
def castHEq (h x : Expr) : MetaM Expr := do
  let α ← inferType x
  let u ← getLevel α
  let some (_, _, β) := (← whnf (← inferType h)).eq? | throwError "not a proof of `Eq`"
  let m ← withLocalDeclD `γ (.sort u) fun γ =>
    withLocalDeclD `e (mkApp3 (mkConst ``Eq [u.succ]) (.sort u) α γ) fun e => do
      kLam #[γ, e] (mkApp4 (mkConst ``HEq [u]) γ (mkApp4 (mkConst ``cast [u]) α γ e x) α x)
  return mkAppN (mkConst ``Eq.rec [.zero, u.succ]) #[.sort u, α, m, mkApp2 (mkConst ``HEq.refl [u]) α x, β, h]

/-- `HEq f f'`, from `p : ∀ x, HEq (f x) (f' x)`: the codomains are equal by `funext`, and then so
are the functions. -/
def heqFunext (f f' p : Expr) : MetaM Expr := do
  let .forallE nm A _ bi ← whnf (← inferType f) | throwError "not a function"
  let u ← getLevel A
  let (β, β', v, tyEq) ← withLocalDecl nm bi A fun x => do
    let px := mkApp p x
    let (bx, _, bx', _) ← heqSides px
    let v ← getLevel bx
    -- `β x = β' x`
    let e ← heqRec px (mkApp2 (mkConst ``Eq.refl [v.succ]) (.sort v) bx) fun γ _ =>
      pure (mkApp3 (mkConst ``Eq [v.succ]) (.sort v) bx γ)
    return (← kLam #[x] bx, ← kLam #[x] bx', v, ← kLam #[x] e)
  let codTy := Expr.forallE nm A (.sort v) bi
  let eβ := mkAppN (mkConst ``funext [u, v.succ]) #[A, .lam nm A (.sort v) bi, β, β', tyEq]
  let w ← getLevel codTy
  let fTy ← inferType f
  let m ← withLocalDeclD `B codTy fun B =>
    withLocalDeclD `e (mkApp3 (mkConst ``Eq [w]) codTy β B) fun e => do
      let gTy := Expr.forallE nm A (mkApp B (.bvar 0)) bi
      let body ← withLocalDeclD `g gTy fun g => do
        let hTy ← withLocalDecl nm bi A fun x => do
          kPi #[x] (← mkHEq (mkApp f x) (mkApp g x))
        withLocalDeclD `hg hTy fun hg => do kPi #[g, hg] (← mkHEq f g)
      kLam #[B, e] body
  let refl ← withLocalDeclD `g fTy fun g => do
    let hTy ← withLocalDecl nm bi A fun x => do kPi #[x] (← mkHEq (mkApp f x) (mkApp g x))
    withLocalDeclD `hg hTy fun hg => do
      let pw ← withLocalDecl nm bi A fun x => do kLam #[x] (← mkEqOfHEq (mkApp hg x))
      kLam #[g, hg] (← mkHEqOfEq (← mkFunExt pw))
  return mkAppN (mkConst ``Eq.rec [.zero, w]) #[codTy, β, m, refl, β', eβ, f', p]

/-- `HEq a b`, by peeling casts, the round-trip lemmas, congruence and unfolding. -/
partial def heqProve (c : Ctx) (a b : Expr) (fuel : Nat := 200) : MetaM Expr := do
  if fuel == 0 then throwError "heqProve: out of fuel at{indentExpr a}\nand{indentExpr b}"
  if ← isDefEq a b then return ← mkHEqRefl a
  let isConstApp (e : Expr) (n : Name) (arity : Nat) := e.isAppOfArity n arity
  -- casts: `HEq (cast h x) x`
  if isConstApp a ``cast 4 then
    let h := a.appFn!.appArg!
    let x := a.appArg!
    return ← heqTrans (← castHEq h x) (← heqProve c x b (fuel - 1))
  if isConstApp b ``cast 4 then
    let h := b.appFn!.appArg!
    let x := b.appArg!
    return ← heqTrans (← heqProve c a x (fuel - 1)) (← heqSymm (← castHEq h x))
  -- round trips: `fromAux_k (toAux_k t)` and `toAux_k (fromAux_k t)`, the inner one possibly unfolded
  -- (as iota leaves it): recognized by its major premise `t`
  for k in [:c.m] do
    let ar := c.np + c.numIndices[c.n + k]! + 1
    for (outerN, innerN, lemma) in [(c.fromAuxName k, c.toAuxName k, c.r2Name k), (c.toAuxName k, c.fromAuxName k, c.r1Name k)] do
      for (e, other, swap) in [(a, b, false), (b, a, true)] do
        unless e.isAppOfArity outerN ar do continue
        let outerArgs := e.getAppArgs
        let inner := e.appArg!.headBeta
        unless inner.isApp do continue
        let t := inner.appArg!
        let folded := mkApp (mkAppN (.const innerN c.lvls) (outerArgs.extract 0 (ar - 1))) t
        unless ← isDefEq inner folded do continue
        let eq := mkApp (mkAppN (.const lemma c.lvls) (outerArgs.extract 0 (ar - 1))) t
        let eqH ← mkHEqOfEq eq
        let rest ← if swap then heqProve c other t (fuel - 1) else heqProve c t other (fuel - 1)
        return ← if swap then heqTrans rest (← heqSymm eqH) else heqTrans eqH rest
  -- functions, pointwise
  if a.isLambda || b.isLambda then
    let r? ← try
        let ty ← whnf (← inferType a)
        let .forallE nm d _ bi := ty | throwError "not a function"
        let p ← withLocalDecl nm bi d fun x => do
          let hx ← heqProve c (a.beta #[x]) (b.beta #[x]) (fuel - 1)
          kLam #[x] hx
        pure (some (← heqFunext a b p))
      catch _ => pure none
    if let some r := r? then return r
  -- congruence
  let fa := a.getAppFn
  let fb := b.getAppFn
  let na := a.getAppNumArgs
  if na > 0 && na == b.getAppNumArgs && (fa.isFVar || fa.isConst) && fa == fb then
    let r? ← try
        let hs ← (a.getAppArgs.zip b.getAppArgs).mapM fun (x, y) => heqProve c x y (fuel - 1)
        pure (some (← hcongrApp fa a.getAppArgs b.getAppArgs hs))
      catch _ => pure none
    if let some r := r? then return r
  -- unfold
  let a' ← whnfCore a
  if a' != a then return ← heqProve c a' b (fuel - 1)
  let b' ← whnfCore b
  if b' != b then return ← heqProve c a b' (fuel - 1)
  if let some a' ← unfoldDefinition? a then return ← heqProve c a' b (fuel - 1)
  if let some b' ← unfoldDefinition? b then return ← heqProve c a b' (fuel - 1)
  throwError "heqProve: stuck at{indentExpr a}\nand{indentExpr b}"

/-- The nested occurrence a field's type (in the nested type's form, under binders) is, if any. -/
def Ctx.keyOf (c : Ctx) (ty : Expr) (k : Option Nat → Array Expr → Array Expr → MetaM α) : MetaM α :=
  telescope ty true fun xs body => do
    for l in [:c.m] do
      let key := c.keys[l]!
      let nk := key.getAppNumArgs
      if body.getAppFn == key.getAppFn && body.getAppNumArgs ≥ nk &&
          body.getAppArgs.extract 0 nk == key.getAppArgs then
        return ← k (some l) xs (body.getAppArgs.extract nk body.getAppNumArgs)
    k none xs #[]

end NModel


-- from the development module `NestedBuild3`
/-! The modeled declaration of a block with nested occurrences. -/

namespace NModel

def build (sig : Sig) (res : Result) : MetaM (Array Declaration × ModeledInductiveDecl) := withAxioms sig do
  let el ← elimNested sig
  let auxSig : Sig := { sig with types := el.types }
  withAxioms auxSig do
  let decls ← IO.mkRef (#[] : Array Declaration)
  let np := sig.numParams
  let lvls := sig.levelParams.map Level.param
  let names := el.types.map (·.name)
  let n := sig.types.size
  let m := el.aux.size
  let encName := Name.str names[0]! "_enc"
  forallBoundedTelescope sig.types[0]!.type np fun params _ => do
  let teles ← el.types.mapM fun t => normTele t.type params
  let numIndices := res.recs.map (·.numIndices)
  let (idxDecl, index) ← Index.declare (Name.str names[0]! "_idx") sig.levelParams params teles numIndices
  addAux decls idxDecl
  let .sort resultLevel ← telescope teles[0]! true fun _ s => kwhnf s | throwError "not a sort"
  let enc : Enc := { name := encName, teles, numIndices, index, resultLevel }
  let idxTy := index.type
  let encType ← kPi params (← mkArrow idxTy (.sort resultLevel))
  let auxCtors : Array (Nat × Constructor) := (List.range el.types.size).toArray.flatMap fun i =>
    el.types[i]!.ctors.toArray.map (i, ·)
  let encCtors ← auxCtors.mapM fun (_, c) => do
    let ty ← enc.replace names lvls params np (← instantiateForall c.type params)
    return { name := encName ++ c.name, type := ← kPi params ty : Constructor }
  addAux decls (.inductDecl sig.levelParams np [{ name := encName, type := encType, ctors := encCtors.toList }] false)
  let encRec ← getConstInfoRec (Name.str encName "rec")
  let encLarge := encRec.levelParams.length > sig.levelParams.length
  let encLvls (v : Level) : List Level := if encLarge then v :: lvls else lvls
  -- the originals' model
  let mut σ : Model := {}
  for j in [:n] do
    let mdl ← telescope teles[j]! false fun idx _ => do
      let idx := idx.extract 0 numIndices[j]!
      kLam (params ++ idx) (← enc.at lvls params j idx)
    σ := σ.insert names[j]! (sig.levelParams, mdl)
  let keys := el.aux.map fun (_, key) => applyModel σ (key.instantiateRev params)
  let c : Ctx := { np, lvls, levelParams := sig.levelParams, params, names, n, m, teles, numIndices, index,
                   resultLevel, encName, encLarge, auxCtors, keys }
  let ctorIndex (member r : Nat) : Nat := Id.run do
    let mut e := 0
    for i in [:member] do e := e + el.types[i]!.ctors.length
    return e + r
  let encRecApp (v : Level) (motive target x : Expr) (minor : Nat → Array Expr → MetaM Expr) : MetaM Expr := do
    let recLvls := encLvls v
    let mut ty ← instantiateForall (encRec.type.instantiateLevelParams encRec.levelParams recLvls) (params.push motive)
    let mut minors := #[]
    for e in [:encCtors.size] do
      let mn ← telescope ty.bindingDomain! false fun args _ => do kLam args (← minor e args)
      minors := minors.push mn
      ty := ty.bindingBody!.instantiate1 mn
    return mkApp2 (mkAppN (mkApp (mkAppN (.const encRec.name recLvls) params) motive) minors) target x
  let motiveFam (v : Level) : MetaM Expr := withLocalDeclD `x idxTy fun x => do
    kLam #[x] (← mkArrow (mkApp c.encApp x) (.sort v))
  let nfieldsOf (e : Nat) : Nat := auxCtors[e]!.2.type.getForallArity - np
  -- the nested types
  let mut heads := #[]
  for k in [:m] do
    let .const I Ilvls := keys[k]!.getAppFn | throwError "nested occurrence is not an inductive type"
    let Iv ← getConstInfoInduct I
    heads := heads.push (I, Ilvls, Iv)
  /- `toAux_k : (t : key_k idx) → Enc params (inj (n+k) idx)`, by the nested type's recursor; and
     `fromAux_k`'s inverse round trip `fromAux_toAux_k`, by the same. Defined last to first: a
     nested type's fields are at the occurrences created after it. -/
  -- `fromAux_k`, all by one `Enc.rec`
  let motiveF ← index.cases (← motiveFam resultLevel) fun i comps => do
    withLocalDeclD `t (mkApp c.encApp (index.at i comps)) fun tt => do
      if i < n then kLam #[tt] (mkConst ``PUnit [resultLevel])
      else kLam #[tt] (mkAppN keys[i - n]! comps)
  let minorF (e : Nat) (args : Array Expr) : MetaM Expr := do
    let (i, _) := auxCtors[e]!
    if i < n then return mkConst ``PUnit.unit [resultLevel]
    let (I, Ilvls, Iv) := heads[i - n]!
    let nf := nfieldsOf e
    let fields := args.extract 0 nf
    let ihs := args.extract nf args.size
    let mut ihIdx := 0
    let mut conv := #[]
    for f in fields do
      let kind ← c.encKind (← inferType f) fun kind _ _ => pure kind
      match kind with
      | .aux _ => conv := conv.push ihs[ihIdx]!; ihIdx := ihIdx + 1
      | .orig _ => conv := conv.push f; ihIdx := ihIdx + 1
      | .plain => conv := conv.push f
    let r := e - ctorIndex i 0
    let _ := I
    return mkAppN (.const Iv.ctors[r]! Ilvls) (keys[i - n]!.getAppArgs ++ conv)
  for k in [:m] do
    let ty ← telescope teles[n + k]! false fun idx _ => do
      let idx := idx.extract 0 numIndices[n + k]!
      withLocalDeclD `a (← enc.at lvls params (n + k) idx) fun a => do
        kPi (params ++ idx |>.push a) (mkAppN keys[k]! idx)
    let value ← telescope teles[n + k]! false fun idx _ => do
      let idx := idx.extract 0 numIndices[n + k]!
      withLocalDeclD `a (← enc.at lvls params (n + k) idx) fun a => do
        let target := index.at (n + k) idx
        kLam (params ++ idx |>.push a) (← encRecApp resultLevel motiveF target a minorF)
    addAux decls (.defnDecl { name := c.fromAuxName k, levelParams := sig.levelParams, type := ty, value
                              hints := .abbrev, safety := .safe })
  -- `toAux` and `fromAux_toAux`, by families: a nested type of a mutual or nested block is
  -- translated together with its block's other types and its block's own nested occurrences, all by
  -- that block's recursors at one set of motives; any other nested type alone, by its recursor
  let mut famOf : Array (Option Nat) := Array.replicate m none
  let mut fams : Array (Array (Nat × Name)) := #[]
  let mut famLvls : Array (List Level) := #[]
  let mut famDs : Array (Array Expr) := #[]
  for k in [:m] do
    if famOf[k]!.isSome then continue
    let (I, Ilvls, Iv) := heads[k]!
    if Iv.all == [I] && Iv.numNested == 0 then continue
    let I0 := Iv.all.head!
    let I0v ← getConstInfoInduct I0
    let Ds := keys[k]!.getAppArgs.extract 0 I0v.numParams
    let mut members := #[]
    for J in I0v.all do
      let key := mkAppN (.const J Ilvls) Ds
      let some l := keys.idxOf? key | throwError "no auxiliary type for '{J}' at the nested occurrence's parameters"
      members := members.push (l, Name.str J "rec")
    for i in [1:I0v.numNested + 1] do
      let rn := (Name.str I0 "rec").appendIndexAfter i
      let rv ← getConstInfoRec rn
      let rl := if rv.levelParams.length > I0v.levelParams.length then Level.zero :: Ilvls else Ilvls
      let keyI ← do
        let ty ← instantiateForall (rv.type.instantiateLevelParams rv.levelParams rl) Ds
        telescope ty false fun xs _ => do
          let D ← inferType xs.back!
          let .const K _ := D.getAppFn | throwError "nested occurrence is not an inductive type"
          let Kv ← getConstInfoInduct K
          pure (mkAppN D.getAppFn (D.getAppArgs.extract 0 Kv.numParams))
      let some l := keys.idxOf? keyI | throwError "no auxiliary type for{indentExpr keyI}"
      members := members.push (l, rn)
    for (l, _) in members do famOf := famOf.set! l (some fams.size)
    fams := fams.push members
    famLvls := famLvls.push Ilvls
    famDs := famDs.push Ds
  for k in [:m] do
    if famOf[k]!.isSome then continue
    let (I, Ilvls, _) := heads[k]!
    famOf := famOf.set! k (some fams.size)
    fams := fams.push #[(k, Name.str I "rec")]
    famLvls := famLvls.push Ilvls
    famDs := famDs.push keys[k]!.getAppArgs
  let nf := fams.size
  -- families in dependency order
  let mut deps : Array (Array Nat) := #[]
  for F in [:nf] do
    let mut ds := #[]
    for (k, _) in fams[F]! do
      for e in [ctorIndex (n + k) 0 : ctorIndex (n + k) el.types[n + k]!.ctors.length] do
        for (kind, _) in ← c.fieldKinds e do
          if let .aux l := kind then
            let G := famOf[l]!.get!
            if G != F && !ds.contains G then ds := ds.push G
    deps := deps.push ds
  let mut order : Array Nat := #[]
  let mut visited : Array Bool := Array.replicate nf false
  for F0 in [:nf] do
    let mut stack : Array (Nat × Bool) := #[(F0, false)]
    while !stack.isEmpty do
      let (F, done) := stack.back!
      stack := stack.pop
      if done then
        unless order.contains F do order := order.push F
        continue
      if visited[F]! then continue
      visited := visited.set! F true
      stack := stack.push (F, true)
      for G in deps[F]! do
        unless visited[G]! do stack := stack.push (G, false)
  for F in order do
    let members := fams[F]!
    let Ds := famDs[F]!
    let blockLvls := famLvls[F]!
    let recs ← members.mapM fun (_, rn) => getConstInfoRec rn
    let large := recs[0]!.levelParams.length > blockLvls.length
    unless large || resultLevel == .zero do throwError "'{recs[0]!.name}' does not eliminate into the block's universe"
    -- the family's motives, one for each member, `fun idx t => body member idx t`
    let motivesOf (body : Nat → Array Expr → Expr → MetaM Expr) : MetaM (Array Expr) :=
      (List.range members.size).toArray.mapM fun g => do
        let k := members[g]!.1
        telescope teles[n + k]! false fun idx1 _ => do
          let idx1 := idx1.extract 0 numIndices[n + k]!
          withLocalDeclD `t (mkAppN keys[k]! idx1) fun t1 => do kLam (idx1.push t1) (← body g idx1 t1)
    -- member `f`'s recursor at `motives`, with `minor g r fields ihs` for constructor `r` of member `g`
    let frecApp (v : Level) (motives : Array Expr) (f : Nat) (idx : Array Expr) (t : Expr)
        (minor : Nat → Nat → Array Expr → Array Expr → MetaM Expr) : MetaM Expr := do
      let r := recs[f]!
      let recLvls := if large then v :: blockLvls else blockLvls
      let mut ty ← instantiateForall (r.type.instantiateLevelParams r.levelParams recLvls) (Ds ++ motives)
      let mut minors := #[]
      for g in [:members.size] do
        let (_, _, Igv) := heads[members[g]!.1]!
        for ri in [:Igv.ctors.length] do
          let nfs := (← getConstInfoCtor Igv.ctors[ri]!).numFields
          let mn ← telescope ty.bindingDomain! false fun args _ => do
            kLam args (← minor g ri (args.extract 0 nfs) (args.extract nfs args.size))
          minors := minors.push mn
          ty := ty.bindingBody!.instantiate1 mn
      return mkApp (mkAppN (mkAppN (mkAppN (mkAppN (.const r.name recLvls) Ds) motives) minors) idx) t
    let inFam (l : Nat) : Bool := famOf[l]! == some F
    -- toAux
    let toAuxMotives ← motivesOf fun g idx1 _ => enc.at lvls params (n + members[g]!.1) idx1
    let toAuxMinor (g ri : Nat) (fields ihs : Array Expr) : MetaM Expr := do
      let mut ihIdx := 0
      let mut conv := #[]
      for f in fields do
        let v ← c.keyOf (← inferType f) fun l? xs idx'' => do
          match l? with
          | some l =>
            if inFam l then pure (some none)
            else pure (some (some (← kLam xs (c.toAux l idx'' (mkAppN f xs)))))
          | none => pure none
        match v with
        | some none => conv := conv.push ihs[ihIdx]!; ihIdx := ihIdx + 1
        | some (some e) => conv := conv.push e
        | none => conv := conv.push f
      return mkAppN (c.encCtor (ctorIndex (n + members[g]!.1) ri)) (params ++ conv)
    for f in [:members.size] do
      let k := members[f]!.1
      let nidx := numIndices[n + k]!
      let ty ← telescope teles[n + k]! false fun idx _ => do
        let idx := idx.extract 0 nidx
        withLocalDeclD `t (mkAppN keys[k]! idx) fun t => do
          kPi (params ++ idx |>.push t) (← enc.at lvls params (n + k) idx)
      let value ← telescope teles[n + k]! false fun idx _ => do
        let idx := idx.extract 0 nidx
        withLocalDeclD `t (mkAppN keys[k]! idx) fun t => do
          kLam (params ++ idx |>.push t) (← frecApp resultLevel toAuxMotives f idx t toAuxMinor)
      addAux decls (.defnDecl { name := c.toAuxName k, levelParams := sig.levelParams, type := ty, value
                                hints := .abbrev, safety := .safe })
    -- fromAux_toAux
    let r2Motives ← motivesOf fun g idx1 t1 => do
      let k := members[g]!.1
      mkEq (c.fromAux k idx1 (c.toAux k idx1 t1)) t1
    let r2Minor (g ri : Nat) (fields ihs : Array Expr) : MetaM Expr := do
      let kg := members[g]!.1
      let (_, Iglvls, Igv) := heads[kg]!
      let ctor := mkAppN (.const Igv.ctors[ri]! Iglvls) keys[kg]!.getAppArgs
      let mut ihIdx := 0
      let mut as := #[]
      let mut hs := #[]
      for f in fields do
        let (a, h, usesIh) ← c.keyOf (← inferType f) fun l? xs idx'' => do
          match l? with
          | some l =>
            let fx := mkAppN f xs
            let a ← kLam xs (c.fromAux l idx'' (c.toAux l idx'' fx))
            if inFam l then pure (a, none, true)
            else pure (a, some (← heqOfPointwise xs (mkAppN (.const (c.r2Name l) lvls) (params ++ idx'' |>.push fx))), false)
          | none => pure (f, some (← mkHEqRefl f), false)
        let h ← match h with
          | some h => pure h
          | none => c.keyOf (← inferType f) fun _ xs _ => heqOfPointwise xs (mkAppN ihs[ihIdx]! xs)
        if usesIh then ihIdx := ihIdx + 1
        as := as.push a
        hs := hs.push h
      mkEqOfHEq (← hcongrApp ctor as fields hs)
    for f in [:members.size] do
      let k := members[f]!.1
      let nidx := numIndices[n + k]!
      let ty ← telescope teles[n + k]! false fun idx _ => do
        let idx := idx.extract 0 nidx
        withLocalDeclD `t (mkAppN keys[k]! idx) fun t => do
          kPi (params ++ idx |>.push t) (← mkEq (c.fromAux k idx (c.toAux k idx t)) t)
      let value ← telescope teles[n + k]! false fun idx _ => do
        let idx := idx.extract 0 nidx
        withLocalDeclD `t (mkAppN keys[k]! idx) fun t => do
          kLam (params ++ idx |>.push t) (← frecApp .zero r2Motives f idx t r2Minor)
      addAux decls (.thmDecl { name := c.r2Name k, levelParams := sig.levelParams, type := ty, value })
  -- toAux_fromAux_k : toAux_k (fromAux_k a) = a, all by one `Enc.rec` into `Prop`
  let motiveR1 ← index.cases (← motiveFam .zero) fun i comps => do
    let ty := mkApp c.encApp (index.at i comps)
    withLocalDeclD `t ty fun tt => do
      if i < n then kLam #[tt] (mkConst ``True)
      else
        let idx := comps
        kLam #[tt] (← mkEq (c.toAux (i - n) idx (c.fromAux (i - n) idx tt)) tt)
  let minorR1 (e : Nat) (args : Array Expr) : MetaM Expr := do
    let (i, _) := auxCtors[e]!
    if i < n then return mkConst ``True.intro
    let nf := nfieldsOf e
    let fields := args.extract 0 nf
    let ihs := args.extract nf args.size
    let mut ihIdx := 0
    let mut as := #[]
    let mut hs := #[]
    for f in fields do
      let ih? := ihs[ihIdx]?
      let (a, h, usesIh) ← c.encKind (← inferType f) fun kind xs idx'' => do
        match kind with
        | .aux l =>
          let fx := mkAppN f xs
          let some ih := ih? | throwError "missing induction hypothesis"
          pure (← kLam xs (c.toAux l idx'' (c.fromAux l idx'' fx)), ← heqOfPointwise xs (mkAppN ih xs), true)
        | .orig _ => pure (f, ← mkHEqRefl f, true)
        | .plain => pure (f, ← mkHEqRefl f, false)
      if usesIh then ihIdx := ihIdx + 1
      as := as.push a
      hs := hs.push h
    let ctor := mkAppN (c.encCtor e) params
    mkEqOfHEq (← hcongrApp ctor as fields hs)
  for k in [:m] do
    let nidx := numIndices[n + k]!
    let ty ← telescope teles[n + k]! false fun idx _ => do
      let idx := idx.extract 0 nidx
      withLocalDeclD `a (← enc.at lvls params (n + k) idx) fun a => do
        kPi (params ++ idx |>.push a) (← mkEq (c.toAux k idx (c.fromAux k idx a)) a)
    let value ← telescope teles[n + k]! false fun idx _ => do
      let idx := idx.extract 0 nidx
      withLocalDeclD `a (← enc.at lvls params (n + k) idx) fun a => do
        let target := index.at (n + k) idx
        kLam (params ++ idx |>.push a) (← encRecApp .zero motiveR1 target a minorR1)
    addAux decls (.thmDecl { name := c.r1Name k, levelParams := sig.levelParams, type := ty, value })
  -- the originals' constructors: their nested fields translated by `toAux`
  for j in [:n] do
    let t := sig.types[j]!
    for r in [:t.ctors.length] do
      let ctor := t.ctors[r]!
      let e := ctorIndex j r
      let gty ← instantiateForall (applyModel σ ctor.type) params
      let val ← telescope gty false fun fields _ => do
        let conv ← fields.mapM fun f => do
          c.keyOf (← inferType f) fun l? xs idx'' => do
            match l? with
            | some l => kLam xs (c.toAux l idx'' (mkAppN f xs))
            | none => pure f
        kLam (params ++ fields) (mkAppN (c.encCtor e) (params ++ conv))
      σ := σ.insert ctor.name (sig.levelParams, val)
  -- the recursors: `Enc.rec` at a motive reading auxiliary values back by `fromAux`; an original
  -- constructor's case is cast along `toAux (fromAux a) = a`, an auxiliary recursor's result along
  -- `fromAux (toAux t) = t`
  for ri in [:res.recs.size] do
    let r := res.recs[ri]!
    let rlvls := r.levelParams.map Level.param
    let elim : Level := if r.levelParams.length > sig.levelParams.length then rlvls[0]! else .zero
    unless encLarge || elim == .zero do throwError "the encoding does not eliminate into the universes the block does"
    let ty ← instantiateForall (applyModel σ r.type) params
    let value ← telescope ty false fun xs _ => do
      let motives := xs.extract 0 r.numMotives
      let minors := xs.extract r.numMotives (r.numMotives + r.numMinors)
      let idx := xs.extract (r.numMotives + r.numMinors) (xs.size - 1)
      let major := xs.back!
      let motive' ← index.cases (← motiveFam elim) fun i comps => do
        withLocalDeclD `t (mkApp c.encApp (index.at i comps)) fun tt => do
          if i < n then kLam #[tt] (mkApp (mkAppN motives[i]! comps) tt)
          else kLam #[tt] (mkApp (mkAppN motives[i]! comps) (c.fromAux (i - n) comps tt))
      let minor' (e : Nat) (args : Array Expr) : MetaM Expr := do
        let (i, _) := auxCtors[e]!
        let nf := nfieldsOf e
        let fields := args.extract 0 nf
        let ihs := args.extract nf args.size
        let mut bconv := #[]
        let mut as := #[]
        let mut hs := #[]
        let mut hasAux := false
        for f in fields do
          let (b, a, h) ← c.encKind (← inferType f) fun kind ys idx'' => do
            match kind with
            | .aux l =>
              let fy := mkAppN f ys
              pure (← kLam ys (c.fromAux l idx'' fy), ← kLam ys (c.toAux l idx'' (c.fromAux l idx'' fy)),
                    some (← heqOfPointwise ys (mkAppN (.const (c.r1Name l) lvls) (params ++ idx'' |>.push fy))))
            | _ => pure (f, f, none)
          if h.isSome then hasAux := true
          bconv := bconv.push b
          as := as.push a
          hs := hs.push (← match h with | some h => pure h | none => mkHEqRefl f)
        let body0 := mkAppN minors[e]! (bconv ++ ihs)
        if i < n && hasAux then
          let E ← mkEqOfHEq (← hcongrApp (mkAppN (c.encCtor e) params) as fields hs)
          let ctorApp := mkAppN (c.encCtor e) (params ++ fields)
          let some (_, idxC) := c.decode (← inferType ctorApp) | throwError "undecodable constructor type"
          let fn ← withLocalDeclD `z (← inferType ctorApp) fun z => do kLam #[z] (mkApp (mkAppN motives[i]! idxC) z)
          mkAppM ``cast #[← mkCongrArg fn E, body0]
        else return body0
      let target := index.at ri idx
      if ri < n then
        kLam (params ++ xs) (← encRecApp elim motive' target major minor')
      else
        let k := ri - n
        let inner ← encRecApp elim motive' target (c.toAux k idx major) minor'
        let fn ← withLocalDeclD `z (← inferType major) fun z => do kLam #[z] (mkApp (mkAppN motives[ri]! idx) z)
        let h ← mkCongrArg fn (mkAppN (.const (c.r2Name k) lvls) (params ++ idx |>.push major))
        kLam (params ++ xs) (← mkAppM ``cast #[h, inner])
    σ := σ.insert r.name (r.levelParams, value)
  -- the rules
  let blockNp (nm : Name) : Option Nat := if sig.types.any (·.name == nm) then some np else none
  let mut recModels := #[]
  for r in res.recs do
    let mut proofs := #[]
    for rule in r.rules do
      let stmt ← MModel.ruleLhsRhs blockNp r rule fun bs lhs rhs _ => do
        kPi bs (mkApp2 (mkConst `_lhs_rhs) lhs rhs)
      let stmt := applyModel σ stmt
      let pf ← telescope stmt false fun bs body => do
        let lhs := body.appFn!.appArg!
        let rhs := body.appArg!
        try kLam bs (← mkEqOfHEq (← heqProve c lhs rhs))
        catch ex => throwError "rule {r.name} at {rule.ctor}: {ex.toMessageData}"
      proofs := proofs.push pf
    recModels := recModels.push ({ value := σ[r.name]!.2, rules := proofs.toList } : RecursorModel)
  -- one-constructor originals: projections, reading nested fields back by `fromAux`
  let mut typeModels := #[]
  for j in [:n] do
    let t := sig.types[j]!
    let mut tm : InductiveTypeModel := { type := σ[names[j]!]!.2, ctors := t.ctors.map fun ctor => σ[ctor.name]!.2 }
    if t.ctors.length == 1 then
      if normalizesToZero resultLevel then throwError "a nested proposition with one constructor: not yet supported"
      let cIdx := ctorIndex j 0
      let gty ← instantiateForall (applyModel σ t.ctors[0]!.type) params
      let nfields := gty.getForallArity
      let projs ← telescope teles[j]! false fun idx0 _ => do
        let idx := idx0.extract 0 numIndices[j]!
        withLocalDeclD `x (← enc.at lvls params j idx) fun x => do
          let pix := params ++ idx |>.push x
          let mut projs : Array Expr := #[]
          let mut fs := gty
          for i in [:nfields] do
            let D := fs.bindingDomain!
            let v ← getLevel D
            let Dlam ← kLam pix D
            let motive ← index.cases (← motiveFam v) fun i' comps => do
              withLocalDeclD `t (mkApp c.encApp (index.at i' comps)) fun tt => do
                if i' == j then kLam #[tt] (Dlam.beta (params ++ comps |>.push tt))
                else kLam #[tt] (mkConst ``PUnit [v])
            let body ← encRecApp v motive (index.at j idx) x fun e args => do
              if e == cIdx then
                c.encKind (← inferType args[i]!) fun kind ys idx'' => do
                  match kind with
                  | .aux l => kLam ys (c.fromAux l idx'' (mkAppN args[i]! ys))
                  | _ => pure args[i]!
              else pure (mkConst ``PUnit.unit [v])
            let p ← kLam pix body
            projs := projs.push p
            fs := fs.bindingBody!.instantiate1 (mkAppN p pix)
          return projs
      let projEqs ← telescope gty false fun fields _ => fields.mapM fun f => do
        let h ← c.keyOf (← inferType f) fun l? ys idx'' => do
          match l? with
          | some l => heqOfPointwise ys (mkAppN (.const (c.r2Name l) lvls) (params ++ idx'' |>.push (mkAppN f ys)))
          | none => mkHEqRefl f
        kLam (params ++ fields) h
      tm := { tm with projs := projs.toList, projEqs := projEqs.toList }
    typeModels := typeModels.push tm
  let decl : ModeledInductiveDecl := {
    levelParams := sig.levelParams
    numParams := np
    types := sig.types.toList
    recursors := res.recs.toList.map .ofRecursorVal
    numNested := res.numNested
    typeModels := typeModels.toList
    recursorModels := recModels.toList }
  return (← decls.get, decl)

end NModel


/-- The constants, besides those of the block and of the types its fields mention, that the model
of a mutual or nested block can use: what an export of a block added without a model (to be checked
again with a model built then) must carry. -/
def supportConstants : List Name :=
  [``Eq, ``Eq.refl, ``Eq.ndrec, ``HEq, ``HEq.refl, ``cast, ``congrArg, ``funext, ``eq_of_heq, ``heq_of_eq,
   ``PUnit, ``True]

/--
The checks the kernel's `add_inductive` made of a declaration before eliminating its nested
occurrences, with its messages: no name under the reserved prefix `_nested` (`check_no_nested_aux`);
every occurrence of a type being declared in a constructor type applied to the declaration's
universe levels and parameters, the bound variables `#(offset-1) … #(offset-np)` at binder depth
`offset` (`check_uniform_ind_occs`), since eliminating nested occurrences drops their parametric
arguments; the first type and each constructor taking the parameters, syntactically (`get_params`);
and no constructor of the block occurring in it.
-/
partial def checkInductDecl (lps : List Name) (np : Nat) (types : List InductiveType) : CoreM Unit := do
  let fail {α} (msg : String) : CoreM α := throwKernelException (.other msg)
  let isAux (n : Name) := (`_nested).isPrefixOf n
  for t in types do
    for (n, e) in (t.name, t.type) :: t.ctors.map fun c => (c.name, c.type) do
      if (e.find? fun | .const c _ => isAux c | .proj s _ _ => isAux s | _ => false).isSome then
        fail s!"invalid declaration '{n}', it uses the reserved prefix '_nested'"
  let names := types.map (·.name)
  let lvls := lps.map Level.param
  let rec go (offset : Nat) (e : Expr) : CoreM Unit := do
    if let .const n us := e.getAppFn then
      if names.contains n && e.getAppNumArgs ≤ np then
        let args := e.getAppArgs
        let ok := args.size == np && offset ≥ np && us == lvls &&
          (List.range np).all fun i => args[i]! == .bvar (offset - 1 - i)
        unless ok do
          fail s!"invalid occurrence of datatype '{n}' being declared: it must be applied to the parameters and universe levels of the mutual declaration"
        return
    match e with
    | .app f a => go offset f; go offset a
    | .lam _ d b _ | .forallE _ d b _ => go offset d; go (offset + 1) b
    | .letE _ t v b _ => go offset t; go offset v; go (offset + 1) b
    | .mdata _ b | .proj _ _ b => go offset b
    | _ => pure ()
  for t in types do
    for c in t.ctors do go 0 c.type
  let rec pis : Expr → Nat
    | .forallE _ _ b _ => pis b + 1
    | _ => 0
  for e in (types.head?.map (·.type)).toList ++ types.flatMap (·.ctors.map (·.type)) do
    unless pis e ≥ np do
      fail "invalid inductive datatype declaration, incorrect number of parameters"
  -- a modeled declaration has all of its constants in scope; an inductive declaration only its types
  let env ← getEnv
  let ctorNames := types.flatMap (·.ctors.map (·.name)) |>.filter (!env.contains ·)
  for t in types do
    for e in t.type :: t.ctors.map (·.type) do
      if let some (.const n _) := e.find? fun | .const c _ => ctorNames.contains c | _ => false then
        throwKernelException (.unknownConstant env.toKernelEnv n)

open KRec in
/--
Add a mutual or nested inductive declaration as a modeled declaration, with its recursors computed
here and (if it is safe) a model built from one inductive type without nested occurrences. Returns
`false`, adding nothing, for any other declaration: the kernel adds those itself. `addDecl` adds
inductive declarations through this.
-/
def addInductive (decl : Declaration) : MetaM Bool := withOptions (Elab.async.set · false) do
  let .inductDecl lps np types isUnsafe := decl | return false
  checkInductDecl lps np types
  let sig : Sig := { levelParams := lps, numParams := np, types := types.toArray, isUnsafe }
  if types.length == 1 && (← elimNested sig).aux.isEmpty then return false
  let res ← recursors sig
  if isUnsafe then
    addDecl (.modeledInductDecl {
      levelParams := lps, numParams := np, types, recursors := res.recs.toList.map .ofRecursorVal
      numNested := res.numNested, typeModels := [], recursorModels := [], isReflexive := res.isReflexive
      isUnsafe := true })
    return true
  let (decls, d) ← if res.numNested > 0 then NModel.build sig res else MModel.build sig res.recs
  for x in decls do addDecl x
  addDecl (.modeledInductDecl { d with isReflexive := res.isReflexive })
  return true

builtin_initialize addInductiveRef.set fun decl => (addInductive decl).run'

/-- `addDecl`, on a kernel environment: for checking a mutual or nested inductive declaration
again that was added without a model (by a kernel with mutual and nested inductive support). -/
def addInductiveToKernelEnv (kenv : Kernel.Environment) (decl : Declaration) : IO Kernel.Environment := do
  let env := Environment.ofKernelEnv kenv
  let (_, s) ← (addDecl decl).toIO { fileName := "<replay>", fileMap := default } { env }
  return s.env.toKernelEnv

end Lean.Meta.ModeledInductive
