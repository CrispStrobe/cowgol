# Completed implementation gate and integration

Implementation [PR #71](https://github.com/CrispStrobe/cowgol/pull/71) merged
at `ed7ba7e5b5a5087ea5d204488daf9baaacfeedc2` after all **42 actual required
jobs across 13 selected workflows passed**. The aggregate
[job matrix and API audit](../hosted-gate-71/README.md) keep eight optional
workflow skips and two optional C-bridge placeholders separate from passes.
That aggregate audit is API-state evidence; the native, EM and original-source
full-log/artifact audits retain their own narrower claims.

[The final root preflight](pr71-premerge.json) independently refreshed all
42 job states, the live main/head/preview refs, mergeability, reviews and
threads. It found no reviews or threads, and verified the current prospective
tree against frozen head `6ebaaa29`. The original tested preview `fd900577`,
later preview `84d30fcd`, independent merge calculation and final integrated
commit all retain tree `1f10614467ace62a827ff13c56f9e5658ec4e786`.

[The integration receipt](pr71-merge.json) records the successful merge,
post-fetch parent/tree verification and leased, non-forced fast-forward of
default master to the same accepted commit. GitHub now marks Cgen repair #68,
pc86 proposal #70 and combined implementation #71 as merged. Their histories
and original qualification producers remain preserved.

[The hosted x86-64 audit](../x64-hosted/README.md) completes the native-host
evidence: it verifies all 127 methods, five native cohorts, 63 commands,
12 expected failures, 46 fixtures, 48 production-image hashes, 20 static ELF
inspection logs and all 3,730 source bindings. Its original ZIP matches
GitHub's digest. All 36 non-host-native production-image hashes and both
CP/M runtime-object hashes agree across local x86-64, hosted x86-64 and hosted
AArch64; this remains a byte comparison rather than another execution cohort.

Documentation/evidence [PR #72](https://github.com/CrispStrobe/cowgol/pull/72)
has also merged after all four latest selected jobs passed. Its frozen head
`85224848` and actual integrated commit `009f1426` retain tree `a4ad63eb`.
Main and default master are aligned at that accepted commit. The
[follow-up gate and integration record](../documentation-followup/README.md)
retains the original Launchpad HTTP 503, superseded queued retry, successful
latest jobs and exact old-preview/current-main distinction. This report branch
preserves later receipts without moving either qualified PR head.
