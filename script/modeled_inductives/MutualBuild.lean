import Lean
import KernelRecursors
import MutualModel
/-! Building a modeled declaration for a mutual block without nested occurrences. -/
open Lean Meta KRec MModel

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
def build (sig : Sig) (recs : Array RecursorVal) : MetaM (Declaration × ModeledInductiveDecl) := withAxioms sig do
  let np := sig.numParams
  let lvls := sig.levelParams.map Level.param
  let names := sig.types.map (·.name)
  let main := names[0]!
  let encName := Name.str main "_enc"
  forallBoundedTelescope sig.types[0]!.type np fun params _ => do
  let teles ← sig.types.mapM fun t => instantiateForall t.type params
  let numIndices := recs.extract 0 sig.types.size |>.map (·.numIndices)
  let packs ← (teles.zip numIndices).mapM fun (tele, k) => packType tele k
  let sum : Sum := { packs }
  let .sort resultLevel ← telescope teles[0]! true fun _ s => kwhnf s | throwError "not a sort"
  let enc : Enc := { name := encName, teles, numIndices, sum, resultLevel }
  -- `Enc : params → Idx → Sort result`, and its constructors, one for each of the block's
  let idxTy ← sum.type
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
    let m ← telescope (applyModel σ r.type) false fun xs _ => do
      let ps := xs.extract 0 np
      let motives := xs.extract np (np + r.numMotives)
      let minors := xs.extract (np + r.numMotives) (np + r.numMotives + r.numMinors)
      let idx := xs.extract (np + r.numMotives + r.numMinors) (xs.size - 1)
      let major := xs.back!
      let encApp := mkAppN (.const encName lvls) ps
      let motiveFam ← withLocalDeclD `x idxTy fun x => do
        kLam #[x] (← mkArrow (mkApp encApp x) (.sort elim))
      let motive' ← sum.cases motiveFam fun i a => do
        let comps ← unpack (teles[i]!.replaceFVars params ps) numIndices[i]! a
        withLocalDeclD `t (mkApp encApp (← sum.inj i a)) fun t => do
          kLam #[t] (mkApp (mkAppN motives[i]! comps) t)
      let target ← sum.inj j (← packValue (teles[j]!.replaceFVars params ps) numIndices[j]! idx)
      let recLvls := if encLarge then elim :: lvls else lvls
      kLam xs (mkApp2 (mkAppN (mkApp (mkAppN (.const encRec.name recLvls) ps) motive') minors) target major)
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
      let projs ← telescope teleJ false fun idx0 _ => do
        let idx := idx0.extract 0 numIndices[j]!
        withLocalDeclD `x (← enc.at lvls params j idx) fun x => do
          let pix := params ++ idx |>.push x
          let mut projs : Array Expr := #[]
          let mut fs := cTy
          for i in [:nfields] do
            let D := fs.bindingDomain!
            if prop && !(← isProp D) then
              if fs.bindingBody!.hasLooseBVars then break
              fs := fs.bindingBody!
              continue
            let v ← getLevel D
            let Dlam ← kLam pix D
            let motive ← sum.cases (← motiveFam v) fun m a => do
              withLocalDeclD `t (mkApp encApp (← sum.inj m a)) fun tt => do
                if m == j then
                  let comps ← unpack teleJ numIndices[j]! a
                  kLam #[tt] (Dlam.beta (params ++ comps |>.push tt))
                else kLam #[tt] (mkConst ``PUnit [v])
            let body ← encRecApp v motive (← sum.inj j (← packValue teleJ numIndices[j]! idx)) x fun m args =>
              pure (if m == cIdx then args[i]! else mkConst ``PUnit.unit [v])
            let p ← kLam pix body
            projs := projs.push p
            fs := fs.bindingBody!.instantiate1 (mkAppN p pix)
          return projs
      tm := { tm with projs := projs.toList }
      unless prop do
        let projEqs ← telescope cTy false fun fields _ => do
          (List.range nfields).toArray.mapM fun i => do kLam (params ++ fields) (← mkHEqRefl fields[i]!)
        tm := { tm with projEqs := projEqs.toList }
        if numIndices[j]! == 0 && !isRec then
          let eta ← withLocalDeclD `x (← enc.at lvls params j #[]) fun x => do
            let motive ← sum.cases (← motiveFam .zero) fun m a => do
              let ty := mkApp encApp (← sum.inj m a)
              withLocalDeclD `t ty fun tt => do
                if m == j then
                  let lhs := mkAppN (.const encCtors[cIdx]!.name lvls) (params ++ projs.map fun p => mkAppN p (params.push tt))
                  kLam #[tt] (mkApp3 (mkConst ``Eq [resultLevel]) ty lhs tt)
                else kLam #[tt] (mkConst ``True)
            let body ← encRecApp .zero motive (← sum.inj j (← packValue teleJ 0 #[])) x fun m args => do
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
    recursors := recs.toList
    typeModels := typeModels.toList
    recursorModels := recModels.toList }
  return (encDecl, decl)

end MModel
