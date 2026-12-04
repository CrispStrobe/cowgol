# Historical native Linux AArch64 SDK qualification — 3 December 2026

The original [Linux AArch64 job 144494921547](https://github.com/CrispStrobe/cowgol/actions/runs/47174042989/job/144494921547)
passed on the `ubuntu-24.04-arm` hosted runner. Its actual checkout was merge
preview `bd39429589459c7e322b3b094ad345795d1ad1b1`, with parents `009f1426` and
candidate `f0d6fe41343336e9ff7bbb88af9fbf660b9ff5a6`. Both candidate and preview
have exact source tree `af8b94c346d2ae3291ecf653167587430f0746d0`.

This is retained evidence for that earlier candidate. It does not qualify the
subsequent Apple SDK selection repair at `2aee6396`, another platform or the
complete PR gate. The full job log, original uploaded ZIP and API observations
remain unchanged; the independent audit reads their original bytes.

## Original artifact and SDK bytes

| Item | Size | SHA-256 |
| --- | ---: | --- |
| Original GitHub artifact `15762547920` | 1,666,429 bytes | `bc8cb45608bfd65fb19d9d089bdf9eb7d3ff4657a53ec47755f280ff771df23f` |
| Each enclosed SDK ZIP | 758,108 bytes | `873c3ea0ce6f858cde228433ea95a2dc5a0035afd0c9d7ab686c161a4510509c` |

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
and 22 driver control methods passing on this earlier candidate.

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

- [Original uploaded artifact](original-artifact-15762547920.zip), retaining both SDK ZIPs and all execution logs.
- [SDK receipt](sdk-receipt.json) and [independent audit](independent-audit.json).
- [Complete job log](full-job-144494921547.log) and [job API snapshot](job-api-snapshot.json).
- [Artifact API metadata](artifact-api-metadata.json) and [original download audit](artifact-download-audit.json).
- [Independent audit script](audit-hosted-aarch64.py) and [file manifest](manifest.json).

The audit requires the repository's pinned Dulwich dependency and access to the
original preview Git object. From a checkout containing that object:

```sh
sdk_evidence_dir=reports/desktop-sdk-20261203/hosted-linux-aarch64-f0d6
python3 "$sdk_evidence_dir/audit-hosted-aarch64.py" \
  --repository . \
  --artifact "$sdk_evidence_dir/original-artifact-15762547920.zip" \
  --metadata "$sdk_evidence_dir/artifact-api-metadata.json" \
  --job-metadata "$sdk_evidence_dir/job-api-snapshot.json" \
  --job-log "$sdk_evidence_dir/full-job-144494921547.log" \
  --output /tmp/cowgol-historical-arm64-audit.json
```
