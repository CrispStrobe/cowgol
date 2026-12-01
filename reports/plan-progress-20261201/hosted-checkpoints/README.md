# Related hosted CI audit: historical snapshot

The snapshot below predates the completed D01/D03 integrations and the new
D02/C01 reconciliation heads. Read the [current integration receipt](../latest-main-integration.json)
and [progress report](../README.md) for the later outcome. Original job and
artifact identities below remain evidence for their explicitly named trees.

Read-only snapshot: **2026-12-01 03:12:07 UTC**.

| PR | Current head | Successful required checks | Pending | Failures | Ready |
| --- | --- | ---: | ---: | ---: | --- |
| [D02 #26](https://github.com/CrispStrobe/cowgol/pull/26) | `6362f95e1d7dc88e3f9f7041cfbef2eec81dd7d7` | 21 / 47 | 26 | 0 | No |
| [D03 #30](https://github.com/CrispStrobe/cowgol/pull/30) | `524f042d3cb3af4f3f2fb81db9370954a6316488` | 8 / 12 | 4 | 0 | No |

D03 has twelve additional unrelated full-tier checks marked skipped; these do not count toward its twelve required stacked-tier gates. Its remaining gates are CP/M Node on Ubuntu and browser page/worker on Chromium, Firefox and WebKit. D02 still has pending CP/M and application-WASM consumers, target/board matrix jobs, CP/M Z80 and DOS native comparisons, and the host C bridge. The exact pending job IDs and URLs are in `latest.json`.

## Source identity

GitHub checks are associated with the PR heads, while workflow checkouts and package manifests use GitHub's proposed merge commits. The producer logs, source Git objects, and current PR metadata agree:

- D02 producer `d0fcc487e6bfd3e1356bfc9ac5a081fe864f9db7`: parents `0dcbb389a15ec14146e4f5c5c7c6e23d85f651ae` and `6362f95e1d7dc88e3f9f7041cfbef2eec81dd7d7`; tree `24ba193d95bb4ca1193e7f12a5dbc3f203dd7c1e`, identical to the head tree.
- D03 producer `7262913370cd188e810c440fb03e4b13c85a0696`: parents `2aaa48573fb76552bf27cb76322318939264f6f7` and `524f042d3cb3af4f3f2fb81db9370954a6316488`; tree `2d05a047ea0aa4ad55f7cce1324867ea07a3704b`, identical to the head tree.

Both CP/M manifests report `sourceDirty=false`. These identities qualify those trees; a later integration still needs its own prospective-tree verification. D03 remains stacked on the D01 work branch and must not be merged into that work base.

## Substantive completed gates

- D02 isolated-core and selected-targets: both successful, including two isolated core/bootstrap tests, six bootstrap publication tests, five selected-target tests and three catalog tests. Run `46564129150`; jobs `142358694669` and `142358694829`.
- D02 P03: both independent-build producers and cross-host comparison passed. Run `46564129324`; comparison job `142363835918` proves 790 original inputs, 25 prepared members, two runtime objects and 25 complete package files match.
- D03 P03: all three jobs passed. Run `46563481510`; comparison job `142361886441` proves 792 original inputs, 28 prepared members, two runtime objects and 28 complete package files match.
- Both CP/M producer jobs passed every substantive build, prepared-source reconstruction, boundary/publication, native-reference execution and A01 assembler differential step. D02 reconstructs 23 payload files; D03 reconstructs 26. Both producer qualifications report 19 main-thread and 19 worker executions.
- D02 CP/M macOS consumer and D03 CP/M macOS/Windows consumers passed. Their logs identify the exact producer artifacts below and report 19 main-thread plus 19 worker executions. They are distinct from the pending remaining consumers.

## Producer artifact identities

| PR | Artifact | ID | ZIP bytes | GitHub ZIP SHA-256 |
| --- | --- | ---: | ---: | --- |
| D02 | cowgol-cpm-wasm-tools | 15446954725 | 861813 | `d1f4cd93111f85d417a572bd5dd0bc3d9a6a9d885d8d2d624f740bdc77406b4b` |
| D02 | cowgol-cpm-native-references | 15446974600 | 13237 | `efc6a1c2610b320f6eceffecb19e2fb5c01b1bafce4fd1822aa66f26adad8bb3` |
| D03 | cowgol-cpm-wasm-tools | 15447088257 | 902159 | `4359bf5cc310f16dec623e5d7264f0d71c3e0a1f1211dbd2a22e903888580845` |
| D03 | cowgol-cpm-native-references | 15447866841 | 13236 | `c4824578c25e6ea548e6d56109ef1df7ec4dd10d48825fd8d1f253c66cbd2289` |

The GitHub artifact ZIP digests are transport identities; P03 compares extracted package contents. Separate ZIP hashes do not imply different packaged file bytes.

## Retained evidence

`latest.json` contains the final compact status, exact check/job URLs, source mapping, and D02's completed P03 receipt/artifact inventory. `snapshot-20261201-031043.json` retains the earlier full run/job-step/artifact inventory and D03's P03 receipt. Eleven selected full job logs are in `logs/`.

The earlier inventory records a D02 comparison log requested while that job was still running. Its later successful log is retained as `logs/142363835918.log`; the unavailable earlier log was never counted as a pass. No remote writes or source edits were performed.


The full initial JSON inventory and eleven raw job logs are retained, with
their original relative paths, in `complete-ci-snapshot.zip`. The standalone
master synchronization review records its pre-update observations; the
separate synchronization receipt records the subsequent leased update.
