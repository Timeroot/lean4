import Lean
import KernelRecursors
/-!
A model for a mutual block without nested occurrences: one inductive family `Enc`, indexed by a
`PSum` of each member's indices (packed with `PSigma`), declared with `inductDecl`. It models the
block's types, constructors and recursors definitionally, so every rule holds by `rfl`.
-/
open Lean Meta KRec

namespace MModel

/-- The model so far: each declared constant, its level parameters and the term it is interpreted by. -/
abbrev Model := Std.HashMap Name (List Name × Expr)

def applyModel (σ : Model) (e : Expr) : Expr :=
  e.replace fun
    | .const n ls => σ[n]?.map fun (ps, m) => m.instantiateLevelParams ps ls
    | _ => none

/-! ## Packing a telescope of indices -/

/-- The type of a pack of the first `k` binders of the pi-type `tele`. -/
partial def packType (tele : Expr) (k : Nat) : MetaM Expr := do
  match k with
  | 0 => return mkConst ``PUnit [Level.one]
  | 1 => return tele.bindingDomain!
  | k + 1 =>
    let α := tele.bindingDomain!
    withLocalDecl tele.bindingName! .default α fun x => do
      let rest ← packType (tele.bindingBody!.instantiate1 x) k
      return mkApp2 (mkConst ``PSigma [← getLevel α, ← getLevel rest]) α (← kLam #[x] rest)

/-- The pack of the values `vs` of the first `k` binders of `tele`. -/
partial def packValue (tele : Expr) (k : Nat) (vs : Array Expr) : MetaM Expr := do
  match k with
  | 0 => return mkConst ``PUnit.unit [Level.one]
  | 1 => return vs[0]!
  | k + 1 =>
    let α := tele.bindingDomain!
    let (β, lvls) ← withLocalDecl tele.bindingName! .default α fun x => do
      let rest ← packType (tele.bindingBody!.instantiate1 x) k
      return (← kLam #[x] rest, [← getLevel α, ← getLevel rest])
    let restV ← packValue (tele.bindingBody!.instantiate1 vs[0]!) k (vs.extract 1 vs.size)
    return mkApp4 (mkConst ``PSigma.mk lvls) α β vs[0]! restV

/-- The components of a pack `p` of the first `k` binders of `tele`. -/
partial def unpack (tele : Expr) (k : Nat) (p : Expr) : MetaM (Array Expr) := do
  match k with
  | 0 => return #[]
  | 1 => return #[p]
  | k + 1 =>
    let α := tele.bindingDomain!
    let (β, lvls) ← withLocalDecl tele.bindingName! .default α fun x => do
      let rest ← packType (tele.bindingBody!.instantiate1 x) k
      return (← kLam #[x] rest, [← getLevel α, ← getLevel rest])
    let fst := mkApp3 (mkConst ``PSigma.fst lvls) α β p
    let snd := mkApp3 (mkConst ``PSigma.snd lvls) α β p
    return #[fst] ++ (← unpack (tele.bindingBody!.instantiate1 fst) k snd)

/-! ## The index: a sum of packs -/

structure Sum where
  /-- The packs' types, one for each member. -/
  packs : Array Expr
  deriving Inhabited

/-- `PSum p₀ (PSum p₁ …)`, from member `j` on. -/
partial def Sum.typeFrom (s : Sum) (j : Nat) : MetaM Expr := do
  if j + 1 == s.packs.size then return s.packs[j]!
  let rest ← s.typeFrom (j + 1)
  return mkApp2 (mkConst ``PSum [← getLevel s.packs[j]!, ← getLevel rest]) s.packs[j]! rest

def Sum.type (s : Sum) : MetaM Expr := s.typeFrom 0

/-- The injection of member `j`'s pack `v`, into the sum from member `from` on. -/
partial def Sum.injFrom (s : Sum) (from_ j : Nat) (v : Expr) : MetaM Expr := do
  if from_ + 1 == s.packs.size then return v
  let α := s.packs[from_]!
  let β ← s.typeFrom (from_ + 1)
  let lvls := [← getLevel α, ← getLevel β]
  if j == from_ then return mkApp3 (mkConst ``PSum.inl lvls) α β v
  return mkApp3 (mkConst ``PSum.inr lvls) α β (← s.injFrom (from_ + 1) j v)

def Sum.inj (s : Sum) (j : Nat) (v : Expr) : MetaM Expr := s.injFrom 0 j v

/-- A function on the sum by cases: `branch j a` for the pack `a` of member `j`. `motive` is the
type family over the whole sum; `wrap` injects the part of the sum from `from` on into the whole. -/
partial def Sum.casesFrom (s : Sum) (from_ : Nat) (motive : Expr) (wrap : Expr → MetaM Expr)
    (branch : Nat → Expr → MetaM Expr) : MetaM Expr := do
  let part ← s.typeFrom from_
  if from_ + 1 == s.packs.size then
    return ← withLocalDeclD `a part fun a => do kLam #[a] (← branch from_ a)
  let α := s.packs[from_]!
  let β ← s.typeFrom (from_ + 1)
  let lvls := [← getLevel α, ← getLevel β]
  let m ← withLocalDeclD `x part fun x => do kLam #[x] (mkApp motive (← wrap x))
  let mLvl ← withLocalDeclD `x part fun x => do getLevel (mkApp motive (← wrap x))
  let inl ← withLocalDeclD `a α fun a => do kLam #[a] (← branch from_ a)
  let inr ← s.casesFrom (from_ + 1) motive (fun y => do wrap (mkApp3 (mkConst ``PSum.inr lvls) α β y)) branch
  withLocalDeclD `x part fun x => do
    kLam #[x] (mkApp6 (mkConst ``PSum.rec (mLvl :: lvls)) α β m inl inr x)

def Sum.cases (s : Sum) (motive : Expr) (branch : Nat → Expr → MetaM Expr) : MetaM Expr :=
  s.casesFrom 0 motive pure branch

/-! ## The encoding -/

structure Enc where
  name : Name
  /-- For each member, its index telescope: its type after the parameters. -/
  teles : Array Expr
  numIndices : Array Nat
  sum : Sum
  resultLevel : Level
  deriving Inhabited

/-- The family `Enc params (inj j (pack idx))` standing for member `j` at `idx`. -/
def Enc.at (e : Enc) (lvls : List Level) (params : Array Expr) (j : Nat) (idx : Array Expr) : MetaM Expr := do
  let tele := e.teles[j]!.instantiateRevRange 0 0 #[]
  return mkApp (mkAppN (.const e.name lvls) params) (← e.sum.inj j (← packValue tele e.numIndices[j]! idx))

/-- Replace the block's types applied at the parameters, `I_j params idx`, by `Enc`. -/
def Enc.replace (e : Enc) (names : Array Name) (lvls : List Level) (params : Array Expr) (np : Nat)
    (t : Expr) : MetaM Expr := do
  let rec go (t : Expr) : MetaM Expr := do
    if let .const n _ := t.getAppFn then
      if let some j := names.idxOf? n then
        let args := t.getAppArgs
        if args.size == np + e.numIndices[j]! then
          let tele := e.teles[j]!
          -- the indices may themselves not mention the block
          return mkApp (mkAppN (.const e.name lvls) (args.extract 0 np))
            (← e.sum.inj j (← packValue (← instantiateForall tele #[]) e.numIndices[j]! (args.extract np args.size)))
    match t with
    | .app f a => return t.updateApp! (← go f) (← go a)
    | .lam _ d b _ => return t.updateLambdaE! (← go d) (← go b)
    | .forallE _ d b _ => return t.updateForallE! (← go d) (← go b)
    | .letE _ ty v b _ => return t.updateLetE! (← go ty) (← go v) (← go b)
    | .mdata _ b => return t.updateMData! (← go b)
    | .proj _ _ b => return t.updateProj! (← go b)
    | t => return t
  go t

end MModel
