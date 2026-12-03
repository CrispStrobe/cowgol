# Cowgol continuation — 2 December 2026 evening

Read PLAN.md, its shared roadmap contract and the qualification policy before
continuing. The existing L04b implementation is integrated at `303f8ea8`.
PR #49 preserves its completed qualification and remains frozen at
`1f66767e`, tree `ba1cca48`. This continuation does not relabel an evidence
commit as an implementation producer.

## Initial reconciliation and failed native attempt

The [initial snapshot](start/snapshot.json) preserves the actual PR metadata,
reviews, workflow/job records, full compressed logs and original Git commits.
The native job [143595816697](https://github.com/CrispStrobe/cowgol/actions/runs/46919258713/job/143595816697)
failed while installing `binutils-m68k-atari-mint`: the package server returned
HTTP 503 and apt exited 100. No compiler/test step ran. The later missing
qualification artifact is a consequence, not evidence of a compiler failure.
The host C job [143595816360](https://github.com/CrispStrobe/cowgol/actions/runs/46919258620/job/143595816360)
passed separately.

A retry of only the failed workflow jobs was accepted without changing the
PR candidate. The original failed attempt remains preserved. Fresh actual
job, full-log, source/artifact and unchanged-tree checks are required before
merging #49. Private corpus #17 retains its own independent audit and
integration gate; its private material is not stored here.

The [source-bound branch audit](branches/README.md) reconciles all 118
starting heads: 98 are integrated, #49 is pending, and 19 historical,
superseded or supplementary heads remain preserved. Only main/master and
the L04b evidence branch advanced since the preceding 118-head audit, all
by fast-forward. This session adds its own continuation branch after that
frozen initial observation. Completed qualification and integration results
will be saved in subsequent checkpoints.
