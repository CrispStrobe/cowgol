# D01 hosted qualification complete

**All 26 mandatory scoped jobs passed, and all 26 completed logs have been inspected for the exact D01 source tree.** Final verification was recorded at **2026-12-01 03:40:25 UTC**. There are no remaining D01 gates in this scope.

## Qualified source

| Identity | Value |
|---|---|
| PR | [CrispStrobe/cowgol #27](https://github.com/CrispStrobe/cowgol/pull/27) |
| Branch head | `2aaa48573fb76552bf27cb76322318939264f6f7` |
| Tested synthetic merge | `a5db58cd0c2cf80cf403088258ec65905d632595` |
| Identical branch/merge tree | `0b59ed48ca659ea01d331d3174fedb767d4a3aa2` |
| Base for this qualification | `0dcbb389a15ec14146e4f5c5c7c6e23d85f651ae` |

Every required job log identifies the tested checkout. Previously fetched immutable Git objects establish tree equality. This qualification applies to these contents; a later integration with a different tree needs its own applicable evidence.

## Required workflows

| Workflow | Passed |
| [Cowgol CP/M WASM and bw-board](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979) | 7/7 |
| [Original-source compiler reproducibility](https://github.com/CrispStrobe/cowgol/actions/runs/46562849053) | 3/3 |
| [CP/M WebAssembly reference emulator](https://github.com/CrispStrobe/cowgol/actions/runs/46562849083) | 7/7 |
| [Brickwright C bridge](https://github.com/CrispStrobe/cowgol/actions/runs/46562848970) | 1/1 |
| [WASM application host](https://github.com/CrispStrobe/cowgol/actions/runs/46562849028) | 7/7 |
| [C/C++ CI](https://github.com/CrispStrobe/cowgol/actions/runs/46562849280) | 1/1 |

The native run completed 8,698 build tasks and 690 fixtures, 46 in each of 15 configurations. Both Linux and Intel macOS original-source builders passed, followed by exact cross-host comparison of 790 source inputs, 28 prepared inputs, 28 complete package files, and two runtime objects. Application and reference-emulator matrices passed on every required platform. Earlier receipts are preserved in the adjacent `d01-c01-review` evidence; browser supplement logs are in `d01-hosted-latest`.

## Final Ubuntu consumer

[Node 22 / Ubuntu, job 142362391903](https://github.com/CrispStrobe/cowgol/actions/runs/46562848979/job/142362391903), completed successfully. Every substantive step passed. The Windows-only path-setup step was correctly skipped on Ubuntu.

The job verified source commit `a5db58cd0c2cf80cf403088258ec65905d632595` and 27 package payloads. It passed 39 compiler-host tests with zero failures and zero skips. The actual Node v22.23.5 execution receipt records 19 main runs and 19 worker runs, equal receipts, a responsive parent, genuine guest-loop entry, worker termination, successful fresh-worker recovery, and preserved host exit code.

| Consumed producer artifact | ID | SHA-256 |
|---|---:|---|
| cowgol-cpm-wasm-tools | 15447138940 | `d1d04a6bcb9386815e74e9307780dba7d53c55cf8b732a02152957becaef0dbf` |
| cowgol-cpm-native-references | 15447293948 | `dee16521a11b2097077d5300cd4634e265614c32866c28d9b7f5e668389a86a2` |

For both artifacts, expected and actual download digests match the artifact API record, whose source-head association is `2aaa48573fb76552bf27cb76322318939264f6f7`. The uploaded final receipt is artifact **15449761341**, SHA-256 `26324789b080ebc4fe730b0dee049187cd9d48a68ed65cdf89bc577e35a71762`; its upload-log digest and artifact API digest agree.

## Preserved evidence and limits

`review.json` contains all 26 required job identities, steps, source evidence, producer and consumer artifact mappings, parsed receipts and native fixture counts. `logs/ubuntu-142362391903.log` is the full retrieved final consumer log. `sha256.json` records file sizes and hashes.

Optional expanded workflows and optional bridge targets are excluded from the required 26-job scope. Native console tests retain the explicit existing BK10DX skip for the unavailable emulator. Browser results cover Linux Playwright engines; no native Safari or physical-device qualification is claimed. Passing tests do not supply a new license-policy conclusion. This reviewer made no GitHub mutations.
