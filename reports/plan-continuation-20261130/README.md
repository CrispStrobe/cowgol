# Roadmap continuation, 30 November 2026

This continues the [first execution batch](../plan-execution-20261130/README.md)
after PR #21. Earlier receipts retain their own source identities. The work
below completes further bounded implementation and local qualification;
current-head hosted acceptance and integration remain separate gates.

## Reconciliation and main branches

The resumed audit found main at `f80ef483210a4f40050042e96f00b7048c9fc2f5`,
with P01/PR #22 already integrated, and master still at
`afec6f7bf131691471fc5cc7523dd03a577d62b3`. All **92 remote branches** and
the six open PRs #23–#28 were inspected before new work: 68 heads were
ancestors of main and 24 were non-ancestors. [remote-start.json](remote-start.json)
retains the complete branch, ancestry and active-PR inventory. The first
batch's 84-branch audit remains a distinct historical snapshot.

Master was subsequently fast-forwarded to the same qualified P01 revision.
At this checkpoint both **main and master are `f80ef483`**. Pending task
implementations remain on their review branches. Recheck actual remote refs
before further edits or merges; these tables are checkpoints, not leases.

## New implementation and evidence checkpoints

| Task | Review | Published source / evidence checkpoint | Scope |
| --- | --- | --- | --- |
| A01 | [PR #24](https://github.com/CrispStrobe/cowgol/pull/24) | Producer [`95bbc4c2`](https://github.com/CrispStrobe/cowgol/commit/95bbc4c2dec0da4b958b2617a5f91cbdafea3300); evidence [`90ec50b5`](https://github.com/CrispStrobe/cowgol/commit/90ec50b5f0e29d784f9553d5820844c7862c628a) | Undefined-layout diagnostics and native/CP/M assembler controls |
| D02 | [PR #26](https://github.com/CrispStrobe/cowgol/pull/26) | Selected-target producer [`a2d4fed2`](https://github.com/CrispStrobe/cowgol/commit/a2d4fed2771115d01621e8d6fa7a3f41a16b629d); evidence [`2d40b2a2`](https://github.com/CrispStrobe/cowgol/commit/2d40b2a24943619de1ef367d97194bfce26609e8) | Selected build/check dependencies and content-bound build caches |
| C01 | [PR #29](https://github.com/CrispStrobe/cowgol/pull/29) | Producer [`b177e3f3`](https://github.com/CrispStrobe/cowgol/commit/b177e3f33e7a3f8d7ee46b8bdc1cfcc579e73a97); evidence [`2af24ece`](https://github.com/CrispStrobe/cowgol/commit/2af24ecea192dc5bc05b613f3845e29aa72d25c7) | Explicit portable host/embedded-console C profiles |
| D03 | [PR #30](https://github.com/CrispStrobe/cowgol/pull/30) | Producer [`30bad5b2`](https://github.com/CrispStrobe/cowgol/commit/30bad5b222092e6d46afe4a2ccf96f220be59e6b); evidence [`b6c62183`](https://github.com/CrispStrobe/cowgol/commit/b6c621836b4a5f9c8696dd45f9109ef59027af61) | CP/M component inventory, trusted input coverage and required notices |

P03 [#23](https://github.com/CrispStrobe/cowgol/pull/23), P04
[#25](https://github.com/CrispStrobe/cowgol/pull/25) and D01
[#27](https://github.com/CrispStrobe/cowgol/pull/27) retain their scoped work
and original producer receipts in the first execution report.
P03's latest head is `0b5a593d7a22eee12a4d24d1ff83fbc8f8e152c9`: the
continuation adds two `native_targets.py` workflow trigger lines while
preserving all jobs and generator code. Earlier CI remains historical.

### A01: undefined layout diagnostics

Undefined names in `DS`, `ORG` and `IF` previously exhausted 32 layout passes
and reported generic nonconvergence at `END`. They now produce located
undefined-symbol errors while genuinely cyclic defined expressions retain
the separate nonconvergence diagnostic. Thirty focused tests pass through
both compiler routes, plus seven unchanged finite cases and 14 actual
executions of the two CP/M-hosted assemblers.

The [diagnostic report](https://github.com/CrispStrobe/cowgol/blob/90ec50b5f0e29d784f9553d5820844c7862c628a/reports/cowasm8080-layout-20261130/README.md)
retains the before/after witnesses and exact tree/publication relationship.
Production builds still select zmac; adoption remains A02/A03.

### D02: selected native build boundaries

All 16 non-bootstrap native toolchains have explicit production and reference
input records. `target/<toolchain>` builds compiler tools, runtime and actual
images; `check/<toolchain>` additionally selects its reference executor.
Core/bootstrap and existing full-build behavior remain.

Local isolated-source qualification covers CP/M 8080/Z80, Unix V7, BK10DX,
DOS and host example builds, with explicit missing-dependency and unsupported
execution failures. Both graph regeneration and Python bytecode caches are
now bound to input contents, after an actual same-size/mtime-preserving
metadata change exposed stale cache reuse. The
[selected-target report](https://github.com/CrispStrobe/cowgol/blob/2d40b2a24943619de1ef367d97194bfce26609e8/reports/d02-selected-targets-20261130/README.md)
retains 36 example images, 230 native reference executions across the selected
boundaries, core/bootstrap preservation, command-selection and corrupt-metadata
controls, with the failed attempts preserved. Earlier core-only CI does not
qualify this later tree. Optional-reference acquisition/distribution remains open.

### C01: explicit portable C profiles

`compileCowgolProfile`/`cowgolProfile` define the host and embedded-console
runtime, include order, model, arena, arguments and callback obligations while
preserving the legacy raw-C API. Review exposed in-flight input mutation and
an empty-evidence gate; both now have real regression controls.

The [C01 report and retained package](https://github.com/CrispStrobe/cowgol/blob/2af24ecea192dc5bc05b613f3845e29aa72d25c7/reports/c01-profiles-20261130/README.md)
bind nine exact native-driver C matches, eight executions and missing-callback
link rejection to clean producer `b177e3f3`. Node 22/24 and three Linux browser
page/worker suites pass 17 invalid-configuration and seven mutation controls;
all browser C bytes match the native-qualified Node output. Actual hosted
OS gates remain. Windows qualifies portable compilation and C bytes; final
native POSIX C execution is a Linux/macOS gate. The API produces C only.

### D03: CP/M components and trusted sources

The final producer verifies 778 original inputs against trusted source,
27 payloads, 28 prepared members, nine component groups and 16 runtime members.
All 26 reconstructed payloads are byte-identical. Sixteen real-package
corruption tests cover omitted/forged source inputs, SDK notices, parser
exceptions and false policy clearance. Node 22 Linux and three browser
page/worker suites retain actual guest entry, cancellation and recovery.

The [D03 report](https://github.com/CrispStrobe/cowgol/blob/b6c621836b4a5f9c8696dd45f9109ef59027af61/reports/d03-cpm-components-20261130/README.md)
preserves initially accepted malformed-package witnesses, repaired independent
controls, exact producer and reconstruction receipts. This is the CP/M
inventory/source-verification increment only: linked SDK attribution, other
package families, adoption and unresolved earlier zmac contributor authority
remain open. The default-payload policy result deliberately remains false.

## Current-head and integration gates

The public [combined preview](https://github.com/CrispStrobe/cowgol/tree/56efb2c4df4c6e33ae743f43dc359fad13f0df93)
is commit `56efb2c4df4c6e33ae743f43dc359fad13f0df93`, exact tree
`7fdd118badf3c9b03b5b7365b72f5abcc6e832f8`. Its sole merge conflict was
resolved by retaining D03's `COMPONENTS.source_names` helper, which already
includes D02's tracked `native_targets.py`. It is an interaction-qualification
preview; its receipts and acceptance do not by themselves integrate the task
PRs or move main/master.

Read [integration-gates.json](../plan-execution-20261130/integration-gates.json)
with each task's current workflows and exact tree. Older receipts, queued
jobs and skipped jobs do not establish new-head success. Final CI and
combined-tree results retain their own source identities.

- PR #24 is temporarily based on P03. Integrate P03 first, retarget A01 to
  main, preserve current main history and qualify the resulting tree. Do not
  merge it into the temporary task branch.
- PR #30 is temporarily based on D01. Integrate D01 first, retarget D03 to
  main and qualify the resulting tree. Do not merge it into D01's task branch.
- PR #26 requires its new `selected-targets` job, core/bootstrap preservation
  and every newly applicable native/package gate.
- PR #29 requires the actual same-payload producer, three Node hosts and
  three browser engines, plus applicable ordinary regressions.
- P02, A02/A03, C02 and the B-series tasks retain their package and consumer
  prerequisites. Local compiler checks establish no default-license approval
  or physical-device execution.

These scoped implementations remain **IN PROGRESS** until their own
integration and acceptance contracts are fulfilled. P01 and the earlier
W1–W4 foundations retain their completed status.
