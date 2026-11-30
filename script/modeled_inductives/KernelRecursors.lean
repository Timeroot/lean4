import Lean
/-!
The recursors the kernel builds for `inductDecl`, computed in Lean: a port of `add_inductive_fn`,
`elim_nested_inductive_fn` and the restoration of nested occurrences in `src/kernel/inductive.cpp`.
-/
open Lean Meta

namespace KRec

structure Sig where
  levelParams : List Name
  numParams : Nat
  types : Array InductiveType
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

/-- Declare the names of `sig` that the environment does not have as axioms, for the duration of `k`. -/
def withAxioms (sig : Sig) (k : MetaM α) : MetaM α := withoutModifyingEnv do
  for t in sig.types do
    unless (← getEnv).contains t.name do
      addDecl <| .axiomDecl { name := t.name, levelParams := sig.levelParams, type := t.type, isUnsafe := false }
  for t in sig.types do
    for c in t.ctors do
      unless (← getEnv).contains c.name do
        addDecl <| .axiomDecl { name := c.name, levelParams := sig.levelParams, type := c.type, isUnsafe := false }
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
