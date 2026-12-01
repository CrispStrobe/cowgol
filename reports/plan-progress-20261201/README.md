# Roadmap reconciliation and repairs, 1 December 2026

This continues the existing scoped PRs after reading `PLAN.md`, the task
cards and their qualification requirements. The [branch inventory](remote-start.json)
records all 97 remote branches. P01, P03, A01 and P04 were already integrated
on `main` at `0dcbb389a15ec14146e4f5c5c7c6e23d85f651ae`; the default
`master` still pointed to qualified P01 `f80ef483`. Historical experiment and
supplementary preview branches were retained without treating them as new
implementation or integration candidates.

## Current integration outcome

**Main and default master now both point to `f765aee981d6387f9e6e79b0149f9354ba87bd84`.**
D01 #27 merged normally at `0c898bcb` after all 26 mandatory hosted jobs
passed and their source/artifact receipts were inspected. D03 #30 was then
retargeted to main and merged at `f765aee9` after all 12 mandatory jobs passed.
The old stacked base and actual new main had the same tree; an independent
actual-main merge-tree calculation and both completed merge objects preserve
the exact qualified trees. Default master was fast-forwarded with a checked
expected head. [The integration receipt](latest-main-integration.json) records
all source, parent, tree and gate identities. The earlier P04 synchronization
receipt remains historical evidence of the preceding qualified checkpoint.

D02 and C01 have now been normally reconciled with this new main and saved
as `711f16b6` and `c38c23ed`. D02's sole source-inventory conflict preserves
the complete D03 helper, including `native_targets.py`; all seven affected
publication/source-snapshot controls pass on its exact tree. C01 merges with
no overlapping changed paths or manual source edits. Their fresh 47-job and
26-job hosted sets are required; earlier source-tree passes are historical.
A02 remains saved and locally qualified at `cc456c92` in #31; its temporary
prerequisite tree is byte-identical to current reconciled D02, but its final
main retarget must still follow D02's qualified integration.

## Latest recorded hosted snapshot

At **03:53:32–03:54:02 UTC on 1 December**, the current-head audit found:

| PR / exact head | Successful required jobs | Outstanding |
| --- | ---: | --- |
| A02 #31 / `cc456c92` | 28 / 40 | Twelve queued: Chromium/Firefox CP/M consumers, three embedded-board jobs, seven artifact-matrix jobs |
| C01 #29 / `c38c23ed` | 0 / 26 | Seven prerequisite jobs queued; nineteen downstream jobs not yet created |
| D02 #26 / `711f16b6` | 0 / 47 | Nineteen queued, one running; twenty-seven downstream jobs not yet created |

No actionable current failure or cancellation was observed. The [dated source-bound
snapshot](hosted-checkpoints/final-current-heads/summary.json), complete selected
job/step lists, workflow selections and head checks are saved together. Skipped
inapplicable jobs, superseded label-event cancellations and older-head successes
are excluded. These observations are a checkpoint, not a future merge lease.

## Earlier saved implementation checkpoints

These record the reconciliation and repair history before the integrations
and newer D02/C01 heads in the current outcome above.

| Work | Published revision | Result and current scope |
| --- | --- | --- |
| D01 / PR #27 | `2aaa48573fb76552bf27cb76322318939264f6f7` | Normal merge with qualified P03/A01/P04 main. The sole conflict retains both the four trusted-notice byte rules and the two application-helper byte rules. |
| C01 / PR #29 | `2b7f4efbcf1d689995dfc87375efb69feb3bbed8` | Normal main reconciliation. The original C-profile implementation needed no further production repair. Fresh native/Node/three-browser qualification is recorded below. |
| D03 / PR #30 | `5b3b9583cbb39923c9dff350da3ee1af6925cfa6`, then `524f042d3cb3af4f3f2fb81db9370954a6316488` | Reconciles D01 and main, then repairs two original-source comparison controls to respect the stronger trusted-source verifier. It was stacked on D01 at this checkpoint and was subsequently retargeted and integrated as recorded above. |
| D02 / PR #26 | `4c403eaee390126a11cc01304dc3cb5de534e6eb` | Repairs a newly reproduced stale graph and bytecode defect for `src/toolchains.py`; extends real selected-build rejection, artifact-preservation and recovery coverage. |

All original branch histories are preserved. Remote publication used the Git
data API with expected-head, non-forced ref updates. Locally created commits
and their API-published equivalents have identical trees and ordered parents;
the API supplies different commit metadata. Receipts identify which identity
was actually used by each build.

### D02: native toolchain source must invalidate both caches

The build graph fingerprint included `build.py`, the `build/` modules,
`config.py` and `native_targets.py`, but omitted `src/toolchains.py`.
A real `target/nncgen` witness built six images, changed its runtime from
`rt/cgen` to invalid `rt/zgen` while preserving file size and timestamp, and
incorrectly returned success with “no work to do.” Removing the Ninja graph
and target index still reused the stale Python bytecode and returned success.

The repair adds that imported module to the content fingerprint. The actual
selected-build test now requires the changed declaration to fail, requires
every existing image to retain its digest, restores the original source and
requires successful recovery. The focused witness fails before and passes
after the repair. Current-head complete selected/core and hosted qualification
remain required; the older successful jobs do not qualify the new source.

### D03: preserve rejection at the correct verification boundary

The fresh merged CP/M package passed all sixteen D03 corruption controls,
but two inherited P03 comparison controls failed during setup. They assumed
that a forged original-source record remained individually valid, and that
changing generated C required only outer digest updates. D03 correctly rejects
the former against trusted source and the latter against its complete component
inventory before P03 reaches a comparison.

The repaired controls retain both guarantees. A fully rehashed forged source
must fail with the trusted-source mismatch. A generated-C mutation updates all
component records, must pass individual package validation, and must still fail
the independent-build comparison. No package verifier, source requirement,
byte-equality assertion or production exception was weakened.

## Local reconciliation evidence

### D01

[Source identities and exact results](d01/qualification.json) retain six
publication-failure tests, 39 compiler/real-board host tests, four BIOS tests,
58 application host/worker tests and eight package corruption controls.
The package corruption controls used the genuine archived D03 producer,
not a newly produced D01 package. The fresh `core.autocrlf=true` clone preserves
all six protected files exactly; this was a Linux Git behavior check, not a
Windows runtime claim. The first missing-board-input attempt is retained
separately from the successful pinned run.

### C01

The [C01 report](c01/README.md) and [receipt](c01/qualification.json) bind a
fresh Emscripten 3.1.64 package to public producer `2b7f4efb` and its clean tree.
Fifty-one supporting host, artifact, catalog and evidence regressions pass.
Node 24.22.3 and Chromium 151, Firefox 153 and WebKit 26.5 on Linux each pass
the same page/main-thread and worker scenarios: nine profiles, seventeen
configuration rejection controls, seven input-mutation controls and fresh
recovery. Every browser's C output equals Node's byte for byte.

All nine C outputs match the native driver; eight execute against independent
oracles and the missing-callback link is rejected. Legacy raw-C compilation
and both legacy program executions remain successful. This is portable C
generation, not a completed browser firmware or native Windows executable
claim. Local Chromium extraction and WebKit library prerequisites were repaired
without changing assertions; original failed-launch logs are retained.

### D02

The [source and test receipt](d02/qualification.json) binds the repaired
build-graph fingerprint to tree `24ba193d`. Two core tests pass, including
46 host fixtures and two identical bootstrap generations with an independent
bootstrap execution. All five selected-build tests pass across the initial
successful cases and the prerequisite-corrected CP/M rerun: 36 real example
images and 230 fixture executions. The first CP/M attempt's missing readline
header is preserved, alongside the successful rerun on identical clean source.
Catalog, bootstrap publication and CP/M publication controls also pass.

The then-current remote head `6362f95e` has exactly the tested repair tree. A proposed
workflow-filter addition was already present in D02, so the duplicate was
removed by a normal follow-up commit. This does not claim a new workflow fix.
The [independent review correction](d03/independent-review/README.md) records
the mistaken initial finding and its resolution.

### D03

The [current receipt](d03/qualification.json) qualifies clean public source
`524f042d` with two independently generated packages: all 28 files, including
the provenance manifest, match exactly. The trusted inventory covers 792
original inputs, 28 prepared inputs, two runtime objects and 16 runtime
members. Prepared-input reconstruction reproduces all 26 payloads. Four
comparison controls and all sixteen adversarial package controls pass.

Sixteen native references were freshly rebuilt. Node 24 executes 19 cases
on both main thread and worker; Chromium, Firefox and WebKit execute 20 cases
each on pages and workers. Every host retains the repaired BIOS witness,
real CP/M boot/completion, entered-loop cancellation, responsive parent and
fresh-worker recovery. Raw receipts, logs, the exact compiler ZIP and native
reference ZIP are saved with the report. Earlier host/publication controls
remain explicitly bound to their preceding tree rather than relabeled.

## A02 native and portable adoption checkpoint

[PR #31](https://github.com/CrispStrobe/cowgol/pull/31) saves the next bounded
implementation on public `cc456c92`, tree `5c0e5e06`. It defaults native
`ncpm` and the reusable portable `cpm8080` API to Cowgol's owned assembler,
validates the explicit layout against real COM bytes and linker workspace,
and keeps explicit zmac comparisons and the current Z80 route. Package
source reconstruction, component membership and target selection now cover
the additional owned WASM stage. Native reference manifests explicitly use
zmac, preserving an independent differential oracle.

The native production route builds with zmac physically absent; selecting
the reference executor still requires its zmac-built BIOS. All targets and
notices remain. The clean checkpoint now passes complete local qualification. The
[A02 report and raw evidence](a02/README.md) include two byte-identical fresh
packages, all 28 reconstructed payloads, strict adversarial controls, core and
selected-native execution, all retro targets, and 180 real Node/browser
main/page/worker executions with cross-host equality and recovery. Hosted
current-tree checks remain pending; PR #31 is now ready for review.

The PR uses a temporary prerequisite base combining the repaired D02/D03
branches. Do not merge it into that branch. Integrate the scoped prerequisite
PRs, retarget A02 to main, reconcile the actual main and qualify the exact
combined tree. P02 application-worker/assets adoption, broader contextual
corpus work, A03 Z80 replacement and unresolved payload attribution remain
separate gates. The package's default payload policy is still false.

## Hosted checkpoint and next integration actions

The saved observations below cover 03:19–03:27 UTC on 1 December. They are
source-bound checkpoints, not permanent readiness claims. No required job
was failed at these observations. Refresh actual heads, jobs and prospective
trees before acting.

| PR | Observed successful required jobs | Outstanding |
| --- | ---: | --- |
| D01 #27 | 23 / 26 | Three CP/M consumers |
| C01 #29 | 22 / 26 | Four CP/M consumers |
| D02 #26 | 30 / 47 | Sixteen queued and one running |
| D03 #30 | 12 / 12 | D01 dependency and actual-main retarget/tree verification |
| A02 #31 | 4 / 40 | Twenty-one queued and fifteen awaiting prerequisite/matrix creation |

[D01/C01's reviewed source, steps and artifact digests](hosted-checkpoints/d01-c01-review/report.md)
and [the exact D02/D03/A02 gate list](hosted-checkpoints/final-related-status.json)
are retained. A [final D01/C01 status refresh](hosted-checkpoints/d01-c01-final-status.json)
records three additional successful jobs; their new consumer logs still require
inspection before integration. A02's ready event selected fresh native and C-bridge jobs;
superseded label-event cancellations and skips receive no credit. Its current
scoped diff does not touch application-WASM inputs, so that separate seven-job
matrix is path-inapplicable. All forty applicable full-tier gates remain.

The tracker itself has been normally reconciled with qualified main `0dcbb389`.
Its difference from main contains only the plan, roadmap documentation and
reports; all production paths equal that qualified main. The new implementation
continues in the scoped PRs, and every local worktree's tracked edits are saved.

Once each actual gate is green, use a normal expected-head merge and verify
the resulting tree. D03 must follow D01 and target main; A02 must follow its
D02/D03 prerequisites and target main. A changed prospective tree needs
reconciliation and qualification. Keep C01's full same-package profile
matrix and re-evaluate applicable workflows after each integration. Maintain
default master as a checked fast-forward of qualified main. The existing
tracker and task branches preserve all histories and source-specific receipts.

### D03 hosted qualification complete

The [final D03 receipt](hosted-checkpoints/d03-hosted-final/README.md) now
records all twelve substantive hosted jobs successful on the exact current
stacked tree `2d05a047`. All six same-package consumers passed: three Node
hosts at 19 main + 19 worker executions each, and three browser engines at
20 page + 20 worker executions each, with exact producer/reference download
digests and lifecycle recovery. That is 234 consumer executions plus six
fresh-worker recoveries, separate from the producer's own execution checks.

Before integration, D01 was the dependency. A [local merge-tree preflight](hosted-checkpoints/d03-main-preflight.json)
confirms that placing current D03 after D01's tested prospective main merge
would retain exactly the qualified D03 tree. The later
[integration receipt](latest-main-integration.json) records the completed
D01 integration, D03 main retarget, actual-tree recheck and normal merge.

## Integration requirements

Current-head hosted jobs and exact prospective trees remain authoritative.
The source-reproducibility workflow is now applicable to the reconciled D01,
C01 and D03 work as well as D02. Keep D02's complete target gates and its two
isolation jobs. Keep C01's seven-job same-package matrix and both CP/M and
application host matrices when their paths are selected.

Integrate only after the actual current gates pass. D03 must target `main`
after D01 lands; never merge it into the temporary D01 branch. Reconcile any
newer main normally and qualify the resulting exact tree. Complete main/master
synchronization with a checked fast-forward. Record completed integrations and
remaining gates here and in `PLAN.md`; queued or skipped jobs are not passed
qualification.

D01's earlier-contributor authority, linked SDK attribution and the broader
D03 payload closure remain explicit limits. D02's optional reference acquisition
and distribution, P02 consumer adoption, A02/A03 assembler adoption, and the
remaining target packages retain their own task contracts.


## D02 integration and C01 reconciliation

PR #26 merged normally at `bb5f2d5f00b25f2220fc6164ecb7a9cfd3646cd1` after all 47 actual mandatory jobs passed on exact tree `e1defe68d78f3492bb602d6fec4a05a2de9e3ce1`. The [receipt](d02-integration-20261201.json) records jobs, artifact identities and verified merge chronology. Both core/selected gates passed, and all 14 dynamic matrix children ran. C01 was reconciled without conflict at `ae9401a21bda877fad596f366e6e402a76841028`; all 1,178 resulting file entries were compared against the expected three-way inventory. C01 must now pass 28 fresh jobs, including both core-build jobs. D02 optional-reference acquisition/distribution remains open. Main is advanced; master is unchanged. Earlier receipts retain historical identities.

## C01 integration (1 December 2026)

All 28 required jobs passed at `ae9401a21bda877fad596f366e6e402a76841028`, tested prospective merge `8c911e3606d39772cc25239730aa07202fa36aa5`, tree `89c718b911dd749ace5bd9b54cd00672979b726f`. PR #29 merged normally at `034700f7a772b030cf3cbc8b92a83458e01565cd`; main and the merge tree were verified. [Exact hosted job and key artifact receipt](c01-integration-20261201.json). All seven scoped implementation PRs are integrated; tracker and final applicable post-merge checks are still required. Windows C-byte parity does not imply Windows POSIX execution. The later A02 PR #31 is outside this batch.
