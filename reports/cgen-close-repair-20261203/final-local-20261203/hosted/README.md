The complete frozen snapshot, including the original README, replay scripts,
metadata, full logs and checksums, is in `full-evidence.tar.gz`. Extract that
archive into an empty directory before following the offline replay commands
below. The other files here are convenient copies of its summary records.

# Cgen close repair: partial hosted snapshot

Observed 3 December 2026 at 14:09:27 UTC (15:09:27 CET).

Frozen PR #68 head: `928a6aa5c0268895cbd9d91d886852db5acff850`.
Base: `4737f60d9bdb94f4f327dc59a61d391e324a98e4`.
GitHub test merge: `7ea6af05344dd691c2627f88d1cd4f61faf67b67`.
Candidate, test merge and independently reconstructed prospective merge share
exact tree `19f1bbffa824b3afbba0f71ad2cbd14bf23d8ea5`.

## Partial result

Four of 41 actual required jobs passed. All four complete logs are retained
and identify the selected test merge. The remaining 37 jobs comprise 12
created/queued jobs and 25 downstream jobs not yet created. No actual job was
running or failed at this observation. Fourteen skipped optional placeholders
are explicit exclusions and supply no qualification. This snapshot does not
complete the hosted gate or authorize an integration claim.

Passed jobs:

| Workflow and job | Run | Job |
| --- | --- | --- |
| Owned native Z80 assembler / Intel macOS | 47120264751 | 144302093567 |
| Linux i386 LLVM provider | 47120264633 | 144302091999 |
| Original-source compiler reproducibility / Intel macOS | 47120264644 | 144302097019 |
| ACK EM backends | 47120264794 | 144302081950 |

The macOS log includes all three new Cgen file-runtime methods, fixed-point
regeneration and same-host package comparison. The ACK EM log records a fresh
Cowgol-stage build, 51 focused methods, EM44 (7 static / 144 live / 0 failed)
and EM22 (9 static / 144 live / 0 failed). ACK was restored from its pinned
cache; this is not a fresh ACK rebuild claim.

`expected-jobs.json` expands the applicable workflow matrices from this frozen
source. `snapshot-009.json` preserves normalized workflow/job/step metadata.
`latest-audit.json` binds each passed log to its job and records its byte size,
SHA-256 and checkout check. `source-identity.json` records independent Git tree
equality. `pr-state-009.json` preserves the unchanged PR head/base/preview.
The parent directory may accumulate later observations; this export is frozen.

Replay: `python3 audit-hosted.py`, followed by `sha256sum -c SHA256SUMS`.
The audit intentionally reports `complete: false` until every expected actual
job passes and its full log is retained and source checked.
