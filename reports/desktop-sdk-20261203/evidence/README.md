# Native desktop SDK evidence — 3 December 2026

## Qualified source and result

The official **local Linux x86_64** SDK cohort passed on commit
`f0d6fe41343336e9ff7bbb88af9fbf660b9ff5a6`, tree `af8b94c346d2ae3291ecf653167587430f0746d0`,
from a clean checkout. The separate focused controls passed all **39 methods**:
12 producer, 22 consumer and five Apple identity/parser methods. Synthetic control
images and build services are distinct from actual native execution evidence.

The complete SDK run performed **116 commands**, retained **232 raw stdout/stderr
logs**, and passed **51 actual native executions**: all 46 owning suite fixtures,
initial Hello and four programs after SDK relocation. All 10 prerequisite/failure
controls passed. The producer path was hidden before consumption and remained
absent after relocation. The relocated programs checked arithmetic, Unicode argv
and the binary file bytes `00 7f 80 ff`.

Both source-built archives were **737,338 bytes** and byte-identical, SHA-256
`6f952dbc1cf64d3dbbc475cd6eea8c6275e9d425e1ca018f3a9eda83418e9b29`.
The original first ZIP is preserved as
`cowgol-sdk-linux-x86_64-f0d6fe41.zip`; the duplicate second ZIP is omitted.
Its 24 payload files include four native compiler stages, the runtime, entrypoint,
example and notices. Each stage reached ncgen/nncgen/checked-in-bootstrap C equality.
The independent audit bound all 1,017 non-report source records to the exact Git
objects, checked package membership and native images, and rechecked the recorded
execution logs, reference hashes and failure controls.

## Hosted gate and integration boundary

At the preserved observation **2026-12-03 18:31:54 UTC**, the exact candidate's gate
was **22 required jobs across nine workflows**, with **15 queued**
and **7 dependent jobs not yet created**. No hosted success is
claimed. Skipped optional jobs are excluded. `hosted-gate-snapshot.json` records the
job accounting; `hosted-api-snapshot.json` retains the corresponding API observation.
These are dated observations, not an assertion about future/current job state.

The observed PR #74 preview was `bd39429589459c7e322b3b094ad345795d1ad1b1`, with
parents `009f142671e9c45aab8bb97e9d215f0379c9a0a1` and `f0d6fe41343336e9ff7bbb88af9fbf660b9ff5a6`.
Its tree equals the qualified source tree. That equality does not replace the
remaining hosted execution, checkout-log identity, original-artifact and current
review checks required before integration. The monitor remains separate from this
immutable local cohort. Concurrent EM22/MS-DOS PR #73 has its own supplier and
qualification boundary.

## Files

| File | Contents |
|---|---|
| `cowgol-sdk-linux-x86_64-f0d6fe41.zip` | Original completed local SDK archive, unchanged |
| `local-linux-x86_64-f0d6fe41-receipt.json` | Original official execution receipt |
| `local-linux-x86_64-f0d6fe41-execution.zip` | All 232 raw command logs, outer log, receipt, actual consumer images/emitted C, fixture/control inputs |
| `local-linux-x86_64-f0d6fe41-independent-audit.json` | Independent source, package, execution and control audit |
| `focused-controls-f0d6fe41-receipt.json` | Original exact-source 39-method receipt |
| `focused-controls-f0d6fe41-logs.zip` | All focused suite stdout/stderr and receipt |
| `failed-local-linux-x86_64-c54e7b9e.zip` | Original incomplete cohort, original SDK ZIP, 146 logs, receipt, independent audit and consumer outputs |
| `diagnostic-only-c54e7b9e-continuation.zip` | Explicitly diagnostic scratch script/receipt, 94 logs and consumer outputs |
| `historical-focused-controls.zip` | Original 38-method `38145101` and 39-method `c54e7b9e` receipts/logs |
| `hosted-gate-snapshot.json`, `hosted-api-snapshot.json`, `hosted-expected-jobs.json` | Dated exact-candidate pending hosted state and expected matrix |
| `source-preview-identity.json` | Qualified source/preview commit and tree relationship |
| `manifest.json` | Byte size and SHA-256 of every evidence file except the index itself |

Every evidence ZIP also contains a member index with byte size and SHA-256. ZIPs
retain original file bytes; concise ASCII directory names inside execution ZIPs
map the original input/output/control locations. Absolute paths in raw logs and
receipts are retained unchanged. Producer checkouts and redundant build trees are
omitted because the committed source is recoverable from Git.

## Retained failures and reference policy

The official `c54e7b9e` run built valid identical SDK archives, recorded 34 fixture
passes and stopped on the 35th execution: `nested-calls.good` had CRLF while native
stdout had LF. Its original failed receipt was preserved without alteration. It
reached no failure controls or relocation. The owning native harness compares text
and the existing EM harness canonicalizes expected reference CRLF. The final new
harnesses now canonicalize **only expected `.good` CRLF to LF**; actual stdout is
still compared byte-for-byte, with exit status zero and empty stderr required.
Raw expected-reference hashes and the declared comparison policy remain recorded.

A separate scratch diagnostic continuation of the old SDK passed 18 executions and
10 controls to check later behavior before the final fix. Its receipt explicitly
says `diagnosticOnly: true` and `officialQualificationPassed: false`. Those results
are not part of the final cohort and do not turn the old official failure into a
pass. Earlier source-copy (`8ae36620`) and Ninja-goal (`38145101`) failures are
already retained in the parent report directory.

## Scope limits

These bytes demonstrate local Linux x86_64 behavior. They do not claim hosted
Linux AArch64 or native Intel/Apple Silicon macOS completion, a versioned release,
Windows-native delivery, full-EM/browser delivery, publisher authenticity or
package-wide dependency closure. `defaultPayloadPolicySatisfied` remains false.
Python and the installed C provider/OS SDK remain external prerequisites.
Same-producer ZIP repeatability does not establish cross-directory or cross-host
native byte reproducibility. The independent audit rehashed seven provider/runtime
files but did not independently recompute the recorded provider header trees.
