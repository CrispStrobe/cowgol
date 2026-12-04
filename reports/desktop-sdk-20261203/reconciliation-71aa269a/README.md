# Reconciliation before the 71aa269a SDK gate

**The new candidate incorporates the integrated EM22/MS-DOS work and has its own
passing 43-method local control run. Hosted native SDK and full-gate results are
not claimed by this checkpoint.** Original 31df controls and prior source
observations remain separately identified.

## Exact source identities

| Role | Commit or tree |
| --- | --- |
| Current implementation | `71aa269a619744eb1392bc564a9854133b87d4e6` |
| Current candidate and preview tree | `2f98ed322efcd55cf3c81fd030b0984b093b574b` |
| Candidate parents | `31dfa754158f1587c1e5eb7301819526b5474ed0` + `409f5d9c2e1fbad4b3beace4f071c2b5613f13e0` |
| Current PR preview | `5534738ee28d4a86f6fc94ae1e361c88c1d6dbfe` |
| Preview parents | integrated main `409f5d9c…` + candidate `71aa269a…` |
| Previous candidate / tree | `31dfa754158f1587c1e5eb7301819526b5474ed0` / `eaa38437cf19a718b5abedcf16724e6672aa1d9c` |
| Historical previous preview | `39ef83cd72d7523260487a90e9fa3c4d6b339131`, based on `009f142671e9c45aab8bb97e9d215f0379c9a0a1` |

The [current raw source proof](initial-source-proof-71aa269a.json), observed
**2026-12-03 21:24:08 UTC**, binds the candidate, preview, main/base, PR and review
observations. The [preserved preview ref](preserved-preview-ref.json) points to
[the exact preview](https://github.com/CrispStrobe/cowgol/tree/evidence/desktop-sdk-preview-71aa269a).
That ref preserves identity; it supplies no execution pass.

[Checkpoint 11](checkpoint11.json) retains the complete original publication
descriptor. Its `localHead` is a preparation commit, while `remoteHead` is the
published `71aa269a…` candidate. The [derived reconciliation proof](reconciliation-provenance.json)
independently verifies the published commit, tree, parents, changed blobs and
retained implementations against local Git objects.

## Imported work and attribution

The prior `31dfa754…` candidate reused exactly two files from PR #73 commit
`c5a57c604952c70fe9cde09c45e5b6f6151612cc`: `.github/workflows/ccpp.yml` and
`scripts/install-atari-mint-binutils.sh`. Their original attribution remains in
the source commit. Both files remain byte-identical across original PR73,
31df, integrated main 409f and current 71aa.

Merging the integrated main into 31df changes exactly six additional paths:

- `.github/workflows/ack-em.yml`
- `doc/ack-em22-backend.md`
- `scripts/build-em.py`
- `scripts/em_image.py`
- `tests/em/check.py`
- `tests/em/test_image.py`

Every resulting blob and mode matches integrated main. The nine SDK producer,
consumer, Apple host, qualification, focused-test and desktop-workflow files
remain identical to b6. The earlier native graph's 76 recorded source inputs and
all eight tracked symlinks also retain identical bytes. Current Git source
selection contains 1,018 non-report records and 653 Apple source inputs. These
comparisons establish the source relationship; the combined candidate still
requires its own applicable hosted gate.

## Separate local control cohorts

| Preserved directory | Exact source | Result |
| --- | --- | --- |
| `focused-controls-31dfa754/` | 31df / eaa tree | 43 methods: 12 producer, 26 driver, 5 Apple host controls |
| `focused-controls-71aa269a/` | 71aa / 2f98 tree | 43 methods: 12 producer, 26 driver, 5 Apple host controls |

Each directory preserves its original receipt, all six logs, and clean
source-before/source-after snapshots. The copied files were rehashed and all
suite method counts and successful completions checked. The current receipt
is 4,957 bytes, SHA-256
`5f0d3e69117145133d26558919cb23ccac03a016bd2e3a924c93e37f9931b25c`.

These are local refusal/parser controls. They are not a full local SDK rebuild,
native Apple execution, or a transferred hosted pass. The earlier cohort is
not relabeled as execution of the new source.

## Official prerequisite verification

`upstream/official-package-verification.json` preserves the successful official
Launchpad publication/download observations. The downloaded package was
independently rehashed as 1,387,778 bytes with SHA-256
`1a61ddf9ff5d41b1b5b3d60822a4797915827614b57ea68fa9c34d48f8155ceb`;
its archive magic is valid. The package bytes are not duplicated here, and
download verification does not establish installation or execution.

The two other small upstream JSON files retain earlier metadata observations,
including failed API requests. They remain explicit failures; the later
successful `devel` API observation is separately preserved.

## Historical boundary and file inventory

The [initial 31df proof](initial-source-proof-31dfa754.json) and
[base-movement observation](base-movement-20261203211726.json) explain why a new
candidate was required. Previous b6 evidence is published through
`6d446d9402279d966b1993221328ff0e635e40cf`: all four desktop SDK cohorts passed,
but its complete gate terminated at 21 of 22 because C/C++ prerequisite
installation failed. Those earlier artifacts and receipts retain their
original b6/a97 identities.

`manifest.json` is a closed inventory of every other file recursively in this
appendix, with byte length, SHA-256 and typed Git blob SHA-1. Existing published
appendices are unchanged. No new SDK bytes, native artifact audit, full-gate pass
or release publication is asserted here.

## Evidence publication base

The next checkpoint builds on `296067f4a16c4914c76adfc28f50444b856a00e2`,
a normal merge with parents `6d446d94…` and `71aa269a…`, tree
`3d4b2e58bddb0f8a0275da7b0d8f4bf1ea7350ae`. The original
[publication descriptor](evidence-reconcile-publication.json) is retained.
All non-report path modes and blobs match the current candidate. Of the 196
pre-existing desktop report files, 195 remain identical; only the top-level
source report README adopts the current candidate. Every closed appendix
remains unchanged. The 189-path difference from the candidate is confined to
reports. This evidence-history reconciliation creates no hosted qualification
result.
