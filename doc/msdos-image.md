# Owned DOS MZ image production

The maintained DOS production route uses the repository's original
[`link-msdos.py`](../scripts/link-msdos.py) and the BSD-licensed NASM assembler.
The native build graph, `compile-retro.py --target msdos` and
`make brickwright/msdos` use this route by default. They do not invoke DJLINK.

The independently selected `--dos-linker djlink` route retains the previous
NASM OMF/GPL linker for comparison and legacy custom assembly. A failed owned
build does not retry through that reference. The GPL `emu2` executor is an
explicit qualification tool, not a component of the produced DOS application.

## Source and loader contract

The adapter preserves the existing Cowgol 8086 emitter's near-code/near-data
contract. It translates its four named NASM segments to binary sections,
assembles their instruction/data bytes, then produces and independently
validates the DOS MZ loader fields. It is an original implementation based on
[NASM's binary-section documentation](https://www.nasm.us/doc/nasm09.html),
[NASM's documented direct MZ route](https://www.nasm.us/doc/nasm10.html),
the [MS-DOS EXE loader specification](https://www.pcjs.org/documents/books/mspl13/msdos/dosref40/),
and the existing Cowgol emitter/runtime contract. It does not derive from
DJLINK implementation source or copy its OMF parser.

| Region or field | Contract |
| --- | --- |
| Code | Starts at load-relative address zero; at most 65,536 bytes; `CS:IP=0:0` |
| Stack | Follows code at the next paragraph boundary; 128 bytes; `SS:SP` identifies its end |
| Data | Follows the stack on a paragraph boundary; all near data references are relative to its start |
| BSS/workspace | Follows initialized data in DGROUP, absent from the file; leaves eight near-data bytes for allocator bookkeeping |
| Startup | Preserves the PSP segment in ES and loads the relocated DGROUP segment into DS |
| Relocation | One DOS relocation at code offset 3, the startup `mov ax,dgroup` immediate word |
| Header | 32 bytes including the relocation; exact page count and final-page length; no overlay |
| Allocation | Minimum reserves the complete 64 KiB near-data arena required by the runtime's `HIMEM=0` convention; maximum remains `0xffff` paragraphs |

The stack deliberately precedes DGROUP, so the existing near-data allocator
cannot overwrite it. Interior alignment and stack bytes are zero-filled in
the loaded image. NASM emits complete 64-bit section offsets and bounds in a private trailer;
the driver checks them against the canonical source footer and actual startup
bytes, strips that trailer, and validates the final header and relocation.

The resulting loaded code/stack/data bytes and initial CS/IP/SS/SP/relocation
state match the previous producer on the qualified cohort. Complete EXE files
are intentionally different: DJLINK used a 512-byte header and a smaller
minimum allocation. Reserving the full near-data arena avoids permitting a
low-memory DOS load that the existing allocator cannot safely use.

Uninitialized stack/BSS storage accepts labels and bounded literal `RESB`
counts (decimal or `0x` hexadecimal); the driver independently sums these
counts and checks them against the assembled metadata. This rejects integer
expressions that NASM could wrap before emitting metadata, including `2^64`
reservations. Custom segment/group arrangements, extra segment-valued
relocations, NASM preprocessor directives or computed uninitialized storage
in inline assembly are outside this bounded producer's contract and fail
with a diagnostic. The explicit OMF reference remains
available for such historical inputs. This increment does not implement a
browser-hosted NASM/compiler package, general OMF linking, overlays or protected
mode.

## Failure and qualification contract

Assembly uses an immutable staged copy with a 60-second tool deadline. The
source must remain unchanged, source/output aliases are rejected, emitted
sizes must fit the declared near segments, and validation finishes before one
atomic output replacement. Missing tools, assembler errors, false success,
missing output, source mutation and malformed images preserve prior output.

```sh
python3 tests/test_msdos_image.py -v
make check/msdos
RETRO_TARGET=msdos python3 -m unittest discover -s tests/brickwright-retro -p test_retro.py -v
python3 tests/qualify_msdos_image.py --output .obj/msdos-image-qualification
```

The focused tests independently encode an expected image, apply relocations
at two load segments, check DOS page/segment boundaries, reject corrupt loader
fields and exercise failure preservation. The cohort script builds all 46
native compiler fixtures and six examples, compares complete loaded payloads
and initial loader states against explicit NASM+DJLINK, then executes both
images for every fixture against its independently specified `.good` output.
Its receipt identifies source commit/tree, dirty status, NASM version, input
and output hashes, and the intentional header differences. Run it in an empty
output directory; a dirty-source receipt is not a clean-commit qualification.
The selected-build isolation test proves production with DJLINK absent.
