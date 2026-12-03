# Hosted attempt on f0d6fe41: Intel macOS source cohort

**The overall desktop SDK job failed.** Its earlier native Apple original-source
cohort completed successfully and is preserved here as a bounded result. The
extracted/relocated SDK step was skipped; this artifact contains no desktop SDK
package or SDK consumer receipt.

## Source and original artifact

- Candidate: `f0d6fe41343336e9ff7bbb88af9fbf660b9ff5a6`.
- Executed PR preview: `bd39429589459c7e322b3b094ad345795d1ad1b1`.
- Shared tree: `af8b94c346d2ae3291ecf653167587430f0746d0`.
- Workflow run: `47174042989`; job: `144494920779`, `desktop-cgen-macos-x86_64`.
- Original artifact: `15762725945`, `desktop-cgen-macos-x86_64-evidence`.
- Original ZIP: 965,893 bytes, SHA-256
  `f021d5edefb257adf074024b686a174989965b828ee0d24104c3cd623185bc0b`.

The original archive is unchanged. Its size, digest and candidate identity match
the preserved GitHub artifact API response. The complete job log, original source
receipt, download metadata and relevant job API snapshot are retained separately
for direct review. Expiring signed download URLs are omitted; stable artifact and
tool-file identifiers remain recorded.

## Independently checked source-only result

The source receipt reports macOS 15.7.9 on native x86_64, runner architecture X64,
Apple Clang 17.0.0 from Xcode 16.4 and macOS SDK 15.5. Provider records agree with the
uploaded host-toolchain record. The audit bound all **652 declared source inputs**
and **76 graph inputs** to the exact Git tree, and checked all **462 raw stdout/
stderr logs** for the **231 commands** reported with exit status zero.

All **46 actual fixture Mach-O files** are present. An independent parser checked
their x86_64 executable headers, bounded load commands, executable entry segments,
macOS build metadata, `/usr/lib/dyld` and sole `/usr/lib/libSystem.B.dylib`
dependency. The audit rechecked image and generated-C hashes, expected reference
hashes, exact stdout, empty stderr and the declared expected-only CRLF-to-LF
reference policy. Only `nested-calls` required that reference canonicalization.

The source build completed **77 actions**. The receipt records **four three-way
bootstrap fixed points and eight compiler-image identities**. Their recorded
bootstrap hashes match the exact Git source. The eight compiler executables and
the generated compiler C files were **not uploaded**, so their original bytes
could not be independently rehashed in this artifact audit. The 46 fixture images
were independently parsed; no macOS binary was executed on the Linux auditor.
External Apple compiler, archiver and SDK bytes were also unavailable for rehashing.

## Failure and scope

After the source harness printed its successful completion, the separate
`tests/test_cgen_file_runtime.py` setup failed while compiling the checked-in
frontend bootstrap: `fatal error: 'stdlib.h' file not found`. It executed **zero
runtime test methods** and the workflow step exited with status **5**. GitHub
records the overall job as `failure` and the SDK extraction/relocation step as
`skipped`.

The workflow selects an Xcode Clang but does not export the selected `SDKROOT`;
the successful source harness supplies that SDK path only in its own subprocess
environment. This is the diagnosis inferred from the exact source/workflow and
job log. A corrected run must provide its own evidence; this failed job is not
reclassified as passed.

This appendix does not establish Apple Silicon success, a completed 22-job gate,
SDK release publication or complete dependency closure. The immutable top-level
local Linux evidence remains unchanged. This directory has its own `manifest.json`
covering every other file by byte size and SHA-256.
