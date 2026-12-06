# Windows x64 compiler archive loads

On 6 December 2026 the new LINK audit identified the physical objects behind
two repeated member names in each of the four Cowgol compiler links. GNU
binutils 2.44 independently agreed with all 392 stage/symbol offset lists.
The four archive dispositions in the Windows SDK ledger are still open.
[Implementation at 4d7d1133](https://github.com/CrispStrobe/cowgol/commit/4d7d1133ae2386cb3f410e9f92ca08f070d2dd5b)

## Replayed SDK from PR #117

The starting point was the 729,840-byte SDK produced on Windows Server 2022
by Clang 19.1.5 and Microsoft LINK 14.44.35230.0. The build used clean commit
`4f4f62197eb9a9ab23d88588b9a6dc6be87ebb79`, tree
`aed8260b1c35bd6b2385fd70aa969927df5aef91`, the same tree as PR head
`20792204`. The SDK SHA-256 was
`819a37d7b5286b7d9654366b699e8ec9e54c46d02891f63685d99da1a2b3cd5d`.
Its original embedded inventory SHA-256 was
`bdec56d8e688abaf0b581ebc405d89b1adce463f0eb6c1990f14fd5e952d787f`.
[Windows build, consumer and artifacts](https://github.com/CrispStrobe/cowgol/actions/runs/47572098031/job/145837024259)

An independent Linux replay verified the packaged files and regenerated all
four original stage records from their matching trace/map pairs and Microsoft
archives. It then applied the version 1 load-symbol check to those same bytes.

| Archive and observation | Result in cowfe, cowbe, cowlink and cowwrap |
| --- | --- |
| `kernel32.lib` has 1,399 physical entries named `KERNEL32.dll`. | All 97 distinct `Found` symbols per stage identified one physical offset each. The map prints `\177KERNEL32_NULL_THUNK_DATA`. Its trace contains a literal DEL byte followed by `KERNEL32_NULL_THUNK_DATA`. Both COFF linker directories identify offset 152,920. The 288-byte payload SHA-256 is `98627550d54644058b54c99f01f2fccd7ba9b3bbe8b0e312381664eabf4d98f5`. |
| `libucrt.lib` has two `libm_error.obj` members. | LINK found `_handle_nan` for `ceil.obj` and loaded the normal `mt` member at offset 41,096,288. Its 35,569-byte payload SHA-256 is `1fe80df55bc17abb9899ca3d9c08e77781301b5d06b23bf371b913ccf315bd08`. The `mt_fma` member at 42,537,744 defines `_handle_nan_fma`. The final map has no public-symbol row for `_handle_nan`. |

GNU `ar tvO` provided the payload offsets and sizes for 1,626 physical
candidates across the four archives. Subtracting the 60-byte archive header
yielded the recorded header offsets. Hashing those payloads reproduced all
1,626 digests. GNU `nm -A -g --defined-only --no-demangle` read the symbols
from the individual duplicate-name objects. Its definitions agreed with all
97 KERNEL32 lookups and the UCRT lookup in each stage. The counts describe
load observations. A load can include sections that LINK later discards.

## Reproduction

Extract the outer `windows-x64-cgen-sdk` and `windows-x64-link-diagnostics`
CI artifacts. Their ZIP SHA-256 values are respectively
`27fde483c83f09ccd10c65919749e21e0f7f61b4e500a9b3ecd0a032143afbd7` and
`5048d326fcda9f3fbea908097bfac3bdc76fc7c02e8de637a249695f0832227d`.
Keep the inner SDK ZIP intact. Place these four archive files in one directory
using the lowercase basenames shown.

| Archive | Origin and archive SHA-256 |
| --- | --- |
| `kernel32.lib` | Windows SDK NuGet `10.0.26100.9457`, `c/um/x64/kernel32.Lib`. `842f5ce7ad8cf5aab7491b791e7968d2be510ae93f4019d3311797289399d221` |
| `libucrt.lib` | Same package, `c/ucrt/x64/libucrt.lib`. `c3a20426b5142bfd0848468a3b95c47440759f0391ef2764e5020672811803cb` |
| `libcmt.lib` | Visual C++ desktop CRT VSIX `14.44.35226`, installed toolset `14.44.35207/lib/x64`. `8fe40dd342b90b35d62b8f5d55b4e92df7785c122976618365cfe3b014cc857a` |
| `libvcruntime.lib` | Same VSIX and installed directory. `e4f8daf356d63592ff6d6f7ad90c8c9da4c1230273ad113a9a2b56afd6bfcb04` |

[Windows SDK NuGet package](https://api.nuget.org/v3-flatcontainer/microsoft.windows.sdk.cpp.x64/10.0.26100.9457/microsoft.windows.sdk.cpp.x64.10.0.26100.9457.nupkg) ·
[CRT VSIX identity and source](../windows-pe-20261205/link-audit/coff-archive-members.md#microsoft-sdk-archives)

```sh
python tests/windows-sdk-coff/review_archived_loads.py \
  windows-x64-cgen-sdk/cowgol-sdk-windows-x86_64.zip \
  windows-x64-link-diagnostics exact-archives > review.json
```

With Python 3.12.16 on Linux the report was 965,248 bytes with SHA-256
`55088d3f1d38886a2c9a0b86b50e2a11923060b24091758f1dcb84d44774e590`.
Flipping one byte in the kernel32 null-thunk object failed archive replay.
Appending a newline to the cowfe map failed the diagnostic-pair check. Both
failures produced an empty stdout. Restoring both inputs reproduced the
complete report byte for byte.

The Linux SDK suite passed 65 applicable tests. Three process tests require
Windows. All four fixed-point tests and five Cgen driver tests passed. The
LLVM 19.1.7 linked fixture reproduced the 2,048-byte AMD64 PE with SHA-256
`108c7f2584c2d0dec76e9ee1b4749482686228f32a23be8e6b5f07ddd7916f9e`.
