# Successful hosted Linux x86_64 SDK — 71aa269a

**The current Linux x86_64 SDK job passed, and its original archive and recorded
execution evidence passed independent inspection.** This appendix preserves
actual source-bound bytes from job 144609764759; it does not transfer an earlier
candidate's result or claim completion of the full 22-job gate.

## Direct SDK

Download [cowgol-sdk-linux-x86_64-71aa269a.zip](cowgol-sdk-linux-x86_64-71aa269a.zip):
**737,251 bytes**, SHA-256
`e2691b6f5278e97fbe02395e12ab7a5ccb90277817fea22083621de6d063d717`.
This is the unchanged `archives/sdk-a.zip` member of the original hosted artifact.
The filename identifies candidate 71aa; the internal manifest retains its actual
producing preview 5534738 and exact source tree.

Use it on **Linux x86_64 with Python 3.10+** and the installed native
Clang/LLD/compiler-rt/static-musl development provider, including its headers and
runtime archives. Those tools and Python remain external prerequisites.
Cowgol's four compiler stages are already built.

Extract all files while preserving executable modes:

```sh
unzip cowgol-sdk-linux-x86_64-71aa269a.zip -d cowgol-sdk-linux-x86_64-71aa269a
cd cowgol-sdk-linux-x86_64-71aa269a
python3 bin/cowgol --verify
python3 bin/cowgol examples/helloworld.cow -o /tmp/cowgol-hello
/tmp/cowgol-hello
```

C generation requires no final C provider:

```sh
python3 bin/cowgol examples/helloworld.cow --emit c -o /tmp/cowgol-hello.c
```

Keep the complete extracted directory and its notices together. Consumption
requires no Cowgol source checkout or bootstrap build. See the
[exact-source SDK guide](https://github.com/CrispStrobe/cowgol/blob/71aa269a619744eb1392bc564a9854133b87d4e6/doc/desktop-sdk.md)
for provider configuration. These retained qualified bytes are not a tagged
release or a claim of complete external dependency closure.

## Exact source and hosted identity

| Role | Identity |
| --- | --- |
| Implementation candidate | `71aa269a619744eb1392bc564a9854133b87d4e6` |
| Actual hosted preview | `5534738ee28d4a86f6fc94ae1e361c88c1d6dbfe` |
| Shared source tree | `2f98ed322efcd55cf3c81fd030b0984b093b574b` |
| Preview parents | main `409f5d9c2e1fbad4b3beace4f071c2b5613f13e0` + candidate 71aa |
| Workflow run | [47205873031](https://github.com/CrispStrobe/cowgol/actions/runs/47205873031) |
| Successful job | [144609764759](https://github.com/CrispStrobe/cowgol/actions/runs/47205873031/job/144609764759), `desktop-sdk-linux-x86_64` |
| Actual execution | 2026-12-03, 21:49:45–21:51:34 UTC |
| Original artifact | `15777640481`, `desktop-sdk-linux-x86_64-evidence` |

The original outer ZIP is **1,624,009 bytes**, SHA-256
`c1650dd69aa350876af3e4e2b0bd778190a16c2df43bc82684d7b1d9011787e7`,
matching GitHub's recorded size/digest and exact candidate/run metadata.
All 239 members were checked against the extracted bytes and ZIP CRCs. They
contain the receipt, 232 command logs, two SDK ZIPs and four control specimens.
Both 737,251-byte SDK ZIPs are byte-identical. This establishes repeatability
within that producer, not cross-directory or cross-host binary reproducibility.

## What the independent audit checked

The audit verified all 24 payload files, their sizes/hashes/modes/dates and
mandatory membership. It bound all 1,018 non-report source records to exact Git
objects, directly compared 18 copied source payloads, and checked 76 graph-source
and 95 consumer-input hash records. All eight tracked symlink records match Git.

The four packaged compiler images are physically present. They were independently
parsed as x86_64 static ELF64 executables with valid executable entry segments,
without dynamic/interpreter program segments. The four recorded fixed points
match the exact checked-in bootstrap hashes.

All 116 command records and 232 raw log hashes were checked. The 51 recorded native
executions comprise the 46 owning fixtures, initial Hello and four relocated
programs. Every recorded execution returned zero, produced exact expected stdout
and empty stderr. All 46 raw reference hashes were verified; only the expected
`nested-calls` reference required CRLF-to-LF canonicalization.

All ten controls passed. The audit checked nine rejection diagnostics, C emission
without the final provider, recorded preserved-output hashes against their exact
sentinels, relocated command paths and the uploaded ARM64 wrong-architecture
specimen. Source hiding, relocation and the binary file round-trip `00 7f 80 ff`
are recorded by the completed source-bound harness. The source build completed 69
actions; the provider records identify Ubuntu Clang/LLD 18.1.3.

The full successful job log is 41,265 bytes, SHA-256
`f9b48bd9b306048a1ae76377ebba9af4be0882dc7fcb3b382b644f681d60fc0f`.
Its initial checkout names the exact preview. All 11 API steps completed
successfully on the recorded Ubuntu x86_64 runner. The log preserves the exact
decoded UTF-8 payload, including BOM and its existing final newline.

## Evidence limits and preserved files

Ordinary consumer executables, emitted standalone C, preserved output files,
binary result files, generated ncgen/nncgen C and the remote provider installation
were not uploaded. Their results are supported by the exact harness source,
completed receipt and logs. This audit does not claim to rehash those absent
bytes or inspect the remote filesystem. The four actual packaged compiler images
are present and were parsed directly.

`defaultPayloadPolicySatisfied` remains false. Earlier SDK cohorts and local
control runs retain their original identities. The separately recorded local
43-method controls are not rerun or counted in this hosted artifact audit.
Other platform audits, the full required gate and release publication retain
their own qualification boundaries.

| File | Preserved content |
| --- | --- |
| `original-artifact-15777640481.zip` | Unchanged original GitHub artifact; includes both SDK ZIPs and all 232 raw command logs |
| `cowgol-sdk-linux-x86_64-71aa269a.zip` | Unchanged direct SDK copy |
| `artifact-api-metadata.json` | Original artifact size/digest/source/run metadata |
| `artifact-download-audit.json` | Initial download observation; its independent-audit status was pending at capture |
| `full-job-144609764759.log` / `job-api.json` | Complete job log and original raw successful job API |
| `receipt.json` | Original qualification receipt |
| `independent-audit.json` / `audit-script.py` | Completed bounded audit and its read-only inspection code |
| `job-api-and-checkout-identity.json` | Exact source/preview/tree/parent binding and full-log identity |
| `manifest.json` | Closed size/SHA-256/Git-blob inventory of every other file |

No existing appendix was changed.
