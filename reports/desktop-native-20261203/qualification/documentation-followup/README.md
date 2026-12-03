# Documentation follow-up qualification history

## Completed gate and integration

All four latest required jobs passed. [The completed gate audit](completed-gate/README.md)
retains their full checkout logs, exact job/source identities and the separate
history of the failed download and cancelled retry. Root independently
[refreshed the final job/review/ref state](pr72-premerge.json) before merging.

PR #72 merged at `009f142671e9c45aab8bb97e9d215f0379c9a0a1`; main and default
master were aligned to that accepted commit with a non-forced, expected-head
update. [The integration receipt](pr72-merge.json) verifies the actual merge
parents and unchanged tree `a4ad63ebfe6a88db30b0e5d0b24436f98be1569b`.
The original preview's former stacked parent is not relabeled as current main;
an independent merge against actual main established equal file content.

## Preserved attempt history

[PR #72](https://github.com/CrispStrobe/cowgol/pull/72) keeps head `85224848`
and tree `a4ad63eb` unchanged. After implementation #71 merged, this PR was
retargeted from its temporary qualification base to main. An independent
merge calculation against main `ed7ba7e5` preserves the same tree. Its required
gate comprises the legacy build, C bridge and both native Linux architectures.

The first legacy-build attempt, job `144400686288`, failed before compiling:
Launchpad returned HTTP 503 for the Atari MiNT PPA package index, and apt could
not locate `binutils-m68k-atari-mint`. The [failure receipt](first-failure.json)
and [complete original log](first-failure.log.gz) preserve that failed attempt.
Its skipped build/test steps are not passes.

The failed job was retried without source or workflow changes. Marking the
retargeted PR ready for review at 16:27:47 UTC selected fresh C/C++ and C-bridge
runs under existing workflow rules; concurrency automatically cancelled the
older queued retry before it executed any steps. The two native jobs continued.
The [dated transition/status record](ready-transition-and-pending-status.json)
retains this distinction. Only actual successful latest jobs establish the
follow-up gate; no earlier pass, failed attempt or cancelled retry is relabeled.

The pending transition snapshot remains historical and is superseded by the
completed gate and integration above. Neither frozen PR head changed during
qualification.
