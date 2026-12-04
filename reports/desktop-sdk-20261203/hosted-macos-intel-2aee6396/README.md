# Failed hosted Intel macOS controls — 2aee6396

**This required hosted desktop SDK job failed before native source compilation or
SDK consumption.** No artifact was produced. The original failure record, complete
job log, API observation and checkout/tree evidence are preserved here.

## Exact attempt

- Candidate: `2aee6396f4ab462b080ed3ae7838b05692cbe29e`.
- Executed PR preview: `ff17e00444117dd8e4c00a148f4146b7baf04932`.
- Shared tree: `55e8c8634b8b4a58027b042ca694337be8a0b80e`.
- Workflow run: `47180565553`.
- Job: `144518350728`, `desktop-cgen-macos-x86_64`, conclusion `failure`.
- Original failure observation: 3 December 2026, 19:20:48 UTC.

The full log is 48,756 bytes, SHA-256
`449be70dd4f1cc3cc71a80c91e1ef7fa666fb8d889482c93ff77dd893819e655`.
Its checkout identity matches the preview and exact candidate tree. The preview
parents are recorded in `initial-preview-identity.json`.

## What ran and failed

The five Apple identity/parser controls passed, followed by all 12 producer
controls. The driver suite ran 26 methods and reported **four assertion failures
across two methods**. One method checked explicit installed-SDK selection; the
other contained settings/version/selection mutation subtests.

The mock expected the temporary SDK's `/var/...` spelling. The driver passed its
resolved `/private/var/...` path to `-isysroot`, as shown in all four assertion
tracebacks. `inspection.json` binds this diagnosis to the exact test, driver and
workflow Git objects. This is a test expectation mismatch; the failed assertions
did not establish a native compilation or runtime failure.

The job stopped in the focused-control step. GitHub marked native source
qualification, runtime behavior tests and extracted/relocated SDK consumption as
**skipped**. The final upload step failed because no receipt/package files had
been created, and the artifact API returned an empty list. No artifact ZIP is
invented for this attempt.

A corrected test expectation must be verified on a new candidate. This appendix
retains the original failure without reclassifying it as passed. Earlier `f0d6fe41`
source-only Intel or full Linux AArch64 evidence and the separate local `2aee6396`
Linux pass do not qualify this failed hosted job.

## Preserved files

| File | Content |
|---|---|
| `failure-report.json` | Original dated failure report with job/step/API state |
| `full-job-144518350728.log` | Complete unchanged hosted job log |
| `api-snapshot.json` | Original exact-candidate API observation |
| `initial-preview-identity.json` | Candidate, preview, tree and parent identities |
| `job-log-audit.json` | Original full-log digest and checkout identity accounting |
| `inspection.json` | Read-only verification of failure counts, source identity and skipped stages |
| `manifest.json` | Byte size and SHA-256 of every other file in this appendix |

The older `f0d6fe41` and local `2aee6396` appendices remain unchanged.

## Test-only path-alias witness

The original failed hosted attempt above remains unchanged. The added
`path-alias-witness/` files preserve a separate **synthetic red/green regression**
run on Linux. They are not native Apple execution evidence.

The witness makes mocked `xcrun` return an SDK path whose parent is a symlink.
With the unresolved expected path spelling retained, the targeted test fails
with the same canonical-path mismatch. The corrected mock expects
`installed.resolve()`, while mocked `xcrun` still returns the alias spelling.
The complete 26-method consumer suite then passes. Both original stdout/stderr
pairs, the receipt and exact test-only patch are retained without modification.

The fix is public at `b6f0951188ecd6ca52b7c9b35bdfedc9299471f3`, tree
`bb512d66368bed3f42ea075525b5ae8d64a8867e`. Only the test file and parent report
changed from `2aee6396`; production code is byte-identical. The green test-source
hash matches that public commit. The red test-source hash is reproduced by
reverting only the mock's expected path spelling while retaining the new witness.
`path-alias-witness-inspection.json` records these comparisons and original log
hash verification.

The current frozen candidate's focused-control run is separate from this witness.
No new 51-execution local SDK cohort is claimed here: the existing complete local
Linux proof stays bound to `2aee6396`. A successful hosted macOS result must be
established by its own exact-candidate job and evidence.
