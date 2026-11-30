Work in progress toward elaborating mutual and nested inductive types as modeled declarations
(`doc/dev/modeled_inductives.md`), developed outside `src/` for speed:

* `KernelRecursors.lean`: the kernel's recursor construction for `inductDecl` (with nested
  occurrences), ported to Lean. `Compare.lean` checks it against every inductive block of
  `import Lean`: all 3324 agree exactly.
* `MutualModel.lean`, `MutualBuild.lean`: a model for a mutual block without nested occurrences,
  as one inductive family indexed by a `PSum` of `PSigma`-packed indices. Rules hold by `rfl`.
* `NestedBuild*.lean`: a model for a block with nested occurrences: the kernel's auxiliary mutual
  block encoded as above, with translations `toAux`/`fromAux` between each nested occurrence and its
  copy (a nested type in a mutual or nested block translated together with its block, by its
  recursors), their round trips, and the recursors' rules proved up to them by `HEq` congruence.
* `Harness.lean`, `Corpus.lean`, `TestMutual.lean`, `TestNested.lean`: re-declare blocks through the
  modeled path. `TestAll.lean` re-declares every mutual or nested block of `import Lean`: all 53 are
  accepted by the kernel.

Run with the stage1 `lean`, with this directory and the stage1 library on `LEAN_PATH`, compiling
each module to an `.olean` in dependency order.
