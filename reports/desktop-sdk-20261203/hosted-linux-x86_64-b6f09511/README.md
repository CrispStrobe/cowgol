# Successful hosted Linux x86_64 SDK — b6f09511

**The current-candidate Linux x86_64 desktop SDK job passed.** This appendix
preserves its original GitHub artifact, exact source/checkout identity, complete
job log, source-bound qualification receipt and independent artifact audit.

## Direct SDK download

Download **[cowgol-sdk-linux-x86_64-b6f09511.zip](cowgol-sdk-linux-x86_64-b6f09511.zip)** — **737,148 bytes**, SHA-256
`c20b587fb97a50072e60e00d5d963729abc5a100f417932cfe4e22d9b0484e05`. This is the unchanged `sdk-a.zip` member of the original
hosted artifact, verified against both the original receipt and independent audit.
The convenient filename identifies candidate `b6f09511`; the internal manifest
retains executed preview `a97a731963c29822adfaa33318379e9234b9e6aa` and the shared candidate tree.

Use this package on **Linux x86_64 with Python 3.10+**. Native output uses
the installed Clang/LLD/compiler-rt/static-musl provider, including its development
headers and runtime archives. Those C toolchain components and Python are external
prerequisites and are not redistributed in this ZIP. The downloaded Cowgol stages
are already built; consuming the SDK needs no source checkout or bootstrap build.

Extract all files while preserving executable modes, then verify and compile the
included example:

```sh
unzip cowgol-sdk-linux-x86_64-b6f09511.zip -d cowgol-sdk-linux-x86_64-b6f09511
cd cowgol-sdk-linux-x86_64-b6f09511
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

## Source and original bytes

- Candidate: `b6f0951188ecd6ca52b7c9b35bdfedc9299471f3`.
- Executed PR preview: `a97a731963c29822adfaa33318379e9234b9e6aa`.
- Shared tree: `bb512d66368bed3f42ea075525b5ae8d64a8867e`.
- Workflow run: `47185085454`.
- Job: `144534715620`, `desktop-sdk-linux-x86_64`, conclusion `success`.
- Artifact: `15764949249`, `desktop-sdk-linux-x86_64-evidence`.

The original outer artifact is **1,623,711 bytes**, SHA-256
`20e9fc9b1ef3258a0ee9b51cb51c29c091619035beead6eeb643aea32ef0a359`,
matching GitHub's recorded digest, size and candidate identity. Its 239 members
are the original receipt, **232 command logs**, two SDK ZIPs and four failure
control specimens. It is preserved unchanged.

The two inner SDK ZIPs are **737,148 bytes each**, byte-identical, SHA-256
`c20b587fb97a50072e60e00d5d963729abc5a100f417932cfe4e22d9b0484e05`.
Their manifest/BUILD identity names the executed preview commit and the shared
candidate tree. Both original inner ZIPs remain inside the original artifact.

## Qualified execution and independent inspection

The source-bound receipt records **51 native executions**: all 46 owning suite
fixtures, initial Hello and four programs after relocation. All **10 controls**
passed. The producer was hidden before consumption; the SDK was subsequently
relocated. The completed harness checked arithmetic, Unicode arguments and the
binary file round-trip bytes `00 7f 80 ff`.

The audit verified the original artifact and all extracted bytes, both inner ZIPs,
all **24 payload files**, their hashes/sizes/modes/dates, and mandatory membership.
It bound **1,017 source inventory records**, **76 graph-input records** and **95
consumer-input hash records** to the exact Git tree. The **18 copied source
payloads** were compared directly with their Git bytes. All four actual packaged
compiler images were independently parsed as x86_64 static ELF64 executables with
valid executable entry segments and no dynamic/interpreter program segments.

All **116 command records** and **232 raw log hashes** were checked. Every
recorded native execution returned zero, matched exact expected stdout and had
empty stderr. All 46 raw reference hashes were verified; only the expected
`nested-calls` reference required CRLF-to-LF canonicalization. The audit checked
all nine rejection diagnostics, C emission without the final provider, declared
preserved-output hashes against known sentinel bytes, and relocated command
paths. The uploaded wrong-architecture image was also inspected.

The source build completed 69 actions. The four fixed-point records match the
exact Git bootstrap hashes. The provider records identify Ubuntu Clang/LLD 18.1.3
with the maintained static-musl/compiler-rt runtime contract.

## Evidence boundaries

The four packaged compiler images are present. Ordinary generated consumer
executables, emitted standalone C, preserved output files, binary result files,
generated ncgen/nncgen compiler C and the remote provider installation were **not
uploaded**. Their recorded results remain supported by the exact harness source,
completed receipt and full logs; this audit does not claim to rehash absent bytes
or inspect the remote filesystem. Source/consumer inventory hashes match Git;
only the copied source payloads are physically present in the SDK.

This successful Linux job is one required cohort. It does not by itself complete
the 22-job gate or establish Apple Silicon, Intel macOS, another platform, release
publication, publisher authenticity or complete dependency closure.
`defaultPayloadPolicySatisfied` remains false. Repeated same-producer ZIP equality
does not imply cross-directory or cross-host native binary reproducibility.

## Separately scoped local focused controls

`local-focused-controls/` preserves the exact public candidate's local receipt
and all stdout/stderr for **43 methods**: 12 producer, 26 consumer and five Apple
identity/parser controls. These synthetic refusal/parser checks are separate
from the successful hosted native SDK cohort. They are not native Apple
execution evidence and are not added to the hosted execution count.

## Files

| File | Content |
|---|---|
| `original-artifact-15764949249.zip` | Original complete GitHub artifact, including both SDK ZIPs and all raw command logs |
| `artifact-api-metadata.json` | Original stable artifact API and download identifiers; expiring signed URL omitted |
| `artifact-download-audit.json` | Initial original-download checksum and receipt summary |
| `full-job-144534715620.log` | Complete unchanged successful job log |
| `receipt.json` | Original complete SDK qualification receipt |
| `independent-audit.json` | Bounded source, payload, native-image and execution-log audit |
| `audit-script.py` | Read-only inspection code used for that audit |
| `job-api-and-checkout-identity.json` | Relevant successful API job and exact preview/tree/log identity |
| `local-focused-controls/` | Separate exact-candidate local 43-method receipt and logs |
| `manifest.json` | Size and SHA-256 of every other file recursively in this appendix |

Earlier failed attempts and local/hosted appendices remain separate and unchanged.
