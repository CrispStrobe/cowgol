# Roadmap execution, 30 November 2026

This is the shared execution record for the first bounded task branches
after [PR #21](https://github.com/CrispStrobe/cowgol/pull/21). Each branch
retains its own implementation, failed attempts, source identities and
qualification receipts. This report does not replace those receipts or
declare the complete roadmap finished.

## Reconcile before editing

The initial authoritative `main` was
`5b250ab9897d8f7a64826d6c5238e4e8afc2e3e7`, the PR #21 merge. The repository's
existing default branch `master` was
`afec6f7bf131691471fc5cc7523dd03a577d62b3`. There were no open PRs at the first
inspection. All 84 remote branches were fetched and compared with main:
67 were ancestors, 14 were retained historical experiments, and three
recent non-ancestor checkpoints had already been superseded.

[initial-branch-audit.json](initial-branch-audit.json) preserves the complete
branch/SHA inventory and the individual dispositions. In particular:

- `fix/corpus-gaps-20261128`: both commits are patch-equivalent to integrated
  fixes, including `37bc0f21` and `5955aeee` from PR #9.
- `work/arithmetic-checkpoint-20261129`: the intended Cgen promotions remain
  present; later case/INIT8 fixes and expanded regressions supersede the
  checkpoint without reverting those improvements.
- `work/avr-fixture-checkpoint-20261129`: SRAM fixture handling remains;
  later tool requirements, case handling and UART-cycle fixes extend it.

No historic branch was deleted or force-updated. W1-W4 evidence and the
existing target contracts remain intact. New work uses task branches and
incremental remote commits with verified exact Git trees.

## Saved task branches

| Task | PR / branch | Public checkpoint at this report revision |
| --- | --- | --- |
| P01 | [#22](https://github.com/CrispStrobe/cowgol/pull/22), `work/p01-bios-qualification-20261130` | `9406e0ad198dbc585798a8fdeb09decac880dcf5` |
| P03 | [#23](https://github.com/CrispStrobe/cowgol/pull/23), `work/p03-source-generation-20261130` | `10f8f79d444aa69a4bfc0cbc25562ad957a2a5ae` |
| A01 | [#24](https://github.com/CrispStrobe/cowgol/pull/24), `work/cowasm8080-hardening-20261130` | `2da50d5e2a3b376c3d99ad300cb8d2199c591a5f` |
| P04 | [#25](https://github.com/CrispStrobe/cowgol/pull/25), `work/p04-wasm-resource-limits-20261130` | `31ab78bbc6e2c86c1cba5d9620a2a527de0b77c7` |
| D02 | [#26](https://github.com/CrispStrobe/cowgol/pull/26), `work/d02-core-isolation-20261130` | `4dfcda1a9ca6c55f0df73126dd1214f5cc635dea` |
| D01 | [#27](https://github.com/CrispStrobe/cowgol/pull/27), `work/d01-zmac-provenance-20261130` | `07280ffaf6c15254f56ff18186393b57f8ef2a2c` |

Refresh remote refs and PR bodies before continuing. These are checkpoints,
not an instruction to overwrite later work. Evidence-only descendants name
the exact earlier clean producer rather than relabeling its output.

### P01: routine BIOS qualification

The routine board pin is now
`7ae919fdd9c88901617d0379bb537152154868de`, whose 17 imported board/ROM closure
files match the repaired integration. The relevant BIOS difference from the
old routine pin is byte 137, `0x46` to `0x03`. A hand-encoded public witness
uses the page-zero BIOS vectors and independently expects seven-bit echo
and warm boot. Reverting that byte fails; a fresh machine recovers.

The clean public producer was `a1ffaa86d60ef1fa36aa7530e316d9e812d6d0b7`.
All 23 prepared-source reconstruction payloads matched; 16 native COM
references, 39 boundary controls, six publication controls, four corruption
controls and four upstream BIOS tests passed. Node 22.16 on Linux ran 19
main-thread and 19 worker compiler cases. Chromium 151, Firefox 153 and
Linux WebKit 26.5 each ran 20 page and 20 worker compiler cases, plus
separate BIOS, cancellation and recovery controls.

[P01 receipts](https://github.com/CrispStrobe/cowgol/tree/9406e0ad198dbc585798a8fdeb09decac880dcf5/reports/p01-bios-20261130)
retain source/machine identities. Hosted native and C bridge checks passed;
the seven-job hosted compiler/board matrix is still pending here. Local
Linux observations do not qualify Windows/macOS or Safari on a Mac.

### P03: original-source reproducibility

Generators now use source opcode order and sorted signature order;
equal-cost newgen rules use declaration order as a total tie-break. Tests
perturb Lua traversal and qsort equal-key order, with independent small
oracles. The new comparison checks prepared inputs, runtime objects and
the complete package, not only selected generated files.

At clean public `edef51ad8f4179263441899aa70df4537696c251`, four Lua tests
passed on each of Lua 5.1.5, 5.3.6 and 5.4.7; two newgen tests passed with
libc and deliberately unstable equal-key sorting. All four C bootstrap
stages reached a fixed point. Two independent full source builds matched
25 prepared inputs, both runtime objects and all 25 package files,
including archive and manifest. There were 230 native executions across
five configurations, plus Node 22 and three-engine package execution.

[P03 receipts](https://github.com/CrispStrobe/cowgol/tree/10f8f79d444aa69a4bfc0cbc25562ad957a2a5ae/reports/source-reproducibility-20261130)
preserve the baseline failures and repaired local observations.
Hosted Linux original-source generation passed in
[run 46511662244](https://github.com/CrispStrobe/cowgol/actions/runs/46511662244).
The macOS job found a real Lua 5.5.1 compatibility parse error: the inherited
generator reassigns `_`, a for-loop variable now treated as constant.
That defect is being repaired; the dependent cross-host comparison was
skipped and is not qualified. The complete native matrix remains a gate.

### A01: owned 8080 assembler

Operand/register classes, immediates, word ranges, RST indices, signed
expression overflow, division and shifts are checked. Hex A-F decoding,
quoted case/dollar signs, doubled quotes, nested conditionals, labelled END,
mutable SET convergence and line diagnostics have focused controls.

The `-m` interface exports origin, image/stack/workspace layout. Layout
symbols must fit the 16-bit address-space endpoint domain. The wrapper
snapshots source, checks aliasing and validates all generated files before
publishing any of them. Each rename is atomic; the group is not claimed to
be a crash-atomic multi-file transaction. Failed assembly and positive
short writes preserve previous binary, listing and metadata. Cgen and
CP/M-family write failures propagate through explicit FCB status.

Independent review found and prompted repairs for labelled END, forward SET,
metadata arithmetic, duplicate ELSE in skipped nesting and short writes.
All 27 focused controls pass with bootstrap and fresh-native assemblers;
230 selected native executions pass on the combined source. The public
`2da50d5e` merge preserves P03 `10f8f79d` as a parent and refreshes all four
bootstrap C files to a deterministic fixed point. Fresh package/reference
qualification is running from that exact clean public producer.

PR #24 temporarily targets P03's branch. After P03 integrates, retarget
#24 to main and verify the resulting merge tree. **Do not merge #24 into
its temporary task-branch base.** A01 remains a native pilot; A02 and A03
own production replacement, portable adoption and Z80 support.

### P04: bounded application host and worker lifecycle

The application host enforces finite output-byte and callback-count
budgets, charges UTF-8 text callbacks before publication, and bounds tiny
write/iovec bookkeeping. The portable worker runner owns a fresh worker
per request, parent-side deadlines, cancellation, replacement and disposal.
It copies shared input before startup and suppresses stale results until
Node termination completes. Synchronous typed callbacks, raw bytes and
existing exit/trap behavior remain intact.

At clean public producer `e6970a55c7ffd73415a76b1eb3147d177f29be59`, fresh
Emscripten 3.1.64 bundles pass 58 Node 22 tests, 13 artifact-contract tests,
three catalog tests and three browser-engine suites. Each browser includes
13 actual managed-worker lifecycle cases. Six portable application runs
and two independent Node/WASI runs passed; both application WASM modules
are byte-identical to their preserved historical fixtures. Independent
review also checked native worker error/early-exit cleanup and recovery.

[P04 receipts and preserved bundles](https://github.com/CrispStrobe/cowgol/tree/31ab78bbc6e2c86c1cba5d9620a2a527de0b77c7/reports/p04-resources-20261130)
record the actual package/runtime identities. Hosted Windows/macOS Node
and remaining required jobs are pending. This is the lifecycle contract;
it does not implement browser C-to-WASM compilation or arbitrary-WASM
validation.

### D02: first core/bootstrap isolation increment

`make core` and bootstrap publication select their graph before optional
toolchains are registered. They rebuild with 16 optional source directories
physically absent. The normal/full graph remains available and missing
production dependencies still fail. zmac/djlink are imported only when
their real production rules are selected.

Two isolated integration tests passed, including repeated four-stage
bootstrap equality, independent output `42`, 46 host fixtures and seven
status regressions. Six publication controls, three catalog controls and
fresh 8080/Z80 native-reference comparisons passed. Hosted isolated-core,
full native and C bridge jobs have passed at `4dfcda1a`.

[D02 receipts](https://github.com/CrispStrobe/cowgol/tree/4dfcda1a9ca6c55f0df73126dd1214f5cc635dea/reports/d02-core-20261130)
document this bounded increment. Selected-target graph boundaries, pinned
optional-reference acquisition and separate reference bundles remain OPEN.
No production assembler, linker, emulator source or target was removed.

### D01: exact provenance and additive notices

The first saved inventory verifies 13 vendor file identities, all 25
prepared files and 24 original payload files from the preserved package.
It retains the 1999 caution, exact omitted 2019 CC0 footer and distinct 2022
official-page evidence, with original credits and unresolved authority over
earlier contributions. Bison 3.8.2's parser exception and the five existing
SDK notices are mapped separately.

Three additional notices are required in both payload and prepared archive;
schema version 1 and assembler implementation bytes are retained. The
[D01 record](https://github.com/CrispStrobe/cowgol/tree/07280ffaf6c15254f56ff18186393b57f8ef2a2c/reports/d01-zmac-20261130)
includes reproduction code and pinned evidence. Clean package reconstruction
and independent verifier review are underway. This is a documented
transitional disposition, not blanket permission for every earlier author
or closure of the general D03 payload-manifest task.

## Integration and next dependencies

Keep task PRs separate and integrate only their actual qualified trees.
Refresh main, PR heads, reviews and applicable workflow jobs before each
merge. Reconcile concurrent changes, preserve parent history, and rerun
affected qualification whenever the combined source changes. Missing,
queued, skipped, cancelled or stale checks do not count as passed gates.

P01 and P03 resolve the first routine package/reproducibility gates. A01
depends on the deterministic P03 bootstrap generation; its branch explicitly
preserves that history. D01, the D02 first increment and P04 are separately
reviewable. The combined package must retain the repaired BIOS, notices,
generator behavior, runtime write checks and host/worker files together.

After those prerequisites qualify, D03 can build the general per-payload
license/source closure on the exact D01 disposition. P02 then adopts the
shared package in actual Brickwright consumers. A02/A03 follow their
published consumer/package dependencies. The other roadmap cards remain
open with their existing scopes and acceptance contracts; this first group
does not silently claim them.
