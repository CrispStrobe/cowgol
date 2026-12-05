# Windows x64 image reproducibility and library provenance

[PR #110](https://github.com/CrispStrobe/cowgol/pull/110) continues the
[relocatable SDK qualification](../windows-sdk-20261205/README.md).

For the inventory carried in an audited SDK ZIP, see the
[packaging and compatibility results](link-audit/packaged-inventory.md).

## Comparison with the earlier SDK

The [archived SDK inspection](previous-sdk-imports.json) binds the executable
hashes to the original Windows ZIP and native producer. All four stages
import KERNEL32.dll and have an empty delay-load directory. The Python
reader and GNU objdump 2.44 agreed on the DLL names and directory state.
The old producer recorded different PE hashes for the two builds of its
sample.

## Linux compatibility

At [implementation 38cef8dd](https://github.com/CrispStrobe/cowgol/commit/38cef8dda3b2f723971770459bd736394efd6ecd),
Clang 19.1.7 and Lua 5.4.8 regenerated the headers, both runtime objects
and both generations of all four compiler C files. Their hashes matched
the previous Windows qualification. The final generation built and ran
the hello sample with the expected output. The [Linux receipt](linux-fixed-points.json)
identifies the checkout and toolchain.

A [fresh public SDK 0.1.0 download](linux-0.1.0-download.json) reproduced
the published Linux x86-64 archive and sample executable digests. The sample
was built and run from the relocated SDK.

The [source rehearsal at 7d6f6c03](linux-fixed-points-final.json) used the
complete linker-inventory implementation. It again reproduced the ten header
hashes, both runtime objects and both generations of all four compiler C files
from the archived Windows result, then compiled and ran hello.

The [clean Linux desktop SDK qualification](linux-sdk-consumer.json) at
`7d6f6c03` built two identical 753,357-byte ZIPs, SHA-256
`bf825447e789a4c477d7910a65cff58becfac51c41fdeb3a46c38c61df4b68e7`.
With the producer directory hidden, it passed the 46 existing regression
programs, five sample and relocation executions, and ten failure controls.

## First native PE comparison

[Windows Server 2022 job 145591267919](https://github.com/CrispStrobe/cowgol/actions/runs/47493485990/job/145591267919)
tested checkout `e21097e2` on the same tree as implementation `38cef8dd`.
The [seed and both generations](initial-windows/windows-fixed-points.json)
produced byte-identical PEs for all four stages. The [SDK consumer](initial-windows/windows-sdk-consumer.json)
built and ran hello before and after relocation, then compiled its emitted C
independently. All three applications had SHA-256
`a3151586f707a539d53dbcd1bdb378f277648f27594d168698d2deef0d20556f`,
which also matched the source-build sample. Each stage and consumer program
imported KERNEL32.dll with an empty delay-load table. The
[checkout runtime test](initial-windows/windows-cgen-x64.json) and the
SDK recovery probe produced the same binary I/O application.

[Independent archive verification](initial-windows/artifact-verification.json)
matched all three original GitHub artifact digests and all 22 SDK payload
files. The [Windows x64 SDK from this first implementation](initial-windows/cowgol-sdk-windows-x86_64.zip) was 394,535 bytes and had
SHA-256 `4f4a4b81736ff08baa73e925e37c97e2b274dcac4d18be665b5a62d335cb912d`.

The [first library-audit run](https://github.com/CrispStrobe/cowgol/actions/runs/47493670461/job/145591827017)
stopped before compiler regeneration. The linker fixture compared Windows'
short temporary path with its long spelling. [The test correction](https://github.com/CrispStrobe/cowgol/commit/de7842426fdf5d64cf7da664509bbedc1a581eac)
compares the two paths by file identity.

A fresh [source regeneration](linux-fixed-points-de784242.json) and
[Linux SDK run](linux-sdk-de784242.json) both passed at the corrected
`de784242` checkout, tree `eb92485e`. The 51 executions and ten controls
passed, and two independent SDK builds produced identical 753,556-byte ZIPs,
SHA-256 `4336ea28d4b20524db0854a4d3e14386f99dbbf23f416b28b0136d490264d8ee`.

## Native library inventory

The [Windows job on the path correction](https://github.com/CrispStrobe/cowgol/actions/runs/47497030898/job/145602330789)
passed the driver and SDK unit tests. During the second source generation, the
cowfe audit reproduced its executable bytes, but LINK listed archive search
paths without any loaded-member records. The [original failed receipt](link-audit/native-search-only-failure.json) identifies
the tested tree and the searched paths. The fixed-points artifact ZIP matched
GitHub's SHA-256 `99c210352a890607176f45a5b451035ba7b95abd2c809b6ada1380ff034cd227`.
That run stopped before SDK packaging.

The follow-up uses full LINK diagnostics and a map from the same audited
invocation. Explicit load records and map symbol contributions have separate
receipt fields. A searched archive alone supplies no evidence of a contribution.
Map evidence covers members with public or static symbols. Remaining member
coverage and runtime redistribution are tracked in `WIN-X64-RUNTIME`.

The [archive-member qualification](link-audit/coff-archive-members.md) records
individual member offsets, sizes and hashes. It includes a cross-linked AMD64
fixture, a survey of five Microsoft SDK and CRT libraries, and independent
extractions from the SDK import library. The
native SDK consumer replays the saved LINK log and map against the installed
libraries for all four packaged stages.

At [implementation ac01e0cd](https://github.com/CrispStrobe/cowgol/commit/ac01e0cd2957b03b828d8b463eddd05647bdee0e),
the [clean Linux compiler rehearsal](link-audit/linux-fixed-points-ac01e0cd.json)
matched the retained Windows run for all ten generated headers, both runtime
objects, both generations of four compiler C files and the sample's C source.
The final compiler built and ran the hello program. The
[Linux SDK qualification](link-audit/linux-sdk-ac01e0cd.json) passed 51
executions and ten failure controls with the producer hidden. Its two ZIPs
were 753,519 bytes each, SHA-256
`d85f0adafd1f27b3fecb2afb2a776d621b0166a6ba3420e8c32a54a8eb4c2cd2`.

An independent Clang/LLD 19.1.7 PE link on Linux produced byte-identical
2,560-byte images with and without a Microsoft-format map. The parser identified
`archive member.obj` and the import member `system.dll`; the standalone
`app.obj` and unused archive member `unused.obj` contributed no archive
observations. The map rows are retained in
[the parser regression](../../tests/test_windows_sdk_link_map.py).
The Microsoft LINK qualification runs on Windows Server 2022.

### Packaged-stage receipt check

At [b85c64ca](https://github.com/CrispStrobe/cowgol/commit/b85c64cad087b815c4f62f8dabd5a0b058ab149b),
the consumer requires producer link evidence for each packaged stage when the
audit is requested. Replaying the archived 394,535-byte Windows SDK passed the
PE reproducibility check. The strict audit rejected its missing cowfe link
record. On Linux, 38 focused tests passed and three Windows process tests
were skipped.

The [clean fixed-point run](link-audit/linux-fixed-points-b85c64ca.json)
matched all ten headers, both runtime objects, the eight generated compiler C
outputs and the sample C from the retained native Windows build. It ran
`Hello, world!` with exit status zero. The
[complete Linux SDK run](link-audit/linux-sdk-b85c64ca.json) passed all 51
executions and ten failure controls. Both builds produced a 753,488-byte ZIP
with SHA-256 `acefa11d46d3dccb004595b646148273b64e1d3e3c9dffefb3663dfd35f452e2`.
The [native Windows workflow for this source](https://github.com/CrispStrobe/cowgol/actions/runs/47535570909)
qualifies the Microsoft toolchain and the two consumer links separately.

### Runtime inputs and redistribution review

The archived 394,535-byte SDK contains four compiler executables and zero
standalone LIB or DLL files. All four executables import KERNEL32.dll.
Microsoft's static runtime can contribute object code inside the PE without
appearing in its DLL table. Review each observed archive against its installed
product and path. The two sample applications are consumer outputs and have
their own link records.

| Origin of a reported archive | Review evidence |
| --- | --- |
| Windows Kits, public SDK version, `Lib/<version>/um/x64` or `Lib/<version>/ucrt/x64` | Microsoft's [Windows SDK REDIST list](https://learn.microsoft.com/en-us/legal/windows-sdk/redist#static-lib-files) identifies these directories for unmodified libraries linked into a program under the applicable SDK terms. Record the SDK version and the path and hash observed for that PE. |
| Visual Studio, `VC/Tools/MSVC/<version>/lib/x64` | Microsoft's [CRT library tables](https://learn.microsoft.com/en-us/cpp/c-runtime-library/crt-library-features?view=msvc-170) identify the roles of the native startup and VCRuntime archives. Record the toolset version and match the actual contribution to the applicable [Visual Studio 2022 terms](https://visualstudio.microsoft.com/license-terms/vs2022-ga-proenterprise/) and [redistribution list](https://learn.microsoft.com/en-us/visualstudio/releases/2022/redistribution#visual-c-runtime-files). The runtime-files section lists the separate `VC/Redist` tree. The installed toolset archive disposition remains open. |

The failed cowfe trace records search paths in both products. A disposition
for a particular executable requires its successful byte-identical link and
member evidence. With map-only evidence, members without mapped symbols
remain unresolved. The archived manifest records `defaultPayloadPolicySatisfied`
as false.

### Combined Windows audit and EM source-line changes

[Merge eee7773d](https://github.com/CrispStrobe/cowgol/commit/eee7773d5601e8db0ab62ddcd6e46ea49806c267)
includes the link audit from #111 and the EM source-line change from #112.
The latter regenerated the cowfe and cowbe bootstrap C files. On this
combined tree, the [clean Linux compiler run](link-audit/linux-fixed-points-eee7773d.json)
regenerated all four stages twice, byte-for-byte against this merge's own
committed C. Both runtime objects matched, and the final compiler built and
ran the hello sample successfully.

The [combined Linux SDK run](link-audit/linux-sdk-eee7773d.json) passed all
46 regression programs, five sample and relocation executions, and ten
failure controls. Both ZIPs were 756,978 bytes, SHA-256
`6d1b23f00992b3e25a3a5f7b9dd0a1d1a431b8c00e5feea1d74818ff23847ac1`.
The [Windows Server 2022 job for this exact merge](https://github.com/CrispStrobe/cowgol/actions/runs/47536782441/job/145725881272)
supplies the native qualification when it completes successfully.

On the same merge, the rebuilt EM stages passed [11 EM22](link-audit/em22-static-eee7773d.json)
and [nine EM44](link-audit/em44-static-eee7773d.json) static checks. Both models
emitted source-line instructions with `-g` and omitted them with debugging
disabled. These two receipts measure emitted code.

### Native EM source stepping

The combined Cowgol tree also ran through both native EM models in the
normal `tests/em/check.py` entry point. The compiler, target libraries and
startup came from ACK SDK `734ac299`. The interpreter was built separately
with GCC 14.2.0 from [ACK #174 at 3f39c8cc](https://github.com/CrispStrobe/ack/commit/3f39c8cc430ca724e8e3009706353f727b6a9077)
using the `+em-interpreter` target. An isolated SDK copy selected the new
512,272-byte `em_int`, SHA-256
`128d23529bca65c25330a8c174c4645a5db6086f77eb7297e1cde514fc2369b1`.
The original SDK interpreter ran the fixtures and skipped source stepping.

| Model | Static checks | Executable checks and scope | Trace |
| --- | ---: | --- | --- |
| EM22 | 11 | [50 programs, step-into and callee-frame assertions](combined-em/em22-report.json) | [17 stops and control events](combined-em/em22-trace.json) |
| EM44 | 9 | [50 programs, step-into and callee-frame assertions](combined-em/em44-report.json) | [17 stops and control events](combined-em/em44-trace.json) |

Both traces reached lines 7, 8, 9, then repeated 10, 4, 11, 9 three times,
and reached 13 and 14. The line-4 breakpoint fired at events 5 and 9.
Stepping over the call on line 10 and stepping out of line 4 both reached
line 11 in the caller. Continuing to completion printed `14` and exited
zero. The report for each model skips the interop fixture for the other
ABI. These are native interpreter results with a separately pinned
interpreter.
