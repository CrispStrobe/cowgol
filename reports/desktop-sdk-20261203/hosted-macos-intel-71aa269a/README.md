# Intel macOS source and SDK qualification — exact 71aa269a

The [Intel macOS desktop job 144609764151](https://github.com/CrispStrobe/cowgol/actions/runs/47205873031/job/144609764151)
passed both its source-build and extracted-SDK cohorts. The actual checkout was
`5534738ee28d4a86f6fc94ae1e361c88c1d6dbfe`, whose parents are `409f5d9c` and
candidate `71aa269a619744eb1392bc564a9854133b87d4e6`. Candidate and preview share
exact tree `2f98ed322efcd55cf3c81fd030b0984b093b574b`.

The workflow selects `macos-15-intel`. The observed runner image is named
`macos-15`; the actual provider and SDK receipts independently identify native
`Darwin/x86_64` with runner architecture `X64` and no translated process. The
recorded host is macOS 15.7.9, using Apple Clang 17.0.0 and selected macOS SDK
15.5. These are observed identities from this job, not an assumption based on
the runner label.

This audit qualifies only the Intel macOS desktop job for that exact candidate.
The other platforms and complete PR gate require their separate evidence.

## Direct SDK download

Download **[cowgol-sdk-macos-x86_64-71aa269a.zip](cowgol-sdk-macos-x86_64-71aa269a.zip)** — **321,807 bytes**, SHA-256
`78cce020a8139d69ac5c4d9f3904a9ecf527dff0f6e1c3a09fc07859f9e8234e`. This is the unchanged `sdk-a.zip` member of the original
hosted artifact, verified against both the original receipt and independent audit.
The convenient filename identifies candidate `71aa269a`; the internal manifest
retains executed preview `5534738ee28d4a86f6fc94ae1e361c88c1d6dbfe` and the shared candidate tree.

Use this package on **Intel macOS with Python 3.10+**. The packaged native
compiler images declare **macOS 15.0** as their minimum. Native output requires
an installed native Apple Clang and the macOS SDK selected by `xcrun`; pass the
compiler explicitly as shown below. The hosted qualification used macOS 15.7.9,
Xcode 16.4 and SDK 15.5. The Apple compiler, OS SDK and Python are external
prerequisites and are not redistributed in this ZIP. The macOS 15.0 minimum
above was read from every actual packaged stage image in this artifact; the
native hosted run itself used macOS 15.7.9. Keep project files and outputs outside
the SDK directory because verification rejects extra files. `--describe` prints
the validated recorded manifest, rather than checking the live C provider.

Extract all files while preserving executable modes, then verify and compile the
included example:

```sh
unzip cowgol-sdk-macos-x86_64-71aa269a.zip -d cowgol-sdk-macos-x86_64-71aa269a
cd cowgol-sdk-macos-x86_64-71aa269a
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
[desktop SDK guide](../../../doc/desktop-sdk.md) for provider configuration and
supported options.

## Integrated source identity

Candidate `71aa269a` normally merges the saved installer-fallback candidate
`31dfa754` with main `409f5d9c`, which integrated PR #73. The SDK implementation
and desktop workflow remain unchanged from b6, while the source inventory and
merge-preview identity are newly bound by this actual artifact. Earlier passes
remain evidence for their original candidates; none was transferred to this run.

## Original bytes

| Item | Size | SHA-256 |
| --- | ---: | --- |
| Original GitHub artifact `15774314789` | 1,762,978 bytes | `4fc46efeb961c8414b112afa10300fd6b901558c3b3599eb7ee2488858288aa2` |
| Each enclosed SDK ZIP | 321,807 bytes | `78cce020a8139d69ac5c4d9f3904a9ecf527dff0f6e1c3a09fc07859f9e8234e` |

The original artifact matches GitHub's recorded size and digest. Both SDK ZIPs
are byte-identical and contain 22 members, including 21 mandatory payloads.
All payload bytes, sizes, executable modes and fixed archive timestamps were
independently checked. The driver, sample, Cowgol notice and runtime comprise
15 payloads copied exactly from the committed sources.

## Separate source and SDK builds

| Cohort | Evidence independently checked |
| --- | --- |
| Original-source Cgen build | 653 declared source-input hashes; 76 build-graph source hashes; four committed-bootstrap fixed-point records; 77 completed build actions; eight source compiler-image records; 46 actual fixture Mach-O images and generated C files; 231 command records and 462 complete stdout/stderr files. |
| Extracted and relocated SDK | 1,018 source records and eight internal source symlinks; four actual packaged compiler Mach-O images; four committed-bootstrap fixed-point records; two identical archives; 51 native executions; ten controls; 116 command records and 232 complete stdout/stderr files. |

The source fixture images and packaged compiler images were parsed independently
from the original uploaded bytes. All 50 are thin little-endian x86-64 Mach-O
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
reproduces the successful Intel sample's receipt hash.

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
does not establish Apple Silicon, other platforms, release publication or a
completed overall PR gate.

## Preserved files and reproduction

- [Original uploaded artifact](original-artifact-15774314789.zip), including both SDK ZIPs, source fixture images and all command logs.
- [Source-cohort receipt](source-receipt.json), [SDK receipt](sdk-receipt.json) and [source host-toolchain record](source-host-toolchain.json).
- [Independent audit](independent-audit.json) and [audit script](audit-hosted-macos-intel.py).
- [Full job log](full-job-144609764151.log), [original job API response](original-job-api.json), [audit-input job snapshot](job-api-snapshot.json), [artifact API metadata](artifact-api-metadata.json) and [download observation](artifact-download-audit.json).
- [File manifest](manifest.json).

The original download observation predates the independent audit; any pending
audit status is retained as captured, alongside the subsequent successful audit.
The audit-input snapshot wraps the original full job API record with explicit
expected source identities; the raw API response is retained separately.

The audit uses the repository's pinned Dulwich dependency and the exact preview
Git object. From a checkout containing that object:

```sh
sdk_evidence_dir=reports/desktop-sdk-20261203/hosted-macos-intel-71aa269a
python3 "$sdk_evidence_dir/audit-hosted-macos-intel.py" \
  --repository . \
  --artifact "$sdk_evidence_dir/original-artifact-15774314789.zip" \
  --metadata "$sdk_evidence_dir/artifact-api-metadata.json" \
  --job-metadata "$sdk_evidence_dir/job-api-snapshot.json" \
  --job-log "$sdk_evidence_dir/full-job-144609764151.log" \
  --artifact-id 15774314789 --run-id 47205873031 --job-id 144609764151 \
  --output /tmp/cowgol-71aa-intel-macos-audit.json
```
