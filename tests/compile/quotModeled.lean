/-!
Quotients in compiled code, now that `Quot` is a modeled inductive type: `Quot r` has the runtime
representation of its carrier, both boxed and scalar, and `Quot.lift`, `Quot.rec`, `Quotient` and
`Squash` run.
-/

def mod3 (a b : Nat) : Prop := a % 3 = b % 3

@[noinline] def mkMod3 (n : Nat) : Quot mod3 := Quot.mk _ n

@[noinline] def residue (q : Quot mod3) : Nat :=
  Quot.lift (· % 3) (fun _ _ h => h) q

@[noinline] def mkByte (b : UInt8) : Quot (fun (a c : UInt8) => a % 2 = c % 2) := Quot.mk _ b

@[noinline] def parity (q : Quot (fun (a c : UInt8) => a % 2 = c % 2)) : UInt8 :=
  Quot.lift (· % 2) (fun _ _ h => h) q

@[noinline] def mkLen (s : String) : Quot (fun (a b : String) => a.length = b.length) := Quot.mk _ s

@[noinline] def len (q : Quot (fun (a b : String) => a.length = b.length)) : Nat :=
  Quot.lift String.length (fun _ _ h => h) q

theorem ndrec_const {α : Sort u} {x y : α} (e : x = y) (n : Nat) :
    @Eq.ndrec α x (fun _ => Nat) n y e = n := by cases e; rfl

@[noinline] def residueRec (q : Quot mod3) : Nat :=
  Quot.rec (motive := fun _ => Nat) (· % 3) (fun _ _ h => (ndrec_const _ _).trans h) q

instance natMod3 : Setoid Nat where
  r := mod3
  iseqv := ⟨fun _ => rfl, fun h => h.symm, fun h₁ h₂ => h₁.trans h₂⟩

@[noinline] def quotientResidue (n : Nat) : Nat :=
  Quotient.lift (s := natMod3) (· % 3) (fun _ _ h => h) (Quotient.mk natMod3 n)

@[noinline] def squashed (s : String) : Squash String := Squash.mk s

@[noinline] def squashLen (s : Squash String) : Squash Nat :=
  Squash.lift s (fun x => Squash.mk x.length)

def main : IO Unit := do
  IO.println (residue (mkMod3 17))
  IO.println (parity (mkByte 7))
  IO.println (len (mkLen "hello"))
  IO.println (residueRec (mkMod3 100))
  IO.println (quotientResidue 41)
  IO.println (unsafe (unsafeCast (squashLen (squashed "abc")) : Nat))
  -- the representation is the carrier itself
  IO.println (unsafe (unsafeCast (mkLen "world") : String))
