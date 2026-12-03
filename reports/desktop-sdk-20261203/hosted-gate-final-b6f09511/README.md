# Terminal hosted gate for b6f09511

**The exact b6 candidate remains unqualified for integration: 21 of 22 required jobs succeeded and C/C++ CI failed.** This terminal snapshot was captured at **2026-12-03 20:58:06 UTC**, after the third C/C++ attempt. All four desktop SDK cohorts and their independent artifact audits passed; the broader required compiler gate did not reach its build or regression steps.

## Source and review state

| Role | Identity |
| --- | --- |
| Implementation | `b6f0951188ecd6ca52b7c9b35bdfedc9299471f3` |
| Actual hosted checkout and prospective preview | `a97a731963c29822adfaa33318379e9234b9e6aa` |
| Equal implementation/preview tree | `bb512d66368bed3f42ea075525b5ae8d64a8867e` |
| Base, main and master | `009f142671e9c45aab8bb97e9d215f0379c9a0a1` |
| Concurrent PR #73 | `c5a57c604952c70fe9cde09c45e5b6f6151612cc`, open and unmerged |

[Source and review proof](source-review-proof.json) re-reads both Git commit objects, preview parents, current refs and PR metadata. The preview parents are the recorded base and candidate. Submitted reviews and inline review threads were empty; that observation does not assert an approval. Source identity equality does not turn the failed gate into a pass.

The previous [20:11 checkpoint](../hosted-gate-b6f09511/README.md) remains unchanged at evidence commit `3275785f87aae666046a8d0f521989f3e28734f1`. The four original SDK artifacts and audits are preserved at `f03cf5141e3bf3f33bc3f274ac0aae303efba204`. This appendix closes the b6 outcome and cannot qualify a future implementation head.

## All 22 required jobs

| Workflow | Actual job | Latest API job | Original execution/evidence job | Terminal result |
| --- | --- | --- | --- | --- |
| Brickwright C bridge | cgen-host | [144534746621](https://github.com/CrispStrobe/cowgol/actions/runs/47185085610/job/144534746621) | 144534746621 | success |
| C/C++ CI | build-linux | [144575436923](https://github.com/CrispStrobe/cowgol/actions/runs/47185085672/job/144575436923) | 144575436923 | failure |
| Cowgol CP/M WASM and bw-board | Browser page and worker / chromium | [144543245302](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144543245302) | 144543245302 | success |
| Cowgol CP/M WASM and bw-board | Browser page and worker / firefox | [144543245204](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144543245204) | 144543245204 | success |
| Cowgol CP/M WASM and bw-board | Browser page and worker / webkit | [144543245258](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144543245258) | 144543245258 | success |
| Cowgol CP/M WASM and bw-board | Fresh compiler build and native COM comparison | [144534732723](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144534732723) | 144534732723 | success |
| Cowgol CP/M WASM and bw-board | Node 22 / macos-15-intel | [144543245223](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144543245223) | 144543245223 | success |
| Cowgol CP/M WASM and bw-board | Node 22 / ubuntu-24.04 | [144543245283](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144543245283) | 144543245283 | success |
| Cowgol CP/M WASM and bw-board | Node 22 / windows-latest | [144543245285](https://github.com/CrispStrobe/cowgol/actions/runs/47185085572/job/144543245285) | 144543245285 | success |
| Cowgol isolated core and bootstrap | isolated-core | [144534884476](https://github.com/CrispStrobe/cowgol/actions/runs/47185085739/job/144534884476) | 144534884476 | success |
| Cowgol isolated core and bootstrap | selected-targets | [144534883900](https://github.com/CrispStrobe/cowgol/actions/runs/47185085739/job/144534883900) | 144534883900 | success |
| Direct native tools and static musl outputs | linux-native | [144534909650](https://github.com/CrispStrobe/cowgol/actions/runs/47185085446/job/144534909650) | 144534909650 | success |
| Direct native tools and static musl outputs | linux-native-arm64 | [144534909001](https://github.com/CrispStrobe/cowgol/actions/runs/47185085446/job/144534909001) | 144534909001 | success |
| Linux ARM/Thumb-2 LLVM provider | linux-arm | [144534704667](https://github.com/CrispStrobe/cowgol/actions/runs/47185085470/job/144534704667) | 144534704667 | success |
| Linux i386 LLVM provider | linux-i386 | [144534704954](https://github.com/CrispStrobe/cowgol/actions/runs/47185085450/job/144534704954) | 144534704954 | success |
| Native desktop Cgen SDKs | desktop-cgen-macos-arm64 | [144554128594](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144554128594) | 144554128594 | success |
| Native desktop Cgen SDKs | desktop-cgen-macos-x86_64 | [144554130747](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144554130747) | 144534715745 | success |
| Native desktop Cgen SDKs | desktop-sdk-linux-aarch64 | [144554198149](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144554198149) | 144534715648 | success |
| Native desktop Cgen SDKs | desktop-sdk-linux-x86_64 | [144554132233](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144554132233) | 144534715620 | success |
| Original-source compiler reproducibility | Compare original-source Linux and macOS packages | [144544281250](https://github.com/CrispStrobe/cowgol/actions/runs/47185085458/job/144544281250) | 144544281250 | success |
| Original-source compiler reproducibility | Two original-source builds / macos-15-intel | [144534931928](https://github.com/CrispStrobe/cowgol/actions/runs/47185085458/job/144534931928) | 144534931928 | success |
| Original-source compiler reproducibility | Two original-source builds / ubuntu-24.04 | [144534931337](https://github.com/CrispStrobe/cowgol/actions/runs/47185085458/job/144534931337) | 144534931337 | success |

[The matrix](matrix.json) and [complete checkpoint API data](checkpoint-api.json) select all nine required workflows. Optional skipped workflows and Cbridge placeholders remain excluded. The three carried-forward desktop success IDs retain their original execution IDs; the [independent provenance comparison](../hosted-gate-b6f09511/attempt2-provenance/attempt2-success-provenance.json) preserves their identical logs, execution times and artifacts.

[The current log audit](job-log-audit.json) binds every one of the 22 current jobs to initial checkout `a97a731963c29822adfaa33318379e9234b9e6aa` and tree `bb512d66368bed3f42ea075525b5ae8d64a8867e`. It records the actual bytes and hashes of all referenced full logs: 20 successful original executions in the earlier checkpoint, successful Apple Silicon in its artifact appendix, and the failed third C/C++ execution here. Two earlier failed C/C++ logs remain preserved in the original checkpoint.

## Third C/C++ attempt and endpoint observations

| UTC time on 3 December 2026 | Observed event |
| --- | --- |
| 20:27:52.935734 | A read-only request to the official InRelease endpoint returned HTTP 200 and 17,792 bytes beginning with signed-metadata text. |
| 20:28:40.514643 | The accepted same-source retry request was recorded; this is the receipt-recording time. |
| 20:28:42 | GitHub created job `144575436923`, initially without a runner or steps. |
| 20:51:52 | The job actually acquired runner `1000546976` and started. |
| 20:52:33.3154916 | The CI request to the same InRelease URL returned HTTP 503 from `185.125.189.188`. |
| 20:52:33.8773464 | apt reported that `binutils-m68k-atari-mint` could not be located; it exited 100. |
| 20:52:36 | GitHub completed the job with conclusion `failure`. |

The earlier HTTP 200 response justified a bounded retry; it did not establish that the CI runner could later reach the repository successfully. The [recovery probe](recovery-probe.json), [retry receipt](retry-request.json), [full third log](full-job-144575436923.log) and [job/check/annotation API records](cpp-attempt3-annotations.json) preserve the distinction. The compiler/reference regressions were skipped. The subsequent attempt to upload absent Amiga qualification output failed as a consequence of the missing build.

The [concurrency review](concurrency-summary.json) found no active superseded PR74 C/C++ run to clean up. All seven earlier desktop runs visible in the latest 100 were already completed/cancelled. One unrelated older branch run was queued; the workflow's per-PR group separates it from PR74. The current job eventually executed after 23 minutes 10 seconds. The snapshots do not establish the scheduler cause of that wait.

Concurrent PR #73 contains its own existing PPA fallback change at `c5a57c6`. Its separately successful C/C++ execution is not a b6 result. Any reconciliation produces a new source candidate requiring its own applicable gate; this appendix does not borrow that pass or change b6.

## Four verified SDK artifacts

- [Linux x86-64](../hosted-linux-x86_64-b6f09511/README.md)
- [Linux AArch64](../hosted-linux-aarch64-b6f09511/README.md)
- [Intel macOS](../hosted-macos-intel-b6f09511/README.md)
- [Apple Silicon](../hosted-macos-arm64-b6f09511/README.md)

The original artifact ZIPs, direct SDKs, detailed native/source/consumer evidence and retained limitations remain in those appendices. The [Apple public-download verification](apple-direct-download-verification.json) confirms the durable direct SDK URL returns the original bytes. No artifact is rewritten in this gate appendix.

## Reproducible evidence checks

`python3 verify.py` checks the manifest, source relationships, current 22-job accounting, all referenced full log hashes and initial checkouts, and every raw-history archive member. A successful capture check retains `qualificationPassed: false`. [The deterministic raw-history ZIP](raw-api-and-queue-history.zip) contains the exact retained API and concurrency snapshots after environment recovery; [its member inventory](raw-api-archive-members.json) supplies hashes and sizes. Earlier unavailable local history is not reconstructed.
