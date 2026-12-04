# Native Linux AArch64 SDK qualification — exact 71aa269a

The original [Linux AArch64 job 144609764959](https://github.com/CrispStrobe/cowgol/actions/runs/47205873031/job/144609764959)
passed on the `ubuntu-24.04-arm` hosted runner. Its actual checkout was merge
preview `5534738ee28d4a86f6fc94ae1e361c88c1d6dbfe`, with parents `409f5d9c` and
candidate `71aa269a619744eb1392bc564a9854133b87d4e6`. Both candidate and preview
have exact source tree `2f98ed322efcd55cf3c81fd030b0984b093b574b`.

This audit qualifies the Linux AArch64 desktop job for exact candidate
`71aa269a` and its tested source tree. The other desktop platforms and complete
PR gate require their separate successful evidence. The full job log, original
uploaded ZIP and API observations remain unchanged; the independent audit reads
their original bytes.

## Direct SDK download

Download **[cowgol-sdk-linux-aarch64-71aa269a.zip](cowgol-sdk-linux-aarch64-71aa269a.zip)** — **758,606 bytes**, SHA-256
`419eb7ae3038f3131b846420a000bf198d86dc246a212b6d0e696b17812a368e`. This is the unchanged `sdk-a.zip` member of the original
hosted artifact, verified against both the original receipt and independent audit.
The convenient filename identifies candidate `71aa269a`; the internal manifest
retains executed preview `5534738ee28d4a86f6fc94ae1e361c88c1d6dbfe` and the shared candidate tree.

Use this package on **Linux aarch64 with Python 3.10+**. Native output uses
the installed Clang/LLD/compiler-rt/static-musl provider, including its development
headers and runtime archives. Those C toolchain components and Python are external
prerequisites and are not redistributed in this ZIP. The downloaded Cowgol stages
are already built; consuming the SDK needs no source checkout or bootstrap build.
This hosted job used Ubuntu 24.04 ARM64 with Clang and LLD 18.1.3. It does not
establish a universal minimum Linux kernel or support for every distribution.
Keep project sources and outputs outside the SDK directory: its verified inventory
rejects additional files. `--describe` prints the validated recorded manifest;
it does not probe whether the current C provider is installed.

Extract all files while preserving executable modes, then verify and compile the
included example:

```sh
unzip cowgol-sdk-linux-aarch64-71aa269a.zip -d cowgol-sdk-linux-aarch64-71aa269a
cd cowgol-sdk-linux-aarch64-71aa269a
python3 bin/cowgol --verify
python3 bin/cowgol examples/helloworld.cow -o /tmp/cowgol-hello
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
`31dfa754` with main `409f5d9c`, which integrated PR #73. The copied SDK driver,
runtime and desktop workflow remain unchanged from the earlier b6 candidate,
but this artifact independently binds the integrated source inventory and preview.
Earlier b6 passes and the superseded 31df control run remain historical evidence;
none was relabelled as an execution result for this candidate.

## Original artifact and SDK bytes

| Item | Size | SHA-256 |
| --- | ---: | --- |
| Original GitHub artifact `15775888040` | 1,667,561 bytes | `129cfa0f7d313a0eb177476a7d86fbd6da463ccac373f95820560c279e19a097` |
| Each enclosed SDK ZIP | 758,606 bytes | `419eb7ae3038f3131b846420a000bf198d86dc246a212b6d0e696b17812a368e` |

The original artifact matches GitHub's size and digest. Its `archives/sdk-a.zip`
and `archives/sdk-b.zip` are byte-identical and preserve all 25 ZIP members,
including 24 mandatory payloads, regular-file modes and fixed timestamps.
The archive and build record bind the actual preview commit and tree.

The independent audit compared all 1,018 non-report source records with their
Git blob bytes, including eight retained internal symlink targets. It compared
18 copied payloads directly with committed sources, including the driver,
runtime headers, Cowgol notice, musl notice and compiler-rt notice.

All four actual packaged compiler images are little-endian ELF64 AArch64
executables (`e_machine = 183`, `ET_EXEC`). Their program-header bounds and
executable entry points were inspected independently. None contains a dynamic
segment or interpreter segment. Four bootstrap fixed-point records match the
committed bootstrap C hashes, and both successful producer logs report the same
records and archive identity.

## Native execution and refusal evidence

The actual receipt identifies `Linux/aarch64`, runner architecture `ARM64`, and
51 native program executions: the extracted SDK sample, all 46 fixtures in the
owning `tests/build.py` list, and four representative executions after relocation.
The audit rehashed all 232 stdout/stderr log files for the 116 recorded commands.
Every native execution returned zero with empty stderr and exactly the expected
stdout. All 46 original reference hashes were checked; only the existing
`nested-calls.good` reference used the recorded CRLF-to-LF conversion. Actual
stdout was not normalized.

All 10 controls completed. They cover standalone C emission with no final
provider, a missing final compiler, malformed Cowgol, an included-source output
alias, an explicitly failed compiler, false success with invalid native bytes,
a wrong CPU image, corrupt runtime, missing runtime and a wrong-host manifest.
The independent audit checked each expected refusal and the reported retained
output hash. The retained wrong-architecture image is an ELF64 x86-64 image;
reversing its documented CPU-field mutation reproduces the successful ARM64
sample's receipt hash.

The exact-source harness also records that its producer was hidden before
consumption, the SDK was relocated, old paths remained absent, and a binary
file round trip produced `00 7f 80 ff`. The job log separately records 12 producer
and 26 driver control methods passing on this exact candidate.

## Inspection limits

The uploaded artifact contains the four packaged compiler binaries, complete
command logs, control providers, the wrong-architecture control image, receipts
and both original SDK ZIPs. It does not contain every generated consumer binary,
raw compiler-generation C file, installed provider file, emitted standalone C
file or final `result.bin`. Those unavailable bytes were not independently
rehashed. Consumer execution, relocation, preserved outputs, C emission and the
binary round trip are supported by the successful exact-source harness receipt
and its complete hashed logs; no replay or emulator run is claimed here.

Recorded provider/runtime/header inventories agree across the package and build
record, but the original hosted provider files were unavailable for a fresh
content audit. Package hashes establish consistency rather than publisher
authenticity. `defaultPayloadPolicySatisfied` remains false, and repeated ZIP
equality describes the same producer, not cross-host reproducibility.

## Files and reproduction

- [Original uploaded artifact](original-artifact-15775888040.zip), retaining both SDK ZIPs and all execution logs.
- [SDK receipt](sdk-receipt.json) and [independent audit](independent-audit.json).
- [Complete job log](full-job-144609764959.log), [original job API response](original-job-api.json) and [audit-input job API snapshot](job-api-snapshot.json).
- [Artifact API metadata](artifact-api-metadata.json) and [original download audit](artifact-download-audit.json).
- [Independent audit script](audit-hosted-aarch64.py) and [file manifest](manifest.json).

The original download observation predates the independent audit; its pending
audit field is retained as originally captured. The completed audit result above
records the subsequent byte inspection. The audit-input job snapshot wraps the
unchanged full API job record with explicit expected source identities; both are
independently checked against the Git objects and actual artifact record.

The audit requires the repository's pinned Dulwich dependency and access to the
original preview Git object. From a checkout containing that object:

```sh
sdk_evidence_dir=reports/desktop-sdk-20261203/hosted-linux-aarch64-71aa269a
python3 "$sdk_evidence_dir/audit-hosted-aarch64.py" \
  --repository . \
  --artifact "$sdk_evidence_dir/original-artifact-15775888040.zip" \
  --metadata "$sdk_evidence_dir/artifact-api-metadata.json" \
  --job-metadata "$sdk_evidence_dir/job-api-snapshot.json" \
  --job-log "$sdk_evidence_dir/full-job-144609764959.log" \
  --artifact-id 15775888040 --run-id 47205873031 --job-id 144609764959 \
  --output /tmp/cowgol-71aa-arm64-audit.json
```
