import Lean
import KernelRecursors
import MutualModel
/-!
A model for a block with nested occurrences: the kernel's auxiliary mutual block, encoded as one
family `Enc` as for a mutual block, with translations between each nested occurrence (`List T`) and
its auxiliary copy, and their round trips. For now the nested types must be neither mutual nor nested.
-/
open Lean Meta KRec MModel

namespace NModel

/-- Functions are `HEq` when they are pointwise, at one domain. -/
theorem hfunext {α : Sort u} {β β' : α → Sort v} {f : (x : α) → β x} {f' : (x : α) → β' x}
    (h : ∀ x, HEq (f x) (f' x)) : HEq f f' := by
  have : β = β' := funext fun x => type_eq_of_heq (h x)
  subst this
  exact heq_of_eq (funext fun x => eq_of_heq (h x))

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
  sum : Sum
  resultLevel : Level
  encName : Name
  encLarge : Bool
  /-- the auxiliary block's constructors (in the auxiliary block's names), each `(member, type)` -/
  auxCtors : Array (Nat × Constructor)
  /-- each nested occurrence at the parameters, under the model of the originals -/
  keys : Array Expr

def Ctx.encApp (c : Ctx) : Expr := mkAppN (.const c.encName c.lvls) c.params

/-- `Enc params (inj i (pack idx))`. -/
def Ctx.at (c : Ctx) (i : Nat) (idx : Array Expr) : MetaM Expr := do
  return mkApp c.encApp (← c.sum.inj i (← packValue c.teles[i]! c.numIndices[i]! idx))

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
  addDecl d
  decls.modify (·.push d)

/-- From `p : a xs = b xs`, with the locals `xs` in scope, a proof of `HEq a b` (by `funext`,
innermost binder first; `fun x => a x` is `a` by eta). -/
def heqOfPointwise (xs : Array Expr) (p : Expr) : MetaM Expr := do
  let mut p := p
  for x in xs.reverse do
    p ← mkFunExt (← kLam #[x] p)
  mkHEqOfEq p

/-- Decode `Enc params (inj i (pack idx))`, as `Ctx.at` builds it: the member and its indices. -/
partial def Ctx.decode (c : Ctx) (e : Expr) : Option (Nat × Array Expr) := do
  guard (e.getAppFn.constName? == some c.encName && e.getAppNumArgs == c.np + 1)
  let mut x := e.appArg!
  let mut i := 0
  while i + 1 < c.sum.packs.size do
    if x.isAppOfArity ``PSum.inl 3 then break
    guard (x.isAppOfArity ``PSum.inr 3)
    x := x.appArg!
    i := i + 1
  let pack := if i + 1 < c.sum.packs.size then x.appArg! else x
  let rec unpackSyn (p : Expr) (k : Nat) : Option (Array Expr) :=
    match k with
    | 0 => some #[]
    | 1 => some #[p]
    | k + 1 => if p.isAppOfArity ``PSigma.mk 4 then
        (unpackSyn p.appArg! k).map (#[p.appFn!.appArg!] ++ ·) else none
  return (i, ← unpackSyn pack c.numIndices[i]!)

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
