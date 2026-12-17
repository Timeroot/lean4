#!/usr/bin/env bash
source ../common.sh

./clean.sh

# The axioms that the model of an inductive type uses count as used by whatever mentions the type.
# The axiom check of an export comes before the kernels run, which need a sandbox's platform, so
# this does not use `init_check_sandbox`, and only looks at the axioms for what is accepted.

mkdir -p work
"$LAKE" build Solution

check_axioms() {
  "$LAKE" env leanexport Solution -- "$1" > "work/$1.export"
  "$LAKE" check --inadvisably-no-sandbox --from-export "work/$1.export" > produced.out 2>&1 || true
  match_text "$2" produced.out
}

# `Quot.sound` is a theorem that the model of `Quot` proves, from these.
check_axioms usesSound 'Uses axioms: propext, Classical.choice'
no_match_text 'is not permitted' produced.out
check_axioms noAxiom 'Uses no axioms'

check_axioms typeOnly "Axiom 'myAx' is not permitted; it is used by 'Iv'"
check_axioms usesSeg "Axiom 'myAx' is not permitted; it is used by 'Iv'"
check_axioms usesSorry "Axiom 'sorryAx' is not permitted; it is used by 'Iw'"

rm -f produced.out
