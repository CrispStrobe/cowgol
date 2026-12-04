# Apple Silicon macOS source and SDK qualification — exact b6f09511

The [Apple Silicon macOS desktop job 144554128594](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144554128594)
passed both its source-build and extracted-SDK cohorts. The actual checkout was
`a97a731963c29822adfaa33318379e9234b9e6aa`, whose parents are `009f1426` and
candidate `b6f0951188ecd6ca52b7c9b35bdfedc9299471f3`. Candidate and preview share
exact tree `bb512d66368bed3f42ea075525b5ae8d64a8867e`.

The workflow selects `macos-15`. The observed runner image is
`macos-15-arm64`; both the provider and SDK receipts identify native
`Darwin/arm64`, runner architecture `ARM64`, and translated-process status `0`.
The recorded host is macOS 15.8.2 (build 24H232), using Apple Clang 17.0.0,
Xcode 16.4 and selected macOS SDK 15.5. The actual uploaded binaries independently
identify ARM64, with CPU type `0x0100000c` and subtype `0`.

This audit qualifies only the Apple Silicon macOS desktop job for that exact candidate.
The other platforms and complete PR gate require their separate evidence.

## Direct SDK download

Download **[cowgol-sdk-macos-arm64-b6f09511.zip](cowgol-sdk-macos-arm64-b6f09511.zip)** — **340,958 bytes**, SHA-256
`df5e77faf9546e90a9a797fa97ac9daec5aae56d5235a1ba80cc680ac5daeff0`. This is the unchanged `sdk-a.zip` member of the original
hosted artifact, verified against both the original receipt and independent audit.
The convenient filename identifies candidate `b6f09511`; the internal manifest
retains executed preview `a97a731963c29822adfaa33318379e9234b9e6aa` and the shared candidate tree.

Use this package on **Apple Silicon macOS with Python 3.10+**. The packaged native
compiler images declare **macOS 15.0** as their minimum. Native output requires
an installed native Apple Clang and the macOS SDK selected by `xcrun`; pass the
compiler explicitly as shown below. The hosted qualification used macOS 15.8.2,
Xcode 16.4 and SDK 15.5. The Apple compiler, OS SDK and Python are external
prerequisites and are not redistributed in this ZIP.

Extract all files while preserving executable modes, then verify and compile the
included example:

```sh
unzip cowgol-sdk-macos-arm64-b6f09511.zip -d cowgol-sdk-macos-arm64-b6f09511
cd cowgol-sdk-macos-arm64-b6f09511
python3 bin/cowgol --verify
python3 bin/cowgol examples/helloworld.cow -o /tmp/cowgol-hello --cc /usr/bin/clang
/tmp/cowgol-hello
```

C generation works without an installed final C provider:

```sh
python3 bin/cowgol examples/helloworld.cow --emit c -o /tmp/cowgol-hello.c
```

Keep the complete extracted directory and its notice files together; it may be
moved. These are the qualified SDK bytes retained with this evidence, not a new
versioned release or a claim of complete external dependency closure. See the
[desktop SDK guide](https://github.com/CrispStrobe/cowgol/blob/b6f0951188ecd6ca52b7c9b35bdfedc9299471f3/doc/desktop-sdk.md) for provider configuration and
supported options.

## Attempt history

This is the successful second attempt of the native Apple Silicon job. The
original job `144534715080` was cancelled after hosted-runner capacity failed
to acquire a runner; it never executed the compiler or SDK tests. Retry
`144554128594` ran on an actual ARM64 host and passed. The original cancellation
and subsequent successful result remain separate records in the workflow history.

The artifact was fetched through GitHub while the local workspace was unavailable.
After workspace recovery, the original bytes were materialized without repacking
and the complete independent audit ran against the restored public source objects.
No byte-inspection pass was inferred from the opaque download reference alone.

## Original bytes

| Item | Size | SHA-256 |
| --- | ---: | --- |
| Original GitHub artifact `15768873628` | 1,783,433 bytes | `1ef3a3983820a8cd602a0fa73b4a9b861ff8dd9d23c1b2ce2e50f93a002a24bf` |
| Each enclosed SDK ZIP | 340,958 bytes | `df5e77faf9546e90a9a797fa97ac9daec5aae56d5235a1ba80cc680ac5daeff0` |

The original artifact matches GitHub's recorded size and digest. Both SDK ZIPs
are byte-identical and contain 22 members, including 21 mandatory payloads.
All payload bytes, sizes, executable modes and fixed archive timestamps were
independently checked. The driver, sample, Cowgol notice and runtime comprise
15 payloads copied exactly from the committed sources.

## Separate source and SDK builds

| Cohort | Evidence independently checked |
| --- | --- |
| Original-source Cgen build | 652 declared source-input hashes; 76 build-graph source hashes; four committed-bootstrap fixed-point records; 77 completed build actions; eight source compiler-image records; 46 actual fixture Mach-O images and generated C files; 231 command records and 462 complete stdout/stderr files. |
| Extracted and relocated SDK | 1,017 source records and eight internal source symlinks; four actual packaged compiler Mach-O images; four committed-bootstrap fixed-point records; two identical archives; 51 native executions; ten controls; 116 command records and 232 complete stdout/stderr files. |

The source fixture images and packaged compiler images were parsed independently
from the original uploaded bytes. All 50 are thin little-endian ARM64 Mach-O
executables with valid load-command bounds and entry points inside executable
file segments. Their only recorded library is `/usr/lib/libSystem.B.dylib`,
with `/usr/lib/dyld` as loader, one macOS version declaration, and no runtime
search-path or loader-environment commands.

The source and SDK producers have distinct build roots. The audit binds their
fixed-point records to the same committed bootstrap C hashes. It does not require
or claim byte equality between native compiler images from those separate roots.
The eight original-source compiler images and raw compiler-generation C files
were not uploaded; their recorded identities remain source-bound and corroborated
by successful build logs rather than independently rehashed here.

All 46 source-cohort fixture images match their recorded image identities, and
their generated C hashes match the actual uploaded C files. All 97 program
executions across the two cohorts returned zero, produced exactly the expected
stdout and had empty stderr. Every command-log hash was rechecked: 694 files
across 347 commands. The raw expected-output hashes are retained. Only the
existing `nested-calls.good` reference uses the recorded CRLF-to-LF conversion;
actual stdout is compared without normalization.

## SDK consumption and controls

The SDK receipt records consumption after hiding the producer, then successful
relocation and repeated representative execution. The 51 native executions
comprise the extracted sample, the complete 46-fixture suite, and relocated
sample recovery, arithmetic, Unicode arguments and binary file I/O. The
exact-source harness checks the final binary round trip against `00 7f 80 ff`.

All ten controls passed: standalone C emission without a final provider; missing
compiler; malformed Cowgol; an included-source destination alias; failed final
compiler; false success with invalid native bytes; wrong CPU image; corrupt
runtime; missing runtime; and wrong-host manifest. Expected refusals and reported
preserved-output hashes were independently checked. The uploaded wrong-CPU image
retains the source sample's other bytes; restoring its documented CPU field
reproduces the successful Apple Silicon sample's receipt hash.

The full job log also records 43 focused control methods (five Apple-host,
12 producer and 26 driver methods) and all three native Cgen file-runtime
regression methods passing. The selected `SDKROOT` is present in the workflow
runtime-test environment, and the standalone driver selects its SDK explicitly.

## Provider and inspection limits

Both cohorts record the same Apple provider identity. Compiler and archiver
hash records agree with both host-toolchain records. Their build-graph source
hashes match the exact Git tree. The selected SDK path, version and both settings
hashes are retained. External Apple tools, SDK contents and system runtime bytes
were not uploaded and were not independently rehashed. The settings records do
not constitute a complete Apple SDK content or licence audit.

The archive includes the 46 source-fixture binaries and four packaged compiler
binaries. It does not include all SDK consumer binaries, emitted standalone C,
the final SDK-consumer `result.bin`, the eight original-source compiler binaries
or their raw fixed-point C outputs. Claims involving those unavailable bytes
remain tied to the exact-source harness receipts and complete command logs.
No macOS executable was replayed on the Linux auditor.

Package and source hashes establish consistency, not publisher authenticity.
`defaultPayloadPolicySatisfied` remains false. Same-producer repeated archive
equality does not imply cross-directory or cross-host reproducibility. This job
does not establish other platforms, release publication or a completed
overall PR gate.

## Preserved files and reproduction

- [Original uploaded artifact](original-artifact-15768873628.zip), including both SDK ZIPs, source fixture images and all command logs.
- [Source-cohort receipt](source-receipt.json), [SDK receipt](sdk-receipt.json) and [source host-toolchain record](source-host-toolchain.json).
- [Independent audit](independent-audit.json) and [audit script](audit-hosted-macos-arm64.py).
- [Full job log](full-job-144554128594.log), [job API snapshot](job-api-snapshot.json), [artifact API metadata](artifact-api-metadata.json) and [download observation](artifact-download-audit.json).
- [Latest-attempt jobs response](latest-attempt-jobs-api-response.json), preserved as returned by the GitHub connector.
- [File manifest](manifest.json).

The job API snapshot retains the connector's returned job object alongside the
explicit expected-source inputs; it is not a fabricated full REST job record.
The artifact API metadata and original job log are preserved separately. The
log retains its original UTF-8 BOM and has SHA-256
`c357d67d4f4864d14a7f774dc2ec25afe26ccc83036ad4d1961f33f422d91f0f`.

The audit uses the repository's pinned Dulwich dependency and the exact preview
Git object. From a checkout containing that object:

```sh
sdk_evidence_dir=reports/desktop-sdk-20261203/hosted-macos-arm64-b6f09511
python3 "$sdk_evidence_dir/audit-hosted-macos-arm64.py" \
  --repository . \
  --artifact "$sdk_evidence_dir/original-artifact-15768873628.zip" \
  --metadata "$sdk_evidence_dir/artifact-api-metadata.json" \
  --job-metadata "$sdk_evidence_dir/job-api-snapshot.json" \
  --job-log "$sdk_evidence_dir/full-job-144554128594.log" \
  --output /tmp/cowgol-b6-arm64-macos-audit.json
```
