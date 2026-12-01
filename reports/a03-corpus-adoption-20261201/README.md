# A03: owned Z80 corpus adoption

## Scope and reconciliation

This continuation starts from public main/master `921ac3f1879ff0f04817b1be0efbb1ea54a14310`
and private corpus main `678d300f1f920d1e70d85b54fcb0b009cb8ef23b`.
Before editing, it read PLAN.md, the A03 acceptance card, the qualification
policy, current pull requests and all 106 public branch heads. The
[initial public snapshot](public-branch-start.json) records 86 ancestor heads,
14 inherited historical experiments, five preserved superseded/preview heads
and the pending A04 documentation branch. Historical experimental branches
were retained rather than merged into production indiscriminately.

The private audit covered 23 branch heads: main, 21 other ancestors, and one
divergent historical evidence branch. That evidence branch remains intact.
No competing owned-Z80 corpus implementation was found.

Public [PR #37](https://github.com/CrispStrobe/cowgol/pull/37) has now integrated
at `d371255e5611e4ab4b0c34a2023e4f4f9d296740`, after both actual routine jobs
passed and its documentation/evidence diff was independently reviewed.
The merge retains exact tree `f43b492b7c9b10ad86d6c512fe786545d75a6532`.
Master was aligned with a non-forced fast-forward after checking its expected
old head. Twelve skipped opt-in jobs were excluded from the pass count.
The A04 oracle assessment and its qualification limits are preserved.

## Implementation checkpoint

Private [corpus PR #17](https://github.com/CrispStrobe/cowgol-corpus/pull/17)
saves implementation `77378c3751558da5dba4768a6063bf4c25844541`, exact tree
`31489bbe67ab440162d5d13127b26df3904cd134`. It adopts the owned Z80 assembler
for current file probes and contextual units, binds the selected executable
into resume identity, validates protected publication and Z80 layout evidence,
and preserves an explicit zmac reference choice. Cross-architecture selection
and contradictory assembler/diagnostic evidence are rejected.

A fresh native compiler was built from clean integrated public source
`d371255e`. Six actual Z80 integration tests pass: multi-module execution and
byte agreement, branch/indexed/unsigned-DWORD cases, corrupt evidence,
missing-tool refusal, previous-artifact preservation, and same-size executable
changes invalidating resume. The full local corpus harness reports 243 methods:
242 pass and one MiNT-dependent test is excluded because its tools are absent.
These are local results; queued hosted work is not counted as passed.

Both complete 201-input CP/M file cohorts are now selected in routine hosted
qualification. Current Z80 contextual/provider replay and frozen historical
reproduction compatibility are the next checkpoint. Historical compiler pins,
recipes, source files, baselines and measured results retain their identities.
All 850 indexed archive files were locally checked against their recorded
source hashes. Private inputs and raw corpus receipts remain in that repository.

## Remaining gates

This report is an in-progress checkpoint. Before integration, require the
complete owned/reference file cohorts, current provider/application execution,
retained negative controls, unchanged recipe/source identities, durable resume,
and the applicable hosted checks on the final implementation tree.

Full A03 also retains separate application-worker/assets adoption, historical
relocatable-object disposition and optional-reference distribution gates.
D03 SDK/runtime attribution and the recorded false default-payload policy
result remain unchanged. No new browser or physical-hardware qualification
is claimed by this corpus increment.
