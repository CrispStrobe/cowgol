The complete frozen snapshot, including the original README, replay script,
metadata, all eight successful full logs and checksums, is preserved in
`full-evidence.tar.gz`. Extract into an empty directory for offline replay.
The other files here are convenient summary copies.

# Cgen close repair: final saved partial hosted snapshot

Observed 2026-12-03T14:17:32.132Z (3 December 2026, 15:17:32 CET).

Frozen PR #68 head: `928a6aa5c0268895cbd9d91d886852db5acff850`.
Base: `4737f60d9bdb94f4f327dc59a61d391e324a98e4`.
GitHub test merge: `7ea6af05344dd691c2627f88d1cd4f61faf67b67`.
Candidate, test merge and independently reconstructed prospective merge share
exact tree `19f1bbffa824b3afbba0f71ad2cbd14bf23d8ea5`. A fresh PR read confirms unchanged source.

## Partial result

Eight of 41 actual required jobs passed. Every successful full log is retained
and independently checked against the selected test merge. The remaining
33 jobs comprise 18 created/queued jobs, two running jobs and 13 downstream
jobs not yet created. No job has failed at this observation. Fourteen skipped
optional placeholders are explicit exclusions and supply no qualification.
This snapshot does not complete the hosted gate; PR #68 remains unmerged.
The earlier four-pass snapshot is preserved separately and remains historical.

| Workflow and job | Run | Job |
| --- | --- | --- |
| ACK EM backends / em44 | 47120264794 | 144302081950 |
| Brickwright C bridge / cgen-host | 47120264634 | 144302093202 |
| Owned native Z80 assembler / Native opcode and failure oracles / ubuntu-24.04 | 47120264751 | 144302093626 |
| Owned native Z80 assembler / Native opcode and failure oracles / macos-15-intel | 47120264751 | 144302093567 |
| CP/M WebAssembly reference emulator / Fresh SDK build and native comparison | 47120264649 | 144302096880 |
| Linux i386 LLVM provider / linux-i386 | 47120264633 | 144302091999 |
| Original-source compiler reproducibility / Two original-source builds / macos-15-intel | 47120264644 | 144302097019 |
| Cowgol CP/M WASM and bw-board / Fresh compiler build and native COM comparison | 47120264603 | 144302092474 |

The Linux C bridge and Intel macOS source-reproduction logs both include all
three new Cgen file-runtime methods with zero skips. The macOS run also covers
fixed-point regeneration and same-host package comparison. The ACK EM log
records a fresh Cowgol-stage build, 51 focused methods, EM44 (7 static / 144 live
/ 0 failed) and EM22 (9 static / 144 live / 0 failed). ACK was restored from its
pinned cache; this is not a fresh ACK rebuild claim.

`expected-jobs.json` expands the applicable workflow matrices from the frozen
source. `snapshot-013.json` preserves normalized workflow/job/step metadata.
`latest-audit.json` binds all eight logs to their jobs and records byte sizes,
SHA-256 and checkout checks. `source-identity.json` records independent Git
source-tree equality. `pr-state-013.json` preserves the unchanged PR state.
The parent directory may accumulate later observations; this export is frozen.

Replay: `python3 audit-hosted.py` and `sha256sum -c SHA256SUMS`.
The audit correctly reports `complete: false`; queued, running, not-created
and skipped jobs are not passed gates.
