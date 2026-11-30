import Lean
import KernelRecursors
import MutualModel
import MutualBuild
import NestedBuild
import NestedBuild2
/-! The modeled declaration of a block with nested occurrences. -/
open Lean Meta KRec MModel NModel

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
  let teles ← el.types.mapM fun t => instantiateForall t.type params
  let numIndices := res.recs.map (·.numIndices)
  let packs ← (teles.zip numIndices).mapM fun (tele, k) => packType tele k
  let sum : Sum := { packs }
  let .sort resultLevel ← telescope teles[0]! true fun _ s => kwhnf s | throwError "not a sort"
  let enc : Enc := { name := encName, teles, numIndices, sum, resultLevel }
  let idxTy ← sum.type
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
  let c : Ctx := { np, lvls, levelParams := sig.levelParams, params, names, n, m, teles, numIndices, sum,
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
  let motiveF ← sum.cases (← motiveFam resultLevel) fun i a => do
    withLocalDeclD `t (mkApp c.encApp (← sum.inj i a)) fun tt => do
      if i < n then kLam #[tt] (mkConst ``PUnit [resultLevel])
      else kLam #[tt] (mkAppN keys[i - n]! (← unpack teles[i]! numIndices[i]! a))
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
        let target ← sum.inj (n + k) (← packValue teles[n + k]! numIndices[n + k]! idx)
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
  let motiveR1 ← sum.cases (← motiveFam .zero) fun i a => do
    let ty := mkApp c.encApp (← sum.inj i a)
    withLocalDeclD `t ty fun tt => do
      if i < n then kLam #[tt] (mkConst ``True)
      else
        let idx ← unpack teles[i]! numIndices[i]! a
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
        let target ← sum.inj (n + k) (← packValue teles[n + k]! nidx idx)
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
      let motive' ← sum.cases (← motiveFam elim) fun i a => do
        withLocalDeclD `t (mkApp c.encApp (← sum.inj i a)) fun tt => do
          let comps ← unpack teles[i]! numIndices[i]! a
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
      let target ← sum.inj ri (← packValue teles[ri]! numIndices[ri]! idx)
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
            let motive ← sum.cases (← motiveFam v) fun i' a => do
              withLocalDeclD `t (mkApp c.encApp (← sum.inj i' a)) fun tt => do
                if i' == j then kLam #[tt] (Dlam.beta (params ++ (← unpack teles[j]! numIndices[j]! a) |>.push tt))
                else kLam #[tt] (mkConst ``PUnit [v])
            let body ← encRecApp v motive (← sum.inj j (← packValue teles[j]! numIndices[j]! idx)) x fun e args => do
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
    recursors := res.recs.toList
    numNested := res.numNested
    typeModels := typeModels.toList
    recursorModels := recModels.toList }
  return (← decls.get, decl)

end NModel
