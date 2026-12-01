# A04b inventory repair and reconciliation continuation

**Saved implementation: `d397e9a55eb55f413cf50b084900da8ae9d78c2a`. Local
qualification passes; the 18 actual hosted gates remain pending.** This
report preserves the new results separately from the earlier `e7819c75`
qualification. It does not promote uz80as to a production provider.

## Reconcile before editing

PLAN.md, the implementation roadmap and qualification policy were read first.
The [complete fetched branch inventory](branch-reconciliation.json) records
112 branch heads: 89 are ancestors of integrated main `fac19bb8`, and 23
are retained non-ancestors. The four active PR branches are #38, #39, #42
and #43. Older experiments and checkpoint refs were left unchanged; an
ancestry audit is not semantic requalification of every historical branch.

The latest existing work was incorporated rather than reimplemented:

- #40 already supplied the pinned native SjASMPlus oracle.
- #42 already supplied the native uz80as oracle and public-source inventory.
- #38/#39 retained ownership of A03 corpus/compiler changes.
- #41's two actual routine jobs had passed, so its exact evidence tree was
  integrated before the new A04b repair.

The workspace filesystem was full when a fresh clone was attempted. That
clone failed without changing existing work. The continuation used a separate
temporary checkout and saved implementation/evidence checkpoints remotely.

## Qualified A04a evidence integration

| Identity | Exact value |
| --- | --- |
| Evidence head | `d639240da41fd30d2809440645780901a7b2c123` |
| Actual GitHub test checkout | `1ca76783fd0478c1685cbb1c329de04a3f1bc4df` |
| Previous main/master | `b9fa553cca271897ae490cf933adf677ad5ad939` |
| Final #41 merge | `fac19bb8b3764a73710ee8bad70bc99a98dc995c` |
| Head, tested checkout and actual merged tree | `44c07e3ee9a6be8a55806283d1661bee517da727` |

The two successful actual jobs were
[build-linux](https://github.com/CrispStrobe/cowgol/actions/runs/46717363293/job/142893045873)
and [cgen-host](https://github.com/CrispStrobe/cowgol/actions/runs/46717363337/job/142893056413).
Their logs explicitly identify the test checkout above. The
[initial hosted audit](initial-hosted-audit.json) retains those excerpts and
job metadata; [integration verification](a04a-evidence-integration.json)
records local Git tree equality and the non-forced master update after a
fresh ancestry check. Later fetches verified main and master at `fac19bb8`.
The evidence merge does not relabel the original native package producer.

## Reproduced defects and saved repair

Review found two false-accept paths in `inventory_uz80as.py`:

1. A synthetic owned assembler could return valid bytes, listing and metadata,
   exit zero, and print an unlocated stdout error. The inventory still called
   it assembled. It now accepts only the declared Intel/Z80 banner and
   progress lines; unexpected stdout is a failed attempt.
2. A reference diagnostic pointing beyond the source, or through an invalid
   derivative-to-original mapping, could count as an explained source
   rejection. Every nonwarning error must now map to a real original line.
   A valid error cannot hide a second invalid location.

The repair changes only the inventory, its controls and the oracle guide,
besides incorporating already-integrated main. No compiler, instruction
encoding, production selection or package-builder behavior changed.

Five added controls cover both CPUs' progress, unexpected stdout, source
bounds, invalid mappings and mixed valid/invalid error locations. The
[pre-fix negative control](negative-control.json) runs the new test file
against unchanged old inventory source at `e7819c75`. It fails in exactly
four expected methods, with 23 failed subcases. The remaining 15 methods
pass. The intentional dirty test checkout and its precise source/test hashes
are recorded; it is not presented as a clean producer.

## Fresh clean local qualification

The [complete command/result summary](local-summary.json) records a clean
Linux x86-64 checkout at start and finish:

- Source: `d397e9a55eb55f413cf50b084900da8ae9d78c2a`.
- Tree: `789299f706740a1125c55f90a3d628e4dc8d1b9e`.
- Completed: **1 December 2026, 21:04:22 CET**.
- Python 3.12.14; Node v24.22.3; native GCC 14.2.0.

| Relevant gate | Observed result |
| --- | ---: |
| Immutable-source/builder controls | 10/10 |
| Runner/process/layout controls | 26/26 |
| Inventory controls | 19/19 |
| Reviewed oracle expectations | 87/87 |
| Independent strict byte comparisons | 61 |
| Shared intended rejection cases | 13 |
| Separate behavior characterizations | 12 |
| Explicit unsupported DWORD witness | 1 |
| Actual blocked-output failure control | Passed |

Both owned native assemblers were built through the checked-in C bootstrap.
Their hashes match the earlier implementations, as expected for this harness
repair. The external package was freshly built from pinned uz80as commit
`e7a0567634d11ce5eb119eb3962f74429393ab80`, using the unchanged verified
builder. All source, builder, executable and payload identities remain in
its manifest. This is not a new original-source compiler qualification.

The full public-source inventory was repeated on the repaired saved tree:

| Observation | Intel 8080 | Z80 including BIOS | Total |
| --- | ---: | ---: | ---: |
| Generated public Cowgol programs | 47 | 49 | 96 |
| Owned images with validated layout | 47 | 50 | 97 |
| Owned program images matching retained package | 47 | 49 | 96 |
| Unchanged reference inputs rejected | 47 | 50 | 97 |
| Explicit derivative whole-image matches | 44 | 25 | 69 |
| Explicit derivative diagnosed rejections | 3 | 25 | 28 |
| Successful-output byte mismatches | 0 | 0 | 0 |

All 69 reference program matches also satisfy the exported CP/M layout
contract. The retained portable compiler remains producer `a56c9ee3`; its
archive hash and all 31 payloads are verified. No new portable package,
guest execution or production-provider qualification is claimed.

The outcomes match the earlier inventory. Tightening acceptance therefore
preserves the real observations while rejecting the demonstrated false
positives. The earlier 33/46 owned regression results remain in their
original `e7819c75` evidence; they were not relabeled as new executions.

## Separate A03/A04 compatibility review

Local three-way merges found no source conflicts between #39 and integrated
main, or between #39 and the original #42. The API's earlier
`mergeable=false` observation is not a source-conflict finding.

On detached local combined tree `3e0451d4a9c1b9da457fb5aa89f44fbcb141b253`,
the actual #39 assembler passed both existing independent cohorts:
SjASMPlus **67/67**, uz80as **87/87**, and both output-failure controls.
The [scoped summary](a03-a04-cross-review.json) and
[complete archive](a03-a04-cross-review.tar.gz) preserve receipts, tool
packages, notices and a Git bundle reconstructing the two local merge
commits from their three public prerequisites. Archive SHA-256:
`5b925d6c60753d508f5d84fb69a4248532deb6286c26077afd1b383c62b1c40d`.

That local tree predates the inventory repair and does not qualify its
changed harness or final integration. No A03 branch was changed or full
compiler matrix restarted. Review found no additional concrete blocker in
JR stabilization, ASSERT expression identity or conservative reference-tail
handling; #39 retains its separate hosted/artifact requirements.

## Durable evidence and remaining gates

[local-repair-evidence.tar.gz](local-repair-evidence.tar.gz) preserves 3,899
files: the complete actual oracle/public-inventory runs, original and derived
inputs, raw diagnostics/bytes/metadata, native tools, selected external
sources/notices, retained compiler ZIP, commands/logs and pre-fix controls.
Every member was read back and checked against its indexed size and SHA-256.
[Archive identity](archive-identity.json):
`3afb09c89433f9c194bbb9c986e65022c8c32737e45ace171ef158151f381beb`.
The previous `local-evidence.tar.gz` and historical summaries remain unchanged.

[Independent evidence review](independent-continuation-review.json) found
no blocker. It verified every indexed member in both archives, all 31 retained
compiler payloads, the external package's nine payloads and 43 pinned source
inputs, all 52 original public input hashes, actual result counts and the
negative-control failures. It also checked that compiler, runtime, tests and
workflows match `d397e9a5`, and that the earlier archive/summaries are unchanged.
[Remote publication verification](remote-publication-verification.json)
independently fetched saved evidence `c9d6c010`, matched its complete tree and
both archive SHA-256 digests, and rechecked main/master plus the implementation
head. This final verification-only checkpoint does not change those payloads
or qualify pending hosted jobs.

The [hosted snapshot](hosted-status.json), captured at **21:09:24 CET**,
records zero completed successes, eleven created queued jobs and seven
dependent jobs not yet created. The required complete set is **18 actual
jobs across six workflows**: four native oracle hosts, three original-source
reproducibility jobs, seven portable CP/M producer/consumer jobs, two isolated
build jobs and the two routine compiler/C-bridge jobs. Skipped opt-in entries
do not contribute passed checks.

1. Finish those current-source jobs and independently verify the hosted
   native oracle archives, actual checkout identities and resulting tree.
2. Integrate #42 only when its gates pass, then retarget #43 to main and
   qualify the evidence branch's own routine checks.
3. Reconcile #39 with the resulting main once, preserve its historical
   producer evidence, and qualify the combined compiler/oracle tree.
4. Update #38 after its implementation integrates; retain private corpus
   source and its independent gates in its existing repository.

A04c/A04d production and portable alternatives, downstream application
adoption and D01-D03 distribution tasks remain separately scoped.
