# Current-source hosted gate checkpoint

Observation: **2026-12-03 21:42:42 UTC**, the end of the short API read batch; the responses are not an atomic service snapshot. This is an immutable intermediate observation for PR #74 in CrispStrobe/cowgol.

**Qualification passed: false.** The current applicable gate has **3 successful jobs, 1 running job, 11 queued jobs and 7 dependent jobs not yet created**, across **22 required jobs in 9 workflows**. No earlier candidate pass is included.

## Source identity

- Implementation head: `71aa269a619744eb1392bc564a9854133b87d4e6`
- Main / PR base: `409f5d9c2e1fbad4b3beace4f071c2b5613f13e0`
- Actual GitHub preview checkout: `5534738ee28d4a86f6fc94ae1e361c88c1d6dbfe`
- Exact implementation and preview tree: `2f98ed322efcd55cf3c81fd030b0984b093b574b`
- Preview parents: main/base, then implementation head.
- The checkpoint PR and main reads match these identities. Reviews and review threads were empty. Master remained at `009f142671e9c45aab8bb97e9d215f0379c9a0a1`; the applicable gate is against main.

The Git commit documents, current source and review observations are in [source-binding.json](source-binding.json). Full run/job response data are in [api-snapshot.json](api-snapshot.json). The exact current matrix and applicable catalog are in [matrix.json](matrix.json) and [expected-jobs.json](expected-jobs.json).

## Completed jobs preserved here

| Workflow / job | Job ID | Completion UTC | First checkout |
| --- | ---: | --- | --- |
| Original-source compiler reproducibility / Two original-source builds / ubuntu-24.04 | 144609763429 | 2026-12-03T21:35:11Z | `5534738ee28d4a86f6fc94ae1e361c88c1d6dbfe` |
| Cowgol isolated core and bootstrap / selected-targets | 144609760649 | 2026-12-03T21:39:20Z | `5534738ee28d4a86f6fc94ae1e361c88c1d6dbfe` |
| Native desktop Cgen SDKs / desktop-sdk-linux-aarch64 | 144609764959 | 2026-12-03T21:42:39Z | `5534738ee28d4a86f6fc94ae1e361c88c1d6dbfe` |

All three full successful decoded logs are preserved under `job-logs/`. Their first repository checkout is the verified preview commit above. The original-source Linux job also checks out its companion Emscripten repository; that additional commit is separately listed in [successful-log-bindings.json](successful-log-bindings.json). These logs substantiate these three jobs only.

The Linux AArch64 desktop job uploaded original artifact **15775888040**, **1,667,561 bytes**, with GitHub-declared SHA-256 `129cfa0f7d313a0eb177476a7d86fbd6da463ccac373f95820560c279e19a097`. Metadata was retrieved immediately after the checkpoint and is preserved in [artifact-metadata.json](artifact-metadata.json). **The independent original ZIP byte audit is pending.** No downloaded bytes or extracted package are represented by this checkpoint.

The running job was direct-native Linux ARM64. C/C++, Cbridge, isolated-core, x86-64 direct-native, both LLVM providers, three other desktop SDK jobs, original-source Intel macOS and the WASM producer remained queued. The original-source comparison and six Node/browser jobs had not yet been created. Optional skipped jobs/workflows are excluded rather than counted as passes.

## Capture and limits

The execution environment was unavailable from approximately 21:36 UTC. GitHub API tools remained available. This checkpoint preserves the complete available responses and decoded logs directly as immutable Git blobs; no local archive audit or local verifier was run. Raw log content is encoded as UTF-8 exactly as returned by the log tool, including any original BOM or terminal newline, with no newline appended during capture.

[manifest.json](manifest.json) records each payload file's returned Git blob SHA and actual UTF-8 byte count. It excludes itself to avoid a circular manifest. SHA-256 verification can be added independently when execution returns. No credentials or temporary signed download URLs are included. Files from earlier candidates, older snapshots and unavailable raw local path-filter derivations have not been reconstructed as fresh evidence.

Root's already-published reconciliation and 43 focused controls are preserved at evidence commit `82eddb05711bf785abc6ea2ea7168cbaf9e1851a`, under [reconciliation-71aa269a](../../reconciliation-71aa269a/). The implementation source remains frozen. Later job outcomes belong in a later observation and do not alter this checkpoint.
