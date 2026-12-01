# D01 hosted qualification: bounded final snapshot

**D01 is at 25/26 required scoped jobs, with no failed jobs. It is not yet fully qualified.** The status snapshot is **2026-12-01 03:36:31 UTC**, at the end of the requested five-minute monitoring window.

## Sole remaining gate

[Node 22 / Ubuntu, job 142362391903](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979/job/142362391903) was **queued**. It belongs to [CP/M compiler workflow run 46562848979](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979). No additional polling was performed while saving this report.

## Exact source

- PR: [CrispStrobe/cowgol#27](https://github.com/CrispStrobe/cowgol/pull/27).
- Branch head: `2aaa48573fb76552bf27cb76322318939264f6f7`.
- Tested synthetic merge: `a5db58cd0c2cf80cf403088258ec65905d632595`.
- Identical branch/merge tree: `0b59ed48ca659ea01d331d3174fedb767d4a3aa2`.
- Base at the identity refresh: `0dcbb389a15ec14146e4f5c5c7c6e23d85f651ae`.

The branch, base and merge identities were refreshed at 03:31:33 UTC. Previously fetched immutable Git objects establish tree equality. All 25 completed required jobs now have inspected logs. Prior native, bridge, application, original-source reconstruction and reference-emulator evidence is retained in the adjacent `d01-c01-review` report; this supplement preserves the newly inspected CP/M browser consumers.

## Newly inspected browser consumers

| Browser | Job | Version | Page runs | Worker runs |
|---|---:|---|---:|---:|
| firefox | [142362391770](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979/job/142362391770) | 153.0 | 20 | 20 |
| webkit | [142362391806](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979/job/142362391806) | 26.5 | 20 | 20 |
| chromium | [142362391857](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979/job/142362391857) | 151.0.7922.34 | 20 | 20 |

Each job passed from the exact tested source checkout. Every receipt records equal page and worker results, a responsive parent, genuine guest-loop entry, worker termination, and successful fresh-worker recovery. These are Linux Playwright results, with no native Safari or physical-board claim.

Both packages consumed by all three jobs are the original producer artifacts:

| Artifact | ID | SHA-256 |
|---|---:|---|
| cowgol-cpm-native-references | 15447293948 | `dee16521a11b2097077d5300cd4634e265614c32866c28d9b7f5e668389a86a2` |
| cowgol-cpm-wasm-tools | 15447138940 | `d1d04a6bcb9386815e74e9307780dba7d53c55cf8b732a02152957becaef0dbf` |

For every consumer, the expected download digest, actual downloaded digest, prior artifact API digest, and artifact API source-head association agree. The producer's source is the recorded head, and the package verifier reports synthetic merge `a5db58cd0c2cf80cf403088258ec65905d632595` with 27 payloads.

### Uploaded browser receipts

These IDs and hashes are taken directly from each completed job's upload action. No additional artifact API read was made during this persistence step.

| Browser | Artifact ID | SHA-256 |
|---|---:|---|
| firefox | 15449555385 | `36a31e936e423ac696d507e6360d744b5cb7a4ebae6c9405570632d87eb0e340` |
| webkit | 15449760283 | `172f3b9b67ceae417dc86d7bdf1b7066bec926f5fe0cf42cf82fdab55cba5c5a` |
| chromium | 15449118521 | `cb790c66737fe6e2a0a5c629588948ace69884a1d3fd2fdc8bc265892ee700b5` |

## Preserved files

`review.json` contains exact workflow counts, source identities, all three consumer job-step results, producer/download mappings, parsed package verification and qualification receipts, and the sole pending job URL. The `logs/` directory contains the full retrieved logs for Firefox, WebKit and Chromium. File hashes are recorded in `sha256.json`.

The original 26-job scope remains unchanged. Optional expanded workflows and optional bridge targets are excluded from the required count and are not represented as passed. No source changes or GitHub mutations were made for this evidence capture.
