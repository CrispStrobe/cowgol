# Native Linux AArch64 SDK qualification — exact b6f09511

The original [Linux AArch64 job 144534715648](https://github.com/CrispStrobe/cowgol/actions/runs/47185085454/job/144534715648)
passed on the `ubuntu-24.04-arm` hosted runner. Its actual checkout was merge
preview `a97a731963c29822adfaa33318379e9234b9e6aa`, with parents `009f1426` and
candidate `b6f0951188ecd6ca52b7c9b35bdfedc9299471f3`. Both candidate and preview
have exact source tree `bb512d66368bed3f42ea075525b5ae8d64a8867e`.

This audit qualifies the Linux AArch64 desktop job for exact candidate
`b6f09511` and its tested source tree. The other desktop platforms and complete
PR gate require their separate successful evidence. The full job log, original
uploaded ZIP and API observations remain unchanged; the independent audit reads
their original bytes.

## Direct SDK download

Download **[cowgol-sdk-linux-aarch64-b6f09511.zip](cowgol-sdk-linux-aarch64-b6f09511.zip)** — **758,508 bytes**, SHA-256
`ae4f9032afd2c56b54dce293708334c36170ca6b1f41dbb2a549dbd107f323a4`. This is the unchanged `sdk-a.zip` member of the original
hosted artifact, verified against both the original receipt and independent audit.
The convenient filename identifies candidate `b6f09511`; the internal manifest
retains executed preview `a97a731963c29822adfaa33318379e9234b9e6aa` and the shared candidate tree.

Use this package on **Linux aarch64 with Python 3.10+**. Native output uses
the installed Clang/LLD/compiler-rt/static-musl provider, including its development
headers and runtime archives. Those C toolchain components and Python are external
prerequisites and are not redistributed in this ZIP. The downloaded Cowgol stages
are already built; consuming the SDK needs no source checkout or bootstrap build.

Extract all files while preserving executable modes, then verify and compile the
included example:

```sh
unzip cowgol-sdk-linux-aarch64-b6f09511.zip -d cowgol-sdk-linux-aarch64-b6f09511
cd cowgol-sdk-linux-aarch64-b6f09511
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

## Original artifact and SDK bytes

| Item | Size | SHA-256 |
| --- | ---: | --- |
| Original GitHub artifact `15765032252` | 1,667,282 bytes | `8795f1bc5fcb70de440feee6172cc7f1f071b9113cb2549d6167b7c1102f806c` |
| Each enclosed SDK ZIP | 758,508 bytes | `ae4f9032afd2c56b54dce293708334c36170ca6b1f41dbb2a549dbd107f323a4` |

The original artifact matches GitHub's size and digest. Its `archives/sdk-a.zip`
and `archives/sdk-b.zip` are byte-identical and preserve all 25 ZIP members,
including 24 mandatory payloads, regular-file modes and fixed timestamps.
The archive and build record bind the actual preview commit and tree.

The independent audit compared all 1,017 non-report source records with their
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

- [Original uploaded artifact](original-artifact-15765032252.zip), retaining both SDK ZIPs and all execution logs.
- [SDK receipt](sdk-receipt.json) and [independent audit](independent-audit.json).
- [Complete job log](full-job-144534715648.log) and [job API snapshot](job-api-snapshot.json).
- [Artifact API metadata](artifact-api-metadata.json) and [original download audit](artifact-download-audit.json).
- [Independent audit script](audit-hosted-aarch64.py) and [file manifest](manifest.json).

The audit requires the repository's pinned Dulwich dependency and access to the
original preview Git object. From a checkout containing that object:

```sh
sdk_evidence_dir=reports/desktop-sdk-20261203/hosted-linux-aarch64-b6f09511
python3 "$sdk_evidence_dir/audit-hosted-aarch64.py" \
  --repository . \
  --artifact "$sdk_evidence_dir/original-artifact-15765032252.zip" \
  --metadata "$sdk_evidence_dir/artifact-api-metadata.json" \
  --job-metadata "$sdk_evidence_dir/job-api-snapshot.json" \
  --job-log "$sdk_evidence_dir/full-job-144534715648.log" \
  --output /tmp/cowgol-b6-arm64-audit.json
```
