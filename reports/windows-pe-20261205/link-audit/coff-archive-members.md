# Windows x64 archive member identity

[Implementation 3c369a3e](https://github.com/CrispStrobe/cowgol/commit/3c369a3e9f337848abe0b7538a4729ef887cb16f)
extends the Windows x64 fixed-point and SDK qualifications. The audit still
requires the diagnostic relink to reproduce the original PE. For each archive
named by LINK it hashes the library and reads its ordinary members from the
same bytes. Each observed name has a list of matching member header offsets,
sizes and payload SHA-256s. A bare name can match several directory-qualified
entries. An unmatched name has an empty list.

Each library can carry `loadedMembers` from the explicit LINK trace and
`mappedMembers` from the public and static contributions in its map. The
consumer replays both records against the installed archive for each compiler
stage. For duplicate names, `mappedPublicSymbolOffsets` records the matching
offsets in the first COFF linker directory for each mapped public symbol.
A static-only row supplies a member name. An explicit load can identify a
member without a mapped symbol. Members absent from both sources remain
outside the inventory.

## Mixed trace and map replay

On the clean [implementation and CI change at cb929995](https://github.com/CrispStrobe/cowgol/commit/cb929995fde18941fe0ad584b7bf25ab39139041),
the [AMD64 fixture](../../../tests/windows-sdk-coff/qualify.py) compiled and
linked on Linux x86-64 with LLVM 19.0.0git (`4d8e42ea6a89`) and GNU
binutils 2.44. Both links produced the 2,048-byte PE reported below. GNU
`ar` identified the archive bytes and GNU `objdump -p` identified the
function imported by the executable.

| Diagnostics replayed | Observed result |
| --- | --- |
| LLD's ordinary-member load, translated to LINK syntax, plus the original map | The trace and map both identify the ordinary member. Only the map identifies the import. |
| Controlled explicit import load plus the original map | The ordinary member survives. The public symbol narrows five same-named import candidates to one physical offset. |
| Archive searches plus the original map | Both contributors are attributed to the map. |
| Controlled explicit import load plus the standalone object rows | Five import candidates remain. The inventory records the load and preserves their ambiguity. |

With the same fixture and the [previous scripts from PR #113](https://github.com/CrispStrobe/cowgol/commit/5db277fb2ea396e812998e783947c02473998954),
the ordinary-member load hid the map's import. The mixed-replay assertion
failed. On the updated tree, all four replays passed.

Python 3.12.16 ran 44 Windows SDK tests, four fixed-point tests and five
Cgen driver tests successfully on Linux. Three further SDK tests require
Windows process jobs. SDK replay rejected a missing source, swapped evidence
labels with the same union of names, and changed archive bytes. Restoring the
archive allowed replay to succeed.

Reproduce on Linux with the Clang, LLVM and GNU tools listed below.

```sh
python -m unittest discover -s tests -p 'test_windows_sdk*.py' -v
python tests/test_cgen_fixed_points.py -v
python tests/test_windows_cgen_driver.py -v
python tests/windows-sdk-coff/qualify.py
```

[PR #114](https://github.com/CrispStrobe/cowgol/pull/114) requests the
native Windows job for the four packaged compilers. Its matching log/map
pairs, installed libraries and byte-identical PEs are the inputs for the
remaining runtime review.

## A linked AMD64 executable

Run `python tests/windows-sdk-coff/qualify.py` on Linux with Clang,
`llvm-lib`, `lld-link`, GNU `ar` and GNU `objdump` on `PATH`.
With LLVM 19.1.7 and GNU binutils 2.44, the ordinary link and the diagnostic
relink produced identical 2,048-byte PEs, SHA-256
`108c7f2584c2d0dec76e9ee1b4749482686228f32a23be8e6b5f07ddd7916f9e`.

The ordinary archive held two long filenames. Only the object defining
`included` appeared in the map. The import archive held five physical
entries named `repeated.dll`. The public symbol `__imp_f_selected` identified
the 44-byte member at header offset 1,410, SHA-256
`f5a2d66fbc35fed447a2545748cdd5b0b805b727706826d7ce72432618ec9819`.
GNU `ar tO` and `ar xN` independently verified all seven member identities.
GNU `objdump -p` reported the import of `f_selected` and no import of
`f_other`. The [fixture](../../../tests/windows-sdk-coff/qualify.py)
records how it translates LLD's archive-read diagnostics to Microsoft-style
search paths.

## Cowgol compiler and SDK compatibility

On the clean final implementation at `1f6d3f7f`, the
[Linux x86-64 fixed-point rehearsal](linux-fixed-points-1f6d3f7f.json) with
Clang 19.1.7 and Lua 5.4.8 reproduced all ten headers, the seed and both
source generations of all four Cgen stages, both runtime objects and the
hello output from the retained `eee7773d` run. Hello printed
`Hello, world!` and exited zero.

The [Linux SDK consumer receipt](linux-sdk-1f6d3f7f.json) records two
identical 757,546-byte ZIPs with SHA-256
`230186253a657f69b3691f2286d369c18fbd4a9757ea7b6fb7cd7585e2ec3993`.
It passed 51 executions and ten failure controls with the producer hidden.
The Windows SDK unit suite passed 42 checks on Linux and skipped three
Windows process-job tests. All nine fixed-point and Windows driver unit
checks passed. The four-stage Microsoft LINK replay, the installed input
review and the versioned Windows release remain open.

## Microsoft SDK archives

On Linux x86-64, the Cowgol archive reader indexed all ordinary members and
first-directory symbols in three archives from Microsoft's
[Windows SDK C++ x64 NuGet package 10.0.26100.1](https://api.nuget.org/v3-flatcontainer/microsoft.windows.sdk.cpp.x64/10.0.26100.1/microsoft.windows.sdk.cpp.x64.10.0.26100.1.nupkg).
The package is 51,584,013 bytes with SHA-256
`7670843ddee568ca1e89b0feb36046ede6a3df5dbf5fa0106ec2eee9e8224e38`.

| Package entry | Bytes | SHA-256 | Physical members | Distinct names | Indexed symbols |
| --- | ---: | --- | ---: | ---: | ---: |
| `c/um/x64/kernel32.Lib` | 310,506 | `fea7c9337d20ead1009e3df55861abfb9c8b5a8a3e00c85e54518b0fca01423b` | 1,392 | 1 | 2,781 |
| `c/um/x64/Uuid.Lib` | 8,504,970 | `e69050262531f5afaaf3a80e080382f974cdd00343e53ee3abe0df8ec9d89fad` | 243 | 242 | 11,703 |
| `c/ucrt/x64/libucrt.lib` | 42,203,156 | `00d290218edb8de28eff2009cd6ea936cd032b0ec3b1b9e756f38dadbc58069e` | 781 | 781 | 6,709 |

Every `kernel32.Lib` member is named `KERNEL32.dll`, and all 1,392 payloads
have different digests. In `Uuid.Lib`, the full name
`d:/os/obj/amd64fre/onecoreuap/shell/common/shcommonuuid/objfre/amd64/guids.obj`
occurs at header offsets 980,300 and 8,172,268. Each payload is 11,652 bytes
and has SHA-256 `aa3751dac6b7d34c8c7e43bf164b4372283228437a95cba7b9f77c7f2956b781`.
The header offsets distinguish the two occurrences even when the name and
digest match.

The same reader also indexed the Visual C++ static runtime archives under
`Contents/VC/Tools/MSVC/14.44.35207/lib/x64/` in Microsoft's
[14.44.35226 desktop CRT package](https://download.visualstudio.microsoft.com/download/pr/67cf767c-5e71-47c2-a54a-cd5631e28942/f01f701a7bcd9587a340898c851424f6a52bb913a70c185ff0d5bf0288c5831a/Microsoft.VC.14.44.17.14.CRT.x64.Desktop.base.vsix).
The VSIX is 50,776,097 bytes with SHA-256
`f01f701a7bcd9587a340898c851424f6a52bb913a70c185ff0d5bf0288c5831a`.

| Archive | Bytes | SHA-256 | Physical members | Indexed symbols |
| --- | ---: | --- | ---: | ---: |
| `libcmt.lib` | 6,534,094 | `8fe40dd342b90b35d62b8f5d55b4e92df7785c122976618365cfe3b014cc857a` | 1,190 | 1,506 |
| `libvcruntime.lib` | 2,087,406 | `e4f8daf356d63592ff6d6f7ad90c8c9da4c1230273ad113a9a2b56afd6bfcb04` | 55 | 1,093 |

## Complete Microsoft LINK maps

At [1f6d3f7f](https://github.com/CrispStrobe/cowgol/commit/1f6d3f7fd2ab399e6bcc8d2b1a24e3f3ec1501bf)
an independent field-by-field reader agreed with the production parser on
the archive/member names and case-sensitive public symbols in three complete
maps. The check supplied synthetic search paths for the archive aliases seen
in each file. These samples qualify map parsing. The native Cowgol job must
supply its own search paths, maps and matching executables.

| Map | Public rows | Static rows | Archive aliases | Member names | Distinct public symbols per member, summed |
| --- | ---: | ---: | ---: | ---: | ---: |
| [ConEmu Lines x64](https://github.com/MachinaCore/CygwinPortable/blob/48a45ed1426199da8be59a1e6c398c7c5f852a8c/App/RuntimeClean/ConEmu/plugins/ConEmu/Lines/ConEmuLn.x64.map) | 1,240 | 924 | 8 | 129 | 1,069 |
| [ConEmu Thumbs x64](https://github.com/MachinaCore/CygwinPortable/blob/48a45ed1426199da8be59a1e6c398c7c5f852a8c/App/RuntimeClean/ConEmu/plugins/ConEmu/Thumbs/ConEmuTh.x64.map) | 1,719 | 1,364 | 10 | 135 | 1,174 |
| [oss-browser CRC-64](https://github.com/aliyun/oss-browser/blob/922153a57efae80185be7fd645760b791ea7ff90/node/crc64/cpp-addon/lib/win32-x64/Release/crc64.map) | 2,050 | 2,087 | 6 | 221 | 1,824 |

The CRC-64 map has 18 synthetic CIL module rows and one linker-generated
manifest resource. These have no physical archive-member path. The regression
covers both literal origins and rejects four similar but unrecognized forms.

## Public map symbols and independent extraction

A [ConEmu map from December 2016](https://github.com/MachinaCore/CygwinPortable/blob/48a45ed1426199da8be59a1e6c398c7c5f852a8c/App/RuntimeClean/ConEmu/plugins/ConEmu/Lines/ConEmuLn.x64.map#L395-L400)
provides three public-symbol rows, each with origin `kernel32:KERNEL32.dll`.
The map is 253,467 bytes with SHA-256
`02154a776cd175cab530bfac9b839fdfd2e0b4af5df612d188c7f83d42996de6`.
The 2016 map supplies the symbol spellings. The newer package supplies the
archive bytes. The native Cowgol job records its own installed libraries.

| Map line | Public symbol | GNU ar occurrence (1-based) | Header byte offset (0-based) | Payload bytes | Payload SHA-256 |
| ---: | --- | ---: | ---: | ---: | --- |
| 395 | `__imp_lstrlenW` | 1,384 | 309,560 | 42 | `6108de61b6fa53f011f7556738f4666b4065af449b7989b4e8eff799f25744e0` |
| 399 | `__imp_MultiByteToWideChar` | 905 | 255,082 | 53 | `11370b42279ed12fc8af59287b7ac127460d16338408da441b0093e3a704c6c2` |
| 400 | `__imp_HeapCreate` | 759 | 238,690 | 44 | `b6a0b66cc234a6e006f46de24a088e3c4b95fdb5c76a31e7d9e1ec85e86e126f` |

To reproduce, extract `c/um/x64/kernel32.Lib` to `kernel32.Lib`, save the
[pinned raw map](https://raw.githubusercontent.com/MachinaCore/CygwinPortable/48a45ed1426199da8be59a1e6c398c7c5f852a8c/App/RuntimeClean/ConEmu/plugins/ConEmu/Lines/ConEmuLn.x64.map)
as `ConEmuLn.x64.map` beside it and put the checkout's `scripts` directory on
`PYTHONPATH`. The synthetic search-path label below supplies the map's archive
alias for these three rows.

```python
from pathlib import Path
from windows_link_inputs import archive_member_evidence
from windows_link_map import mapped_member_symbols

lines = Path("ConEmuLn.x64.map").read_text().splitlines()
header = next(line for line in lines if "Publics by Value" in line)
excerpt = "\n".join([header, *(lines[i - 1] for i in (395, 399, 400))])
label = r"C:\qualification\kernel32.lib"
members = mapped_member_symbols(f"Searching {label}:", excerpt)[label]
row = archive_member_evidence("kernel32.Lib", "mappedMembers", list(members), members)
entries = {e["headerOffset"]: e for e in row["memberCandidates"]["KERNEL32.dll"]}
assert len(entries) == 1392
for symbol, (offset,) in row["mappedPublicSymbolOffsets"]["KERNEL32.dll"].items():
    print(symbol, offset, entries[offset]["size"], entries[offset]["sha256"])
```

Independently, GNU binutils 2.44 listed all 1,392 occurrences. The three
first-linker-directory offsets pointed to ordinary headers. The corresponding
short-import payloads named the expected function and DLL. GNU `ar tO`
reported data offsets 60 bytes beyond those headers. Extracting by occurrence
reproduced all three digests.

```sh
ar t kernel32.Lib | sort | uniq -c
for occurrence in 1384 905 759; do
    ar xN "$occurrence" kernel32.Lib KERNEL32.dll
    chmod u+r KERNEL32.dll
    sha256sum KERNEL32.dll
    rm KERNEL32.dll
done
```
