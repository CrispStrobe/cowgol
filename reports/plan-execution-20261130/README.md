# Roadmap execution, 30 November 2026

This is the shared execution record for the first bounded task branches
after [PR #21](https://github.com/CrispStrobe/cowgol/pull/21). Each branch
retains its own implementation, failed attempts, source identities and
qualification receipts. This report does not replace those receipts or
declare the complete roadmap finished.

**Continuation:** [the resumed execution record](../plan-continuation-20261130/README.md)
starts with a fresh 92-branch/PR audit and records the later A01 diagnostics,
D02 selected-native boundary, C01 profile API and D03 CP/M component work.
This report's original 84-branch audit and earlier producer/CI receipts remain
historical observations; use the continuation for the current checkpoints.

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
| P03 | [#23](https://github.com/CrispStrobe/cowgol/pull/23), `work/p03-source-generation-20261130` | `b4e0c3c885ac46d4e12a70df90f2d211368d35b1` |
| A01 | [#24](https://github.com/CrispStrobe/cowgol/pull/24), `work/cowasm8080-hardening-20261130` | `edd5eeb23aaaee9d6eea5b8dd9d48788cd95cc94` |
| P04 | [#25](https://github.com/CrispStrobe/cowgol/pull/25), `work/p04-wasm-resource-limits-20261130` | `5d272ffd8928e173bde3b95904bcabf4bb590721` |
| D02 | [#26](https://github.com/CrispStrobe/cowgol/pull/26), `work/d02-core-isolation-20261130` | `909eaa5c853b21ffc8bff6073f6fa898f26b8cd9` |
| D01 | [#27](https://github.com/CrispStrobe/cowgol/pull/27), `work/d01-zmac-provenance-20261130` | `18c4e6f4b8bd52cbcc24ad65e0e3496cb980a426` |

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
retain source/machine identities. All seven actual hosted compiler/board jobs passed in
[run 46511291751](https://github.com/CrispStrobe/cowgol/actions/runs/46511291751):
fresh producer, Node on Linux/Windows/macOS and three browser engines. The
[downloaded hosted receipts](hosted-p01/qualification.json) verify all nine
artifact ZIP digests, clean producer/native identities, the same package in
every consumer, strong BIOS controls, cancellation and recovery. Producer
`0c85910d` has exactly the PR head tree `62afbbea`. All 23 reconstructed
payloads match. The later ready-event native/C-bridge attempts also passed, bringing
the required set to nine actual successful jobs. PR #22 then merged normally
at `f80ef483210a4f40050042e96f00b7048c9fc2f5`; its tree equals the exact
tested head/producer tree. [Merge and current-job proof](p01-merged.json)
retains the successful jobs, parents and verified main ref. Earlier queue
snapshots remain historical. Post-merge repeats are separate observations. Linux WebKit does not
claim Safari/macOS device qualification.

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
The repair is saved at `5ca21946b4cb32a55f7c1f5e5dceb4c5ca704c42`, with
evidence at `d97048a3`. Four ordering tests pass on each of Lua 5.1.5, 5.3.6,
5.4.7 and 5.5.1; all six real generated outputs are byte-identical across
versions and to the preceding implementation. All four bootstrap hashes
remain equal, and 46 nncgen fixtures pass with Lua 5.5. The failed run
retains both original parse errors; its skipped dependent comparison is not
qualified. A later actual macOS run passed all four Lua ordering tests, both newgen
tests and all four bootstrap stages with matching generated-C hashes, then
failed native execution because GNU `timeout` was absent (shell 127). The
Linux job again passed its complete source/native/two-package checks; the
cross-host job was skipped. Workflow repair `dfe3482e` installs Homebrew
coreutils, exposes its gnubin path, verifies the unchanged timeout command
and records its version. Final P03 evidence is `c79fcb56`; A01 preserves the
workflow repair as a second parent at `cdea442d`. No executable inputs
changed and no unchanged payloads were rebuilt for that workflow fix. The
[actual hosted failure/success receipt](p03-macos-timeout-failure.json) retains
these distinct outcomes. Repaired hosted cross-host and full target jobs
remain gates.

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
qualification passed from that exact clean public producer. The final
P03 Lua 5.5 merge at `3821a7cf` preserves all 23 payloads, 16 native COM
references, both CP/M-hosted assembler binaries and four bootstrap outputs;
focused, finite, CP/M-hosted and Node 22 checks reran successfully. Its
evidence-only child is `7b9b7b71`. Native ELF differences are confined to
debug information and the build-ID note; generated C and every other section
match. [A01 receipts](https://github.com/CrispStrobe/cowgol/tree/7b9b7b716fa50939afa3cfad1a07161eaaaca7d0/reports/cowasm8080-20261130)
retain each actual producer identity.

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
includes reproduction code and pinned evidence. Clean public producer `07280ffa` and verifier `b67cb676` passed complete
26-payload reconstruction, 11 native diagnostics, six publication controls,
24 host controls and eight real-package corruption tests. Both zmac outputs
and all six prepared assembler inputs match original public `002bf23b`.
Independent review found and repaired coordinated notice replacement: the
verifier now anchors all four notices in trusted checkout bytes. Node 22
main/worker runs pass, with source-specific receipts at `35d149d9`. The final `004d0e54` repair adds exactly four `-text` rules. Real clean Git
clones with `core.autocrlf=true` reproduced CRLF conversion and valid-package
rejection before the fix, then retained every original notice blob and
verified all 27 payloads afterward. This is checkout behavior tested on
Linux, not another Windows runtime claim. Notice/verifier/product bytes are
unchanged; existing-checkout stat-cache details are recorded with the proof.
This is a documented
transitional disposition, not blanket permission for every earlier author
or closure of the general D03 payload-manifest task.

## Combined preview and hosted acceptance

The six branches were also merged conflict-free into a separate public
preview, `b8c8958b4b0c03e521b7d6ec17a22402afaaf59f`, tree
`214583ac38a056c698c906c4a14d360ed732dd84`. Its [combined qualification](combined-preview/README.md)
passes the complete original-source/prepared reconstruction, shared-package
Node/browser/BIOS/notice gates, native assembler controls and freshly built
WASM application host/worker gates. The exact combined compiler package,
application bundles, manifests and raw receipts are retained there. This
preview is not a main merge or an extra all-task PR.

[integration-gates.json](integration-gates.json) enumerates the initial
required workflow/job sets: P01 9, P03 38, A01 45, P04 42, D02 43, D01 23. The final D01 attributes
change additionally selects all seven application-host jobs.
These are scoped execution gates, not a claim about repository branch
protection. Include any further applicable jobs introduced by changed
source or base. The 21:23 and 21:35 UTC snapshots are historical observations;
refresh actual heads and jobs before integration. Successful dynamic plan
jobs alone never substitute for their 14 required artifact/firmware children.

## Integrated P01 and reconciled remaining branches

P01 is complete and merged into main at `f80ef483`, after all nine actual
required jobs passed. The normal merge preserves both parents and exactly
the qualified `62afbbea` tree. Existing default `master` is unchanged.

P03, P04, D02, D01 and this tracker have merged that qualified main revision
without conflicts. A01 merged the updated public P03 branch, preserving
both P03 and P01 ancestry and the repaired routine board pin. The table
above identifies the new review heads. Their source/CI reconciliation is
saved; current-head hosted reruns still have to pass. The separate combined
preview remains an exact earlier qualification, not a relabeled new head.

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
