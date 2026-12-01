# A04b: macOS temporary-path repair

**The repair is saved at `ca61f98f`; local qualification passes. Fresh hosted
qualification remains pending.** This is a shared native oracle receipt
validator repair, with no change to compiler instructions or provider selection.

## Reconciliation and source identities

PLAN.md, the roadmap and qualification policy were read first. The
[remote audit](branch-reconciliation.json) accounts for all 112 heads:
89 ancestors of current main, 14 retained historical experiments, three
superseded checkpoints, two historical qualification previews and four active
PR branches. Main/master were both `fac19bb8`; no unaccounted concurrent
branch was found. The A03 and A04b implementation paths were disjoint.

| Record | Exact identity |
| --- | --- |
| Previous implementation | `d397e9a55eb55f413cf50b084900da8ae9d78c2a` |
| Failed macOS hosted checkout | `85dbef86cb3c25d3cb20c5dac10db95014c0de51` |
| Failed checkout tree | `789299f706740a1125c55f90a3d628e4dc8d1b9e` |
| Saved repaired implementation | `ca61f98fcfdfa96dd5ba9fea7e81f57c88462b31` |
| Repaired tree | `86e7f9576de010641a24f98804ac97843423b76e` |
| Evidence merge preserving both parents | `4556e01e1b8a92be256a4496dce3ebf20e17551e` |

The implementation was uploaded through GitHub's Git-object API with an
expected-head lease and no forced ref update. Its complete remote tree was
compared with the staged local tree before publication, then fetched back.
The evidence merge preserves the previous `9251d16c` history and the repaired
implementation as separate parents. No main/master update is claimed here.

## Actual failure and reproduction

The [macOS uz80as job](https://github.com/CrispStrobe/cowgol/actions/runs/46733288342/job/142950296459)
failed five harness tests and errored in one. It stopped before the reviewed
real-tool comparison and emitted-source inventory. The full log remains in
the archive. Linux uz80as and both SjASMPlus jobs in that old run succeeded;
those successes do not cancel the required macOS failure.

The shared `checked_child` validator compared the caller's root directly
with the resolved payload's parent directories. On macOS, a temporary path
under `/var` resolves through `/private/var`; the same file therefore appeared
outside the unresolved root. A package test also compared a deliberately
canonical returned path with the original alias spelling.

The repair resolves the selected root before checking the child. Payload
symlinks, absolute/traversal paths and directory symlinks escaping that root
remain rejected. Four new test methods cover aliased-root acceptance, five
link/escape variants, canonical package identity and actual owned/reference
subprocess output under an aliased workspace.

Linux reproductions run the new tests against the unchanged old helper:
the shared suite fails its positive alias control, and the uz80as suite fails
both owned/reference alias subcases. The archived source diff and old helper
identify that intentionally modified test checkout. These controls are not
presented as clean package producers.

## Local results

[local-summary.json](local-summary.json) records exact sources, host versions
and scope. All implementation and test bytes used below match the saved
`ca61f98f` tree. The focused suites ran before creation of that GitHub commit;
the real oracle and inventory receipts record `ca61f98f`. The oracle receipts
record no tracked changes. The inventory's broader Git check records
`dirty: true` because the external dependency checkouts are untracked;
that raw flag is preserved. Its tracked source/script hashes still match
the saved revision. Those checkouts supplied the pinned native tool builds
and are represented by their verified package source archives.

| Gate | Result |
| --- | ---: |
| SjASMPlus builder controls | 10/10 |
| Shared oracle receipt controls | 24/24 |
| uz80as builder controls | 10/10 |
| uz80as runner controls | 28/28 |
| Public inventory controls | 19/19 |
| Total methods, with aliased TMPDIR | 91/91 |
| Actual pinned SjASMPlus expectations | 67/67; 52 strict byte comparisons |
| Actual pinned uz80as expectations | 87/87; 61 strict byte comparisons |
| Actual blocked-output controls | Both passed |
| Public owned images with validated layout | 97/97 |
| Program images matching the retained compiler package | 96/96 |
| Unchanged uz80as source rejections | 97 |
| Explicit derivative whole-image matches | 69 |
| Explicit derivative diagnosed rejections | 28 |
| Successful-output byte mismatches | 0 |

Both actual oracle cohorts and the full inventory used an output-directory
alias, exercising the repaired boundary with real native tools. The uz80as
expectation count includes 13 shared rejections, 12 separate behavior
characterizations and one unsupported DWORD witness; it is not 87 strict
byte comparisons. Independent review repeated the two runner suites and
found no blocker. Local filesystem-alias results do not establish an actual
new macOS host pass.

The retained compiler package remains producer `a56c9ee3`; its complete ZIP
is already saved unchanged at the source path and digest in the summary.
No new portable compiler package or guest execution was produced by this repair.

## Durable evidence

[local-evidence.tar.gz](local-evidence.tar.gz) contains 4,913 regular files,
including 4,912 indexed files plus the index. Every member's bytes and mode
were read back and checked. [archive-identity.json](archive-identity.json)
records the archive digest and size. The archive retains:

- Actual failing macOS job log and pre-fix Linux controls.
- All new local suite logs, real assembler inputs, derivatives, diagnostics,
  bytes, metadata and source-bound receipts.
- Exact pinned external tool packages, selected sources/notices and native
  owned binaries, with executable modes preserved.
- Changed source/test bytes, the unchanged old helper, repair diff and the
  packaging script, plus the retained compiler package's immutable identity.

Older A04a/A04b archives remain unchanged. The separate historical A03 audit
has verified all 49 actual jobs and 51 downloaded public archives from
`d9ef558b`/tree `940e407d`; its evidence is retained in #38, not relabeled here.

[Independent review](independent-review.json) verifies the complete archive,
all source bindings, both pinned package closures/notices, raw oracle and
inventory results, failure controls and retained dirty-state distinction.
[Remote verification](remote-publication-verification.json) fetched back
evidence checkpoint `4e3eb57e`, matched its entire Git tree and archive bytes,
and confirmed the three historical A04b archives are unchanged.
The [current hosted snapshot](hosted-current.json) records zero new passes:
11 actual jobs are created and queued, with seven dependent jobs not yet
created. Skipped placeholders are excluded from the required total of 18.

## Integration order and remaining gates

1. Finish #42's **18 actual jobs across six workflows** on `ca61f98f` or its
   exact-tree synthetic merge. Independently verify the hosted native
   archives, actual checkout identities and resulting tree.
2. Integrate #42 only after those gates pass. Retarget #39 from its temporary
   #42 base to main and verify that the prospective tree still equals its
   qualified combined tree. Integrate implementations before the evidence
   updates so documentation merges do not invalidate that running candidate.
3. #39 now preserves A03 `d9ef558b` and repaired A04b `ca61f98f` in the
   two-parent merge `24dab105`. Source-identical checkpoint `47075613` starts
   fresh qualification after both CI labels and its temporary #42 base were
   set. The combined tree is `469eebc7ae467ce8dae448e7ba2f9a05da3855c2`.
   Its **53 actual jobs across 15 workflows** require fresh results and
   artifact verification; historical passes do not qualify that combined tree.
4. After the implementation integrations, reconcile #38/#43 with current
   main and each other, retarget #43 to main, and require their own routine
   evidence checks and prospective-tree verification. Preserve historical
   producer identities. Private corpus fixtures and their independent checks
   remain in their repository.

A04c/A04d production/portable alternatives, actual downstream application
adoption and unfinished dependency-distribution tasks remain separate.
