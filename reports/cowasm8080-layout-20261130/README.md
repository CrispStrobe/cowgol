# A01 undefined layout diagnostics

The repaired assembler and guest regression harness are saved at
[`95bbc4c2dec0`](https://github.com/CrispStrobe/cowgol/commit/95bbc4c2dec0da4b958b2617a5f91cbdafea3300),
tree `1fd1e11d50e5b51710918a32d135492ac50dcb28`.
The clean local qualification used commit `2aac9b611197f78fdf11c95c6cea7bfd29aa7d21`
with that identical complete tree. GitHub API publication gives the commit a
different identity; the raw receipts preserve the locally observed identity.
The parent remote A01 head is `edd5eeb23aaaee9d6eea5b8dd9d48788cd95cc94`.

## Repair

An undefined name in `DS`, `ORG`, or `IF` previously kept requesting another
layout pass. After 32 passes the assembler reported nonconvergence at `END`,
without identifying the undefined name or its use location. The existing
undefined-symbol check ran only after successful layout convergence.

At the pass limit, the assembler now checks for symbols referenced but never
defined in that pass. They report the normal located undefined-symbol error.
Defined expressions that still depend cyclically on one another retain the
separate nonconvergence diagnostic and its original location. The full
resolved-symbol checks still run after successful dry and output passes.
No compiler, runtime, or generated bootstrap source changed.

## Observed qualification

| Check | Result | Evidence |
| --- | --- | --- |
| Original-source negative controls | All three original `DS`/`ORG`/`IF` witnesses produce the old diagnostic; the repaired tool identifies `MISSING` at line 2. Previous outputs survive both failures. | [Before/after receipt](negative-control.json) |
| Assembler built through checked-in bootstrap | 30 tests pass, including missing and transitive layout names, valid forward `DS`/`ORG`/`IF`, genuine layout cycles, byte/range controls, and real short-write failures. | [Log](bootstrap-tests.log) |
| Assembler built through fresh `nncgen` compiler | The same 30 tests pass. | [Log](native-tests.log) |
| Seven unchanged finite compiler cases | Exact COM equality against native references and packaged zmac; independent console/file results, real guest entry/warm boot, and complete layout checks pass. | [Assembler receipt](assembler-qualification.json) |
| Both CP/M-hosted assemblers | Each passes valid output/layout, invalid operands, undefined `DS`/`ORG`/`IF`, genuine cyclic layout, and real full-disk write rejection: 14 actual guest executions, all through warm boot. Existing output survives invalid input. | [Assembler receipt](assembler-qualification.json) |

The [structured qualification](qualification.json) records evidence hashes,
source-tree identity, and remaining gates. The original negative-control
assembler's Cowgol source matches the recorded parent byte for byte; the
16 checked bootstrap/Cgen inputs are also unchanged. Native and CP/M-hosted
repair tools were freshly built from the qualified source.

The finite-case compiler package and reference manifest retain their original
producer `3821a7cfcc7347440648b5fe74b4013dd805ba05`. They supply unchanged assembly
and reference COM bytes. This increment replaces the assembler under test;
it does not relabel an earlier compiler package as a new build.

## Reproduction

```sh
python3 scripts/compile.py src/cowasm/arch8080.cow -o .obj/layout-assembler
COWASM8080="$PWD/.obj/layout-assembler" python3 tests/test_cowasm8080.py -v
make -j2 bin/cowasm-for-8080-with-nncgen \
  bin/cowasm-for-8080-with-ncpm bin/cowasm-for-8080-with-ncpmz
COWASM8080="$PWD/bin/cowasm-for-8080-with-nncgen" \
  python3 tests/test_cowasm8080.py -v
node tests/cowasm8080/qualify.mjs bin/cowasm-for-8080-with-nncgen \
  "$COWGOL_CPM_BUNDLE" "$BW_BOARD" "$COWGOL_CPM_NATIVE_MANIFEST" \
  .obj/layout-qualification.json \
  bin/cowasm-for-8080-with-ncpm bin/cowasm-for-8080-with-ncpmz
```

Use the matching package/native-reference manifest and pinned `bw-board`
checkout recorded in the assembler receipt. Local tools required their
packaged `PERL5LIB` and explicit `M4` path; the first native build attempts
failed on those missing environment settings before the completed builds.

Hosted checks for the updated A01 head and its integration tree remain
separate gates. A02/A03 production adoption is unchanged; production CP/M
compilation still selects zmac.
