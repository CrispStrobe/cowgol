# Reproducible compiler generation (P03)

The original-source build now gives generated declarations and helper IDs an
explicit order, and instruction-selection rules have a deterministic tie
break. This addresses the source-order differences recorded in the earlier
[CP/M investigation](../reports/wasm-cpm-board-20261130/hosted-initial/source-ordering-investigation.json).

## Ordering contracts

The Lua generators preserve opcode IDs and declarations in the order of
`src/midcodes.coh.tab`. A sized opcode keeps its existing five variants and
numeric IDs. Record definitions and constructors follow the first occurrence
of each opcode family. These changes do not renumber the COB opcodes.

Reader and writer signatures are sorted by their complete argument-name/type
signature. The first opcode in source order supplies the union-field name for
a shared signature. The reader/writer dispatch tables refer to those same
assigned IDs; no source text or generated C is normalized after generation.

`newgen` still tries more complex instruction patterns first. Equally complex
rules retain declaration order in the preprocessed source, including rules on
the same line and across include files. An explicit ordinal distinguishes
these rules without depending on C library `qsort` stability or addresses.

## Regression gates

```sh
python3 tests/test_generator_ordering.py -v
python3 tests/test_newgen_ordering.py -v
python3 tests/verify_bootstrap_fixed_point.py --output .obj/bootstrap-fixed-point.json
```

The Lua tests exercise the real opcode table in all declaration modes, both
signature generators, and the terminal table used by `newgen`. They compare
exact output from ascending, descending and independent native `pairs`
traversals. A small public fixture checks opcode IDs, constructor order and
reader/writer field semantics against independent expected results. Missing
Lua fails this selected gate.

The `newgen` tests run both the native generator and the same production
source linked to a valid, deliberately unstable sorting implementation. They
check declaration priority, complexity ordering, same-line rules and include
order. The previous comparator fails the equal-cost negative control.

The bootstrap gate builds all four native C tools with `ncgen`, then again
with `nncgen`, and compares their generated C byte for byte. It does not
rewrite checked-in bootstrap files, compare native ELF with Mach-O binaries,
or substitute a generation count for a fixed-point comparison.

## Complete original-source rebuild comparison

Use the same pinned Emscripten release as
[the reproducibility workflow](../.github/workflows/source-reproducibility.yml):
3.1.64, SDK repository commit
`0b3bcbc3b005cbb811d48e497eabcc6846d43001`.

```sh
python3 scripts/build-cpm-wasm-tools.py -o .obj/original-source-a
python3 scripts/build-cpm-wasm-tools.py -o .obj/original-source-b
python3 tests/cpm-wasm/compare-builds.py \
  .obj/original-source-a .obj/original-source-b \
  --output .obj/same-host-comparison.json
COWGOL_CPM_BUNDLE="$PWD/.obj/original-source-a" \
  python3 tests/cpm-wasm/test_build_comparison.py -v
```

Each package invocation copies original tracked inputs to its own fresh source
and build directory and runs the native generators there. The comparison
validates both packages, requires matching source and compiler identities,
and compares every prepared input, payload, source archive and outer manifest
without normalization. It records both CP/M runtime object hashes explicitly.
Individually valid packages with different original inputs or generated C are
rejected, even when their internal hash records have been updated consistently.

The workflow runs two original-source builds on Linux and two on macOS, with
the same Emscripten release, then compares the two hosts' complete packages.
It records the actual architecture, native compiler, Lua, parser-generator
and preprocessor versions separately. A same-host pass does not imply a
cross-host pass: the Linux/macOS comparison must itself finish successfully.

Prepared-source reconstruction remains a separate guarantee. The existing
CP/M workflow extracts `sources.tar.gz` and rebuilds the portable payloads
from its already generated C; the new workflow additionally tests regeneration
from the original Cowgol, Lua and instruction-pattern sources. The existing
Node and browser CP/M matrix supplies execution, diagnostics and worker
lifecycle evidence, and the native suite supplies target regression evidence.

## Evidence

The [implementation PR #23](https://github.com/CrispStrobe/cowgol/pull/23)
and [local qualification report](../reports/source-reproducibility-20261130/README.md)
record the exact tested source and observed results. Two independent original
builds, all four bootstrap stages, five native configurations and Node plus
three Linux browser engines passed locally. The report keeps the pending
Linux/macOS original-source comparison and hosted Node environments separate.
Results belong to their tested revision; queued hosts are not qualified
environments.
