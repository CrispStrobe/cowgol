# Hosted gate checkpoint for b6f09511

**Qualification is incomplete at this checkpoint: 20 of 22 required jobs succeeded, one failed and one was queued. Do not use this checkpoint as an integration pass.** This is the immutable state observed on **3 December 2026 at 20:11:19 UTC**. Apple Silicon acquired a runner at **20:12:51 UTC** afterward; its later terminal result and original artifact audit belong to a subsequent appendix.

## Exact source

| Role | Identity |
| --- | --- |
| Implementation head | `b6f0951188ecd6ca52b7c9b35bdfedc9299471f3` |
| Actual initial hosted checkout | `a97a731963c29822adfaa33318379e9234b9e6aa` |
| Equal implementation/preview tree | `bb512d66368bed3f42ea075525b5ae8d64a8867e` |
| Base; main and master | `009f142671e9c45aab8bb97e9d215f0379c9a0a1` |
| Durable tested-source ref | `evidence/desktop-sdk-tested-b6f09511` → `a97a731963c29822adfaa33318379e9234b9e6aa` |

The hosted checkout is GitHub's PR preview commit. Its parents are the recorded base and implementation head; its tree exactly equals the implementation tree. [Fresh Git commit/ref API evidence](source-api-proof.json) rechecks those relationships independently of the unavailable local environment. [Preserved tested-source refs](preserved-tested-source-refs.json) retain the exact current and historical preview objects. These preservation refs do not merge or promote the implementation.

At the checkpoint, PR #74 remained ready, open and unmerged. PR #73 remained open and unmerged at `1936487828cdd961f0174f3049b632793ae33019`; main/master were unchanged. The captured review and inline-thread lists were empty. An empty review list is not an approval. The complete normalized API responses are in [checkpoint-api.json](checkpoint-api.json).

## Required 22-job matrix

The [catalog](expected-jobs.json) retains 18 applicable existing jobs across eight workflows plus four desktop jobs. Optional skipped workflows and the two optional Cbridge placeholders are recorded in [matrix.json](matrix.json) and excluded from the 22. No skipped, cancelled or queued result counts as a pass.

| Workflow | Actual job | Current API job ID | Original execution/evidence job ID | Checkpoint result |
| --- | --- | --- | --- | --- |
| Brickwright C bridge | cgen-host | [144534746621](https://github.com/CrispStrobe/cowgol/actions/runs/47185085610/job/144534746621) | same | success |
| C/C++ CI | build-linux | [144536875532](https://github.com/CrispStrobe/cowgol/actions/runs/47185085672/job/144536875532) | same | failure |
| Cowgol CP/M WASM and bw-board | Browser page and worker / chromium | [144543245302](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144543245302) | same | success |
| Cowgol CP/M WASM and bw-board | Browser page and worker / firefox | [144543245204](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144543245204) | same | success |
| Cowgol CP/M WASM and bw-board | Browser page and worker / webkit | [144543245258](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144543245258) | same | success |
| Cowgol CP/M WASM and bw-board | Fresh compiler build and native COM comparison | [144534732723](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144534732723) | same | success |
| Cowgol CP/M WASM and bw-board | Node 22 / macos-15-intel | [144543245223](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144543245223) | same | success |
| Cowgol CP/M WASM and bw-board | Node 22 / ubuntu-24.04 | [144543245283](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144543245283) | same | success |
| Cowgol CP/M WASM and bw-board | Node 22 / windows-latest | [144543245285](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144543245285) | same | success |
| Cowgol isolated core and bootstrap | isolated-core | [144534884476](https://github.com/CrispStrobe/cowgol/actions/runs/47185085739/job/144534884476) | same | success |
| Cowgol isolated core and bootstrap | selected-targets | [144534883900](https://github.com/CrispStrobe/cowgol/actions/runs/47185085739/job/144534883900) | same | success |
| Direct native tools and static musl outputs | linux-native | [144534909650](https://github.com/CrispStrobe/cowgol/actions/runs/47185085446/job/144534909650) | same | success |
| Direct native tools and static musl outputs | linux-native-arm64 | [144534909001](https://github.com/CrispStrobe/cowgol/actions/runs/47185085446/job/144534909001) | same | success |
| Linux ARM/Thumb-2 LLVM provider | linux-arm | [144534704667](https://github.com/CrispStrobe/cowgol/actions/runs/47185085470/job/144534704667) | same | success |
| Linux i386 LLVM provider | linux-i386 | [144534704954](https://github.com/CrispStrobe/cowgol/actions/runs/47185085450/job/144534704954) | same | success |
| Native desktop Cgen SDKs | desktop-cgen-macos-arm64 | [144554128594](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144554128594) | same | queued |
| Native desktop Cgen SDKs | desktop-cgen-macos-x86_64 | [144554130747](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144554130747) | 144534715745 | success |
| Native desktop Cgen SDKs | desktop-sdk-linux-aarch64 | [144554198149](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144554198149) | 144534715648 | success |
| Native desktop Cgen SDKs | desktop-sdk-linux-x86_64 | [144554132233](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144554132233) | 144534715620 | success |
| Original-source compiler reproducibility | Compare original-source Linux and macOS packages | [144544281250](https://github.com/CrispStrobe/cowgol/actions/runs/47185085458/job/144544281250) | same | success |
| Original-source compiler reproducibility | Two original-source builds / macos-15-intel | [144534931928](https://github.com/CrispStrobe/cowgol/actions/runs/47185085458/job/144534931928) | same | success |
| Original-source compiler reproducibility | Two original-source builds / ubuntu-24.04 | [144534931337](https://github.com/CrispStrobe/cowgol/actions/runs/47185085458/job/144534931337) | same | success |

The three changed desktop job IDs in attempt 2 retain their original execution times, runner identities and completed steps. [Attempt 1](desktop-attempt1-api.json), the [first running observation in attempt 2](desktop-attempt2-start-api.json), and the independent [success provenance comparison](attempt2-provenance/attempt2-success-provenance.json) preserve that mapping. Their original artifacts and audits continue to reference the original execution job IDs. They are three carried-forward successful executions, not three new executions.

## C/C++ prerequisite failures

The first job [144534715131](https://github.com/CrispStrobe/cowgol/actions/runs/47185085672/job/144534715131) failed after the Launchpad PPA InRelease request returned HTTP 503. One bounded same-source retry, [144536875532](https://github.com/CrispStrobe/cowgol/actions/runs/47185085672/job/144536875532), failed after the same endpoint returned HTTP 502. Both then reported that `binutils-m68k-atari-mint` could not be located and exited with status 100 in package installation. Native compiler/reference regressions were skipped. The later attempt to preserve the absent Amiga qualification output also failed.

[Both full logs](cpp-prerequisite-failures.json) and both attempt APIs preserve the actual failures. [Independent PPA observations](ppa-availability-observations.json) record the endpoint's HTTP 503 responses at the stated observation times. Neither these failures nor another branch's result can be counted as the required current-source compiler pass.

## Apple Silicon cancellation and retry

Original job `144534715080` was created at 19:26:53 UTC and cancelled at 19:49:21 UTC with runner ID 0 and no steps. There was no native execution in that attempt. A single targeted retry created job `144554128594` at 19:56:10 UTC. It was queued at the 20:11 checkpoint. The later raw attempt read records actual execution starting at 20:12:51 UTC on runner `1000546786`; the enqueue-time `started_at` value in earlier queued observations must not be treated as execution.

## Full logs and existing artifact evidence

[The log audit](job-log-audit.json) binds **all 20 original successful execution logs and both failed C/C++ logs** to initial checkout `a97a731963c29822adfaa33318379e9234b9e6aa`. Every full captured log is preserved under `job-logs/`. Its byte count, SHA-256 and Git blob SHA-1 are recorded; all uploaded blob IDs were checked against independently calculated typed Git object hashes. Later companion-repository checkouts remain in the full logs and the audit's checkout arrays.

These files are the complete decoded GitHub log strings, encoded as UTF-8 **without adding a newline**. They are not represented as original compressed HTTP download bytes. Earlier local/evidence capture files may contain one extra terminal LF; their published hashes remain unchanged. The independent alias comparison records the exact relationship between representations.

The original ZIP artifacts, verified extracted SDKs, receipts, native/source checks and limitations for [Linux x86-64](../hosted-linux-x86_64-b6f09511/README.md), [Linux AArch64](../hosted-linux-aarch64-b6f09511/README.md) and [Intel macOS](../hosted-macos-intel-b6f09511/README.md) were already published at evidence commit `f247a84ceaacbd6c58aa154f08cfb132deac849c`. The [direct-download verification](direct-sdk-download-verification.json) checked all three public SDK ZIP URLs for HTTP 200 and the exact original byte count and SHA-256. See also [the source-bound status](../STATUS-b6f09511.md). This checkpoint does not duplicate or rewrite those artifact bytes.

## Capture limitations and verification

The execution environment disconnected before the planned deterministic ZIP of local polling history could be assembled. [The outage record](environment-outage.json) states the unavailable local-only history explicitly. The saved 20:11 API state and all 22 full log strings were preserved directly as immutable GitHub blobs. Fresh Git API reads supply the source/ref and attempt proof; no earlier polling history has been invented or silently reconstructed.

Run `python3 verify.py` from this directory to recheck the captured logs, source API relationships and checkpoint accounting. A successful integrity check still reports `qualificationPassed: false`. The helper was prepared during the execution outage and the same log/source/hash checks passed in the tool runtime before upload. After the execution environment recovered, the exact Python helper also ran successfully; [the timed follow-up receipt](later-verification.json) records its exit status, results and SHA-256. It verified all 20 successful logs, both failed logs and the recorded source relationships while retaining `qualificationPassed: false`. The enclosing evidence manifest records all files. Later outcomes must be saved separately so this checkpoint remains reviewable.
