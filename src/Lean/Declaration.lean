/-
Copyright (c) 2018 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.Expr
import Init.Data.Ord.UInt
import Init.While
import Init.Data.ToString.Macro

public section

namespace Lean
/--
Reducibility hints guide the kernel's *lazy delta reduction* strategy. When the kernel encounters a
definitional equality constraint

           (f ...) =?= (g ...)

where `f` and `g` are definitions, it must decide which side to unfold. The rules (implemented in
`lazy_delta_reduction_step` in `src/kernel/type_checker.cpp`) are:

* If `f` and `g` have the **same hint kind**:
  - Both `.opaque` or both `.abbrev`: unfold both.
  - Both `.regular`: unfold the one with the **greater** height first. If their heights are equal
    (in particular, if `f` and `g` are the same definition), first try to compare their arguments
    for definitional equality (short-circuiting the unfolding if they match), then unfold both.
* If `f` and `g` have **different hint kinds**: unfold the one that is *not* `.opaque`, preferring to
  unfold `.abbrev` over `.regular`.

The `.regular` constructor carries a `UInt32` *definitional height*, which is computed by the
elaborator as one plus the maximum height of all `.regular` constants appearing in the definition's
body (see `getMaxHeight`). This means `.abbrev` and `.opaque` constants do not contribute to the
height. When creating declarations via meta-programming, the height can be specified manually.

The hints only affect performance — they control the order in which definitions are unfolded, but
never prevent the kernel from unfolding a definition during type checking.

The `ReducibilityHints` are not related to the `@[reducible]`/`@[irreducible]`/`@[semireducible]`
attributes. Those attributes are used by the elaborator to control which definitions tactics like
`simp`, `rfl`, and `dsimp` will unfold; they do not affect the kernel. Conversely,
`ReducibilityHints` are set when a declaration is added to the kernel and cannot be changed
afterwards. -/
inductive ReducibilityHints where
  | opaque  : ReducibilityHints
  | abbrev  : ReducibilityHints
  | regular : UInt32 → ReducibilityHints
  deriving Inhabited, BEq

set_option compiler.exportBorrowAnnotation true in
@[export lean_reducibility_hints_get_height]
def ReducibilityHints.getHeightEx (h : @& ReducibilityHints) : UInt32 :=
  match h with
  | .regular h => h
  | _ => 0

namespace ReducibilityHints

-- Recall that if `lt h₁ h₂`, we want to reduce declaration associated with `h₁`.
def lt : ReducibilityHints → ReducibilityHints → Bool
  | .abbrev,     .abbrev     => false
  | .abbrev,     _           => true
  | .regular d₁, .regular d₂ => d₁ > d₂
  | .regular _,  .opaque     => true
  | _,           _           => false

protected def compare : ReducibilityHints → ReducibilityHints → Ordering
  | .abbrev,     .abbrev     => .eq
  | .abbrev,     _           => .lt
  | .regular _,  .abbrev     => .gt
  | .regular d₁, .regular d₂ => Ord.compare d₂ d₁
  | .regular _,  .opaque     => .lt
  | .opaque,     .opaque     => .eq
  | .opaque,     _           => .gt

instance : Ord ReducibilityHints where
  compare := ReducibilityHints.compare

def isAbbrev : ReducibilityHints → Bool
  | .abbrev => true
  | _       => false

def isRegular : ReducibilityHints → Bool
  | .regular .. => true
  | _           => false

end ReducibilityHints

/-- Base structure for `AxiomVal`, `DefinitionVal`, `TheoremVal`, `InductiveVal`, `ConstructorVal` and `RecursorVal`. -/
structure ConstantVal where
  name : Name
  levelParams : List Name
  type : Expr
  deriving Inhabited, BEq

structure AxiomVal extends ConstantVal where
  isUnsafe : Bool
  deriving Inhabited, BEq

@[export lean_mk_axiom_val]
def mkAxiomValEx (name : Name) (levelParams : List Name) (type : Expr) (isUnsafe : Bool) : AxiomVal := {
  name, levelParams, type, isUnsafe
}

set_option compiler.exportBorrowAnnotation true in
@[export lean_axiom_val_is_unsafe] def AxiomVal.isUnsafeEx (v : @& AxiomVal) : Bool :=
  v.isUnsafe

inductive DefinitionSafety where
  | «unsafe» | safe | «partial»
  deriving Inhabited, BEq, Repr

structure DefinitionVal extends ConstantVal where
  value  : Expr
  hints  : ReducibilityHints
  safety : DefinitionSafety
  /--
    List of all (including this one) declarations in the same mutual block.
    Note that this information is not used by the kernel, and is only used
    to save the information provided by the user when using mutual blocks.
    Recall that the Lean kernel does not support recursive definitions and they
    are compiled using recursors and `WellFounded.fix`.
  -/
  all : List Name := [name]
  deriving Inhabited, BEq

@[export lean_mk_definition_val]
def mkDefinitionValEx (name : Name) (levelParams : List Name) (type : Expr) (value : Expr) (hints : ReducibilityHints) (safety : DefinitionSafety) (all : List Name) : DefinitionVal := {
  name, levelParams, type, hints, safety, value, all
}

set_option compiler.exportBorrowAnnotation true in
@[export lean_definition_val_get_safety] def DefinitionVal.getSafetyEx (v : @& DefinitionVal) : DefinitionSafety :=
  v.safety

structure TheoremVal extends ConstantVal where
  value : Expr
  /--
    List of all (including this one) declarations in the same mutual block.
    See comment at `DefinitionVal.all`. -/
  all : List Name := [name]
  deriving Inhabited, BEq

/-- Value for an opaque constant declaration `opaque x : t := e` -/
structure OpaqueVal extends ConstantVal where
  value : Expr
  isUnsafe : Bool
  /--
    List of all (including this one) declarations in the same mutual block.
    See comment at `DefinitionVal.all`. -/
  all : List Name := [name]
  deriving Inhabited, BEq

set_option compiler.exportBorrowAnnotation true in
@[export lean_opaque_val_is_unsafe] def OpaqueVal.isUnsafeEx (v : @& OpaqueVal) : Bool :=
  v.isUnsafe

structure Constructor where
  name : Name
  type : Expr
  deriving Inhabited, BEq

structure InductiveType where
  name : Name
  type : Expr
  ctors : List Constructor
  isImpredicative : Bool
  isK : Bool
  hasProjections : Bool
  hasEta : Bool
  hasLargeElim : Bool
  deriving Inhabited, BEq

@[export lean_mk_inductive_type]
def mkInductiveTypeEx (name : Name) (type : Expr) (ctors : List Constructor)
    (isImpredicative isK hasProjections hasEta hasLargeElim : Bool) : InductiveType :=
  { name, type, ctors, isImpredicative, isK, hasProjections, hasEta, hasLargeElim }

set_option compiler.exportBorrowAnnotation true in
@[export lean_inductive_type_is_impredicative] def InductiveType.isImpredicativeEx (v : @& InductiveType) : Bool := v.isImpredicative
set_option compiler.exportBorrowAnnotation true in
@[export lean_inductive_type_is_k] def InductiveType.isKEx (v : @& InductiveType) : Bool := v.isK
set_option compiler.exportBorrowAnnotation true in
@[export lean_inductive_type_has_projections] def InductiveType.hasProjectionsEx (v : @& InductiveType) : Bool := v.hasProjections
set_option compiler.exportBorrowAnnotation true in
@[export lean_inductive_type_has_eta] def InductiveType.hasEtaEx (v : @& InductiveType) : Bool := v.hasEta
set_option compiler.exportBorrowAnnotation true in
@[export lean_inductive_type_has_large_elim] def InductiveType.hasLargeElimEx (v : @& InductiveType) : Bool := v.hasLargeElim

/-- Information for reducing a recursor -/
structure RecursorRule where
  /-- Reduction rule for this Constructor -/
  ctor : Name
  /-- Number of fields (i.e., without counting inductive datatype parameters) -/
  nfields : Nat
  /-- Right hand side of the reduction rule -/
  rhs : Expr
  deriving Inhabited, BEq

/--
How a member of a `ModeledInductiveDecl` is realized by terms of the environment it is added to.
Every term is closed and has the level parameters of the declaration.

A substitution of these terms (and of `RecursorModel.value`) for the declared constants is what
the kernel calls the *model*: under it, every declared type must be a type of the substituted term.
-/
structure InductiveTypeModel where
  /-- The carrier: a term of the type former's type. -/
  type : Expr
  /-- One term for each constructor, of the constructor's type under the model. -/
  ctors : List Expr
  /--
  For a structure-like type (one constructor, no indices) that is not a proposition: one function
  for each field, `(params) → (x : type params) → Fᵢ (proj₀ x) … (projᵢ₋₁ x)`.
  -/
  projs : List Expr := []
  /-- For each projection, a proof of `∀ params fields, HEq (projᵢ params (ctor params fields)) fieldᵢ`. -/
  projEqs : List Expr := []
  /--
  For a structure-like type that is not a proposition and not recursive: a proof of
  `∀ params x, ctor params (proj₀ params x) … = x`. For a proposition with one constructor: a proof
  that its proofs are built by the constructor, `∀ params idx x (motive : Prop), (∀ fields, motive) → motive`.
  -/
  eta? : Option Expr := none
  deriving Inhabited, BEq

/-- How a recursor of a `ModeledInductiveDecl` is realized. -/
structure RecursorModel where
  /-- A term of the recursor's type under the model, with the recursor's level parameters. -/
  value : Expr
  /--
  One proof for each rule of the recursor, with the recursor's level parameters, of the rule's
  equation under the model: `∀ params motives minors fields, rec … (ctor … fields) = rhs … fields`.
  -/
  rules : List Expr
  deriving Inhabited, BEq

/--
A recursor of a `ModeledInductiveDecl`: a constant whose computation rules are given. Its parameters
are the declaration's; the kernel completes it to a `RecursorVal`, deciding K-like reduction itself.
-/
structure ModeledRecursor extends ConstantVal where
  numIndices : Nat
  numMotives : Nat
  numMinors : Nat
  rules : List RecursorRule
  deriving Inhabited, BEq

/--
An inductive declaration admitted by a model: the kernel accepts any signature (mutual, nested,
non-positive, or with members indexed by one another) together with recursors of any shape,
provided the model realizes them. Once added, the constants are ordinary inductive types,
constructors and recursors; the model is not consulted again.
-/
structure ModeledInductiveDecl where
  levelParams : List Name
  numParams : Nat
  types : List InductiveType
  /-- The recursors, with their computation rules. -/
  recursors : List ModeledRecursor
  /-- The number of auxiliary recursors (over nested occurrences), recorded in each `InductiveVal`. -/
  numNested : Nat := 0
  /-- One for each member of `types`, in order. -/
  typeModels : List InductiveTypeModel
  /-- One for each member of `recursors`, in order. -/
  recursorModels : List RecursorModel
  /--
  Propositions about the declared constants that the model proves. The kernel adds each as an
  `AxiomVal`, recording the block it belongs to as `_model.<fact>`, which axiom collection follows
  instead of reporting the fact.
  -/
  facts : List ConstantVal := []
  /-- One proof for each member of `facts`, in order, of the fact under the model. -/
  factModels : List Expr := []
  /-- An unsafe declaration has no model, and its constants are unsafe. -/
  isUnsafe : Bool := false
  deriving Inhabited, BEq

@[export lean_modeled_inductive_decl_is_unsafe]
def ModeledInductiveDecl.isUnsafeEx (d : ModeledInductiveDecl) : Bool := d.isUnsafe

/--
The constant in which the kernel records the model of a modeled inductive declaration whose first
type is `first`. Only the kernel declares names under the prefix `_model`.
-/
def mkModeledInductiveModelName (first : Name) : Name :=
  (`_model).appendCore first

/--
Whether the axiom `c` is a fact of a modeled inductive declaration, which the kernel records with
the constant `_model.c`. Axiom collection follows that constant instead of reporting `c`.
-/
def isModeledFact (find? : Name → Option ConstantInfo) (c : Name) : Bool :=
  (find? (mkModeledInductiveModelName c)).isSome

/-- Declaration object that can be sent to the kernel. -/
inductive Declaration where
  | axiomDecl       (val : AxiomVal)
  | defnDecl        (val : DefinitionVal)
  | thmDecl         (val : TheoremVal)
  | opaqueDecl      (val : OpaqueVal)
  | mutualDefnDecl  (defns : List DefinitionVal) -- All definitions must be marked as `unsafe` or `partial`
  | inductDecl      (lparams : List Name) (nparams : Nat) (types : List InductiveType) (isUnsafe : Bool)
  | modeledInductDecl (decl : ModeledInductiveDecl)
  deriving Inhabited, BEq

@[export lean_mk_inductive_decl]
def mkInductiveDeclEs (lparams : List Name) (nparams : Nat) (types : List InductiveType) (isUnsafe : Bool) : Declaration :=
  Declaration.inductDecl lparams nparams types isUnsafe

set_option compiler.exportBorrowAnnotation true in
@[export lean_is_unsafe_inductive_decl]
def Declaration.isUnsafeInductiveDeclEx : @& Declaration → Bool
  | .inductDecl _ _ _ isUnsafe => isUnsafe
  | _ => false

def Declaration.definitionVal! : Declaration → DefinitionVal
  | .defnDecl val => val
  | _ => panic! "Expected a `Declaration.defnDecl`."

/--
Returns all top-level names to be defined by adding this declaration to the environment, i.e.
excluding nested helper declarations generated automatically.
-/
def Declaration.getTopLevelNames : Declaration → List Name
  | .axiomDecl val          => [val.name]
  | .defnDecl val           => [val.name]
  | .thmDecl val            => [val.name]
  | .opaqueDecl val         => [val.name]
  | .mutualDefnDecl defns   => defns.map (·.name)
  | .inductDecl _ _ types _ => types.map (·.name)
  | .modeledInductDecl d    => d.types.map (·.name)

/--
Returns all names to be defined by adding this declaration to the environment. This does not include
auxiliary definitions such as projections added by the elaborator, nor auxiliary recursors computed
by the kernel for nested inductive types.
-/
def Declaration.getNames : Declaration → List Name
  | .axiomDecl val          => [val.name]
  | .defnDecl val           => [val.name]
  | .thmDecl val            => [val.name]
  | .opaqueDecl val         => [val.name]
  | .mutualDefnDecl defns   => defns.map (·.name)
  | .inductDecl _ _ types _ => types.flatMap fun t => t.name :: (t.name.appendCore `rec) :: t.ctors.map (·.name)
  | .modeledInductDecl d    =>
    d.types.flatMap (fun t => t.name :: t.ctors.map (·.name)) ++ d.recursors.map (·.name) ++
      d.facts.map (·.name) ++
      (if d.isUnsafe then [] else
        (d.types.head?.map (mkModeledInductiveModelName ·.name)).toList ++
          d.facts.map (mkModeledInductiveModelName ·.name))

@[specialize] def Declaration.foldExprM {α} {m : Type → Type} [Monad m] (d : Declaration) (f : α → Expr → m α) (a : α) : m α :=
  match d with
  | .axiomDecl { type := type, .. }                  => f a type
  | .defnDecl { type := type, value := value, .. }   => do let a ← f a type; f a value
  | .opaqueDecl { type := type, value := value, .. } => do let a ← f a type; f a value
  | .thmDecl { type := type, value := value, .. }    => do let a ← f a type; f a value
  | .mutualDefnDecl vals                             => vals.foldlM (fun a v => do let a ← f a v.type; f a v.value) a
  | .inductDecl _ _ inductTypes _                    =>
    inductTypes.foldlM (init := a) fun a inductType => do
      let a ← f a inductType.type
      inductType.ctors.foldlM (fun a ctor => f a ctor.type) a
  | .modeledInductDecl d                             => do
    let mut a := a
    for t in d.types do
      a ← f a t.type
      for c in t.ctors do a ← f a c.type
    for r in d.recursors do
      a ← f a r.type
      for rule in r.rules do a ← f a rule.rhs
    for m in d.typeModels do
      a ← f a m.type
      for e in m.ctors ++ m.projs ++ m.projEqs ++ m.eta?.toList do a ← f a e
    for m in d.recursorModels do
      a ← f a m.value
      for e in m.rules do a ← f a e
    for c in d.facts do a ← f a c.type
    for e in d.factModels do a ← f a e
    return a

@[inline] def Declaration.forExprM {m : Type → Type} [Monad m] (d : Declaration) (f : Expr → m Unit) : m Unit :=
  d.foldExprM (fun _ a => f a) ()

/-- The kernel compiles (mutual) inductive declarations (see `inductiveDecls`) into a set of
    - `Declaration.inductDecl` (for each inductive datatype in the mutual Declaration),
    - `Declaration.ctorDecl` (for each Constructor in the mutual Declaration),
    - `Declaration.recDecl` (automatically generated recursors).

    This data is used to implement iota-reduction efficiently and compile nested inductive
    declarations.

    A series of checks are performed by the kernel to check whether a `inductiveDecls`
    is valid or not. -/
structure InductiveVal extends ConstantVal where
  /-- Number of parameters. A parameter is an argument to the defined type that is fixed over constructors.
  An example of this is the `α : Type` argument in the vector constructors
  `nil : Vector α 0` and `cons : α → Vector α n → Vector α (n+1)`.

  The intuition is that the inductive type must exhibit _parametric polymorphism_ over the inductive
  parameter, as opposed to _ad-hoc polymorphism_.
  -/
  numParams : Nat
  /-- Number of indices. An index is an argument that varies over constructors.

  An example of this is the `n : Nat` argument in the vector constructor `cons : α → Vector α n → Vector α (n+1)`.
  -/
  numIndices : Nat
  /-- List of all (including this one) inductive datatypes in the mutual declaration containing this one -/
  all : List Name
  /-- List of the names of the constructors for this inductive datatype. -/
  ctors : List Name
  /-- Number of auxiliary data types produced from nested occurrences.
  An inductive definition `T` is nested when there is a constructor with an argument `x : F T`,
   where `F : Type → Type` is some suitably behaved (ie strictly positive) function (Eg `Array T`, `List T`, `T × T`, ...).  -/
  numNested : Nat
  /-- `true` when recursive (that is, the inductive type appears as an argument in a constructor). -/
  isRec : Bool
  /-- Whether the definition is flagged as unsafe. -/
  isUnsafe : Bool
  isImpredicative : Bool
  isK : Bool
  hasProjections : Bool
  hasEta : Bool
  hasLargeElim : Bool

  deriving Inhabited, BEq

@[export lean_mk_inductive_val]
def mkInductiveValEx (name : Name) (levelParams : List Name) (type : Expr) (numParams numIndices : Nat)
    (all ctors : List Name) (numNested : Nat) (isRec isUnsafe isImpredicative isK hasProjections hasEta hasLargeElim : Bool) : InductiveVal := {
  name
  levelParams
  type
  numParams
  numIndices
  all
  ctors
  numNested
  isRec
  isUnsafe
  isImpredicative
  isK
  hasProjections
  hasEta
  hasLargeElim
}

set_option compiler.exportBorrowAnnotation true in
@[export lean_inductive_val_is_rec] def InductiveVal.isRecEx (v : @& InductiveVal) : Bool := v.isRec
set_option compiler.exportBorrowAnnotation true in
@[export lean_inductive_val_is_unsafe] def InductiveVal.isUnsafeEx (v : @& InductiveVal) : Bool := v.isUnsafe
set_option compiler.exportBorrowAnnotation true in
@[export lean_inductive_val_is_impredicative] def InductiveVal.isImpredicativeEx (v : @& InductiveVal) : Bool := v.isImpredicative
set_option compiler.exportBorrowAnnotation true in
@[export lean_inductive_val_is_k] def InductiveVal.isKEx (v : @& InductiveVal) : Bool := v.isK
set_option compiler.exportBorrowAnnotation true in
@[export lean_inductive_val_has_projections] def InductiveVal.hasProjectionsEx (v : @& InductiveVal) : Bool := v.hasProjections
set_option compiler.exportBorrowAnnotation true in
@[export lean_inductive_val_has_eta] def InductiveVal.hasEtaEx (v : @& InductiveVal) : Bool := v.hasEta
set_option compiler.exportBorrowAnnotation true in
@[export lean_inductive_val_has_large_elim] def InductiveVal.hasLargeElimEx (v : @& InductiveVal) : Bool := v.hasLargeElim

def InductiveVal.numCtors (v : InductiveVal) : Nat := v.ctors.length
def InductiveVal.isNested (v : InductiveVal) : Bool := v.numNested > 0
def InductiveVal.numTypeFormers (v : InductiveVal) : Nat := v.all.length + v.numNested

structure ConstructorVal extends ConstantVal where
  /-- Inductive type this constructor is a member of -/
  induct  : Name
  /-- Constructor index (i.e., Position in the inductive declaration) -/
  cidx    : Nat
  /-- Number of parameters in inductive datatype. -/
  numParams : Nat
  /-- Number of fields (i.e., arity - nparams) -/
  numFields : Nat
  isUnsafe : Bool
  deriving Inhabited, BEq

@[export lean_mk_constructor_val]
def mkConstructorValEx (name : Name) (levelParams : List Name) (type : Expr) (induct : Name) (cidx numParams numFields : Nat) (isUnsafe : Bool) : ConstructorVal := {
  name, levelParams, type, induct, cidx, numParams, numFields, isUnsafe
}

set_option compiler.exportBorrowAnnotation true in
@[export lean_constructor_val_is_unsafe] def ConstructorVal.isUnsafeEx (v : @& ConstructorVal) : Bool := v.isUnsafe

structure RecursorVal extends ConstantVal where
  /-- List of all inductive datatypes in the mutual declaration that generated this recursor -/
  all : List Name
  /-- Number of parameters -/
  numParams : Nat
  /-- Number of indices -/
  numIndices : Nat
  /-- Number of motives -/
  numMotives : Nat
  /-- Number of minor premises -/
  numMinors : Nat
  /-- A reduction for each Constructor -/
  rules : List RecursorRule
  /-- It supports K-like reduction.
  A recursor is said to support K-like reduction if one can assume it behaves
  like `Eq` under axiom `K` --- that is, it is an inductive predicate (i.e., it lives in `Prop`),
  it has exactly one constructor, and that constructor has 0 fields.

  Examples of inductives with K-like reduction are `Eq`, `HEq`, and `True`.
  Non-examples include those with multiple constructors (like `Or`)
  and those whose constructor has one or more fields (like `And`, `Exists`,
  and `Nonempty').
  -/
  k : Bool
  isUnsafe : Bool
  deriving Inhabited, BEq

@[export lean_mk_recursor_val]
def mkRecursorValEx (name : Name) (levelParams : List Name) (type : Expr) (all : List Name) (numParams numIndices numMotives numMinors : Nat)
    (rules : List RecursorRule) (k isUnsafe : Bool) : RecursorVal := {
  name, levelParams, type, all, numParams, numIndices,
  numMotives, numMinors, rules, k, isUnsafe
}

set_option compiler.exportBorrowAnnotation true in
@[export lean_recursor_k] def RecursorVal.kEx (v : @& RecursorVal) : Bool := v.k
set_option compiler.exportBorrowAnnotation true in
@[export lean_recursor_is_unsafe] def RecursorVal.isUnsafeEx (v : @& RecursorVal) : Bool := v.isUnsafe

def RecursorVal.getMajorIdx (v : RecursorVal) : Nat :=
  v.numParams + v.numMotives + v.numMinors + v.numIndices

def RecursorVal.getFirstIndexIdx (v : RecursorVal) : Nat :=
  v.numParams + v.numMotives + v.numMinors

def RecursorVal.getFirstMinorIdx (v : RecursorVal) : Nat :=
  v.numParams + v.numMotives

/-- The inductive type of the major argument of the recursor. -/
def RecursorVal.getMajorInduct (v : RecursorVal) : Name :=
  go v.getMajorIdx v.type
where
  go
  | 0, e => e.bindingDomain!.getAppFn.constName!
  | n+1, e => go n e.bindingBody!

/-- Information associated with constant declarations. -/
inductive ConstantInfo where
  | axiomInfo    (val : AxiomVal)
  | defnInfo     (val : DefinitionVal)
  | thmInfo      (val : TheoremVal)
  | opaqueInfo   (val : OpaqueVal)
  | inductInfo   (val : InductiveVal)
  | ctorInfo     (val : ConstructorVal)
  | recInfo      (val : RecursorVal)
  deriving Inhabited, BEq

namespace ConstantInfo

def toConstantVal : ConstantInfo → ConstantVal
  | .defnInfo     {toConstantVal := d, ..} => d
  | .axiomInfo    {toConstantVal := d, ..} => d
  | .thmInfo      {toConstantVal := d, ..} => d
  | .opaqueInfo   {toConstantVal := d, ..} => d
  | .inductInfo   {toConstantVal := d, ..} => d
  | .ctorInfo     {toConstantVal := d, ..} => d
  | .recInfo      {toConstantVal := d, ..} => d

def isUnsafe : ConstantInfo → Bool
  | .defnInfo   v => v.safety == .unsafe
  | .axiomInfo  v => v.isUnsafe
  | .thmInfo    _ => false
  | .opaqueInfo v => v.isUnsafe
  | .inductInfo v => v.isUnsafe
  | .ctorInfo   v => v.isUnsafe
  | .recInfo    v => v.isUnsafe

def isPartial : ConstantInfo → Bool
  | .defnInfo v => v.safety == .partial
  | _ => false

def name (d : ConstantInfo) : Name :=
  d.toConstantVal.name

def levelParams (d : ConstantInfo) : List Name :=
  d.toConstantVal.levelParams

def numLevelParams (d : ConstantInfo) : Nat :=
  d.levelParams.length

def type (d : ConstantInfo) : Expr :=
  d.toConstantVal.type

/--
Returns the value of a definition. With `allowOpaque := true`, values
of theorems and opaque declarations are also returned.
-/
def value? (info : ConstantInfo) (allowOpaque := false) : Option Expr :=
  match info with
  | .defnInfo {value, ..}   => some value
  | .thmInfo  {value, ..}   => if allowOpaque then some value else none
  | .opaqueInfo {value, ..} => if allowOpaque then some value else none
  | _                       => none

/--
Returns `true` if this declaration as a value for the purpose of reduction
and type-checking, i.e. is a definition.
With `allowOpaque := true`, theorems and opaque declarations are also considered to have values.
-/
def hasValue (info : ConstantInfo) (allowOpaque := false) : Bool :=
  match info with
  | .defnInfo _   => true
  | .thmInfo  _   => allowOpaque
  | .opaqueInfo _ => allowOpaque
  | _             => false

/--
Returns the value of a definition. With `allowOpaque := true`, values
of theorems and opaque declarations are also returned.
-/
def value! (info : ConstantInfo) (allowOpaque := false) : Expr :=
  match info with
  | .defnInfo {value, ..}   => value
  | .thmInfo  {value, ..}   => if allowOpaque then value else panic! "declaration with value expected"
  | .opaqueInfo {value, ..} => if allowOpaque then value else panic! "declaration with value expected"
  | _                       => panic! s!"declaration with value expected, but {info.name} has none"

def hints : ConstantInfo → ReducibilityHints
  | .defnInfo {hints, ..} => hints
  | _                     => .opaque

def isCtor : ConstantInfo → Bool
  | .ctorInfo _ => true
  | _           => false

def isAxiom : ConstantInfo → Bool
  | .axiomInfo _ => true
  | _            => false

def isInductive : ConstantInfo → Bool
  | .inductInfo _ => true
  | _             => false

def isDefinition : ConstantInfo → Bool
  | .defnInfo _ => true
  | _           => false

def isTheorem : ConstantInfo → Bool
  | .thmInfo _ => true
  | _          => false

def inductiveVal! : ConstantInfo → InductiveVal
  | .inductInfo val => val
  | _ => panic! "Expected a `ConstantInfo.inductInfo`."

/--
  List of all (including this one) declarations in the same mutual block.
-/
def all : ConstantInfo → List Name
  | .inductInfo val => val.all
  | .defnInfo val   => val.all
  | .thmInfo val    => val.all
  | .opaqueInfo val => val.all
  | info            => [info.name]

end ConstantInfo

def mkRecName (declName : Name) : Name :=
  Name.mkStr declName "rec"

/-- `r` as the recursor of a modeled declaration. -/
def ModeledRecursor.ofRecursorVal (r : RecursorVal) : ModeledRecursor :=
  { r with }

/--
The terms of the model: for each type its model, its constructors', its projections, the proofs that
these compute and its proof of eta; for each recursor its model and the proofs of its rules; and for
each fact its proof.
-/
def ModeledInductiveDecl.modelGroups (d : ModeledInductiveDecl) : List (List Expr) :=
  d.typeModels.map (fun m => m.type :: m.ctors ++ m.projs ++ m.projEqs ++ m.eta?.toList) ++
  d.recursorModels.map (fun m => m.value :: m.rules) ++
  d.factModels.map ([·])

/--
`d`, which has no model yet, with the model whose `modelGroups` are `groups`, if they have the shape
of one for `d`. Whether it is a model of `d` is for the kernel to check.
-/
def ModeledInductiveDecl.withModelGroups? (d : ModeledInductiveDecl) (groups : List (List Expr)) :
    Option ModeledInductiveDecl := do
  let nt := d.types.length
  let nr := d.recursors.length
  guard <| groups.length == nt + nr + d.facts.length
  let typeModels ← (d.types.zip groups).mapM fun (t, g) => do
    let type :: g := g | none
    let nc := t.ctors.length
    guard <| nc ≤ g.length
    let rest := g.drop nc
    -- a proof for each projection, and at most one of eta
    let np := rest.length / 2
    return { type, ctors := g.take nc, projs := rest.take np, projEqs := (rest.drop np).take np
             eta? := rest[2 * np]? : InductiveTypeModel }
  let recursorModels ← (d.recursors.zip (groups.drop nt)).mapM fun (r, g) => do
    let value :: rules := g | none
    guard <| rules.length == r.rules.length
    return { value, rules : RecursorModel }
  let factModels ← (groups.drop (nt + nr)).mapM fun | [e] => some e | _ => none
  return { d with typeModels, recursorModels, factModels }

/-- The `let`s of `e`, named, in order. -/
private def modelLets : Expr → Array (Name × Expr) → Array (Name × Expr)
  | .letE n _ v b _, acc => modelLets b (acc.push (n, v))
  | _, acc => acc

/-- The values of the `let`s named `tag` from position `i` on, and the position after them. -/
private def modelTagged (binds : Array (Name × Expr)) (tag : Name) (i : Nat) : Array Expr × Nat :=
  let vs := (binds.extract i).takeWhile (·.1 == tag)
  (vs.map (·.2), i + vs.size)

/--
The `ModeledInductiveDecl` that added the inductive block of `info`, rebuilt from the constants
`find?` gives, if the block was added as one: its model is read off the `let`s of
`_model.<first type>`, which the kernel names for their roles.
-/
def ModeledInductiveDecl.ofConstants? (find? : Name → Option ConstantInfo) (info : InductiveVal) :
    Except String (Option ModeledInductiveDecl) := do
  let some first := info.all.head? | return none
  let some (.defnInfo m) := find? (mkModeledInductiveModelName first) | return none
  let binds := modelLets m.value #[]
  let nameAt (i : Nat) : Option Name := binds[i]?.map (·.1)
  let mut i := 0
  let mut types := #[]
  let mut typeModels := #[]
  for J in info.all do
    let some (.inductInfo jv) := find? J | throw s!"'{J}' is not an inductive type"
    unless nameAt i == some J do throw s!"the model of '{J}' is missing"
    let tm := binds[i]!.2
    i := i + 1
    let mut ctors := #[]
    let mut ctorModels := #[]
    for c in jv.ctors do
      let some (.ctorInfo cv) := find? c | throw s!"'{c}' is not a constructor"
      unless nameAt i == some c do throw s!"the model of '{c}' is missing"
      ctors := ctors.push { name := c, type := cv.type : Constructor }
      ctorModels := ctorModels.push binds[i]!.2
      i := i + 1
    let (projs, i1) := modelTagged binds `_proj i
    let (projEqs, i2) := modelTagged binds `_projEq i1
    let (etas, i3) := modelTagged binds `_eta i2
    i := i3
    types := types.push { name := J, type := jv.type, ctors := ctors.toList, isImpredicative := jv.isImpredicative,
                          isK := jv.isK, hasProjections := jv.hasProjections, hasEta := jv.hasEta,
                          hasLargeElim := jv.hasLargeElim : InductiveType }
    typeModels := typeModels.push
      { type := tm, ctors := ctorModels.toList, projs := projs.toList, projEqs := projEqs.toList, eta? := etas[0]? : InductiveTypeModel }
  let mut recursors := #[]
  let mut recursorModels := #[]
  -- the facts follow the recursors
  while i < binds.size do
    let some (.recInfo rv) := find? binds[i]!.1 | break
    let (rules, i') := modelTagged binds `_rule (i + 1)
    recursors := recursors.push (ModeledRecursor.ofRecursorVal rv)
    recursorModels := recursorModels.push { value := binds[i]!.2, rules := rules.toList : RecursorModel }
    i := i'
  let mut facts := #[]
  let mut factModels := #[]
  for (c, proof) in binds.extract i do
    let some ci := find? c | throw s!"'{c}', bound in the model, is missing"
    let .axiomInfo v := ci | throw s!"'{c}' is not a fact of the model"
    facts := facts.push v.toConstantVal
    factModels := factModels.push proof
  return some {
    levelParams := info.levelParams, numParams := info.numParams, types := types.toList
    recursors := recursors.toList, numNested := info.numNested
    typeModels := typeModels.toList, recursorModels := recursorModels.toList
    facts := facts.toList, factModels := factModels.toList }

end Lean
