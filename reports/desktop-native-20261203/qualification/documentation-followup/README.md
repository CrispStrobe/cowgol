# Documentation follow-up qualification history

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

This checkpoint is a historical pending observation. The PR records its latest
completion and integration state; later receipts can be appended here without
changing either frozen PR head or rerunning the documentation source.
