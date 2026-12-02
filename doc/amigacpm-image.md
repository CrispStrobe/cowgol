# Native Amiga CP/M-68k image production

The maintained Amiga build uses the original layout in
[`rt/amigacpm/image.ld`](../rt/amigacpm/image.ld) through the staged driver
[`scripts/link-amigacpm.py`](../scripts/link-amigacpm.py). The native GNU MiNT
assembler and linker remain external prerequisites. This is native image
production; it does not provide a browser compiler or distribute those tools.

## Independent derivation

The layout and its tests were authored without reading or translating
`third_party/amigacpm/amigacpm.ld`. Their inputs are:

- Digital Research, *CP/M-68K Operating System Programmer's Guide*, June
  1983, section 3.1 and Figure 3-1, available from
  [Bitsavers](https://www.bitsavers.org/pdf/digitalResearch/cpm-68k/CPM-68K_Programmers_Guide_Jun83.pdf)
  and the [NKC archive](https://www.ndr-nkc.de/download/cpm68k/CPM68K_PROG_ANL.PDF).
- The existing [Cowgol emitter](../src/cowlink/archamigacpm.coh),
  [runtime](../rt/amigacpm/) and [loader contract](amigacpm-loader.md).
- Black-box runs of the historical producer on independently authored
  assembly. Its implementation was supplied to the linker as an opaque
  reference input. The output parser and expected values are independent.
- GNU ld's documentation for
  [section types](https://sourceware.org/binutils/docs/ld/Output-Section-Type.html)
  and [load addresses](https://sourceware.org/binutils/docs/ld/Output-Section-LMA.html).

The original third-party script remains an explicitly selected historical
comparison. Its attribution and history are retained. The maintained build
no longer requires its directory. No permission for that historical input
is inferred from the repository's license or from this replacement.

## Binary contract

The 28-byte header and every multi-byte value use big-endian byte order.

| Offset | Size | Produced value |
| --- | --- | --- |
| 0 | 2 | Contiguous image magic `0x601a` |
| 2 | 4 | Text byte count |
| 6 | 4 | Initialized data byte count |
| 10 | 4 | Uninitialized BSS byte count |
| 14 | 4 | Zero symbol-table length |
| 18 | 4 | Zero reserved field |
| 22 | 4 | Load and entry address `0x500` |
| 26 | 2 | Absolute-image flag `0xffff` |

Text starts immediately after the header in the file and at `0x500` in guest
memory. Data follows text in both places. BSS follows data in guest memory
and occupies no initialized file bytes. The loader clears BSS. The declared
segments have even sizes, and `_start` must be the beginning of text.
The MiNT 2.30 assembler's ordinary object sections are already rounded to
four bytes; that object behavior is preserved rather than rewritten by the
image driver. Common storage is included in BSS.

Text must contain at least one two-byte instruction, and text + data + BSS
must fit in the host's available `0xffb00` bytes. These producer checks are
distinct from the loader's deliberately broader tolerance of odd segment
sizes and ignored symbol/padding suffixes.

Let `end = 28 + text + data`. The file length is
`128 * (floor(end / 128) + 1)`. Every byte between `end` and that length is
zero. This strict-next-record rule comes from observed historical output;
it is not claimed as a universal CP/M format requirement. In particular,
an initialized end of 128 produces a 256-byte file. Increasing BSS alone
does not enlarge the file.

Debug metadata is discarded. Unknown linker output sections fail instead
of silently entering the image. Unresolved symbols and an invalid entry
point fail the build.

## Safe publication

```sh
python3 scripts/link-amigacpm.py program.s -o program.68k
```

The driver accepts explicit `--assembler`, `--linker` and `--layout` paths.
It snapshots source and layout, assembles and links in a temporary directory
beside the destination, independently parses the resulting image, verifies
the original inputs did not change, then publishes with one atomic rename.
Missing tools, assembly/link failures, invalid headers, overlarge images,
truncation and invalid padding leave the earlier output untouched. Source,
layout and tool aliases cannot be used as destinations; destination symlinks
are rejected. This is failure preservation, not a sandbox for assembly input.

Native build targets keep their existing output names, including the
historical `.elf` suffix used by the build graph. The file contents remain
the CP/M absolute format described above, not ELF.

## Qualification and scope

The continuation record in
[`reports/l04b-amiga-image-20261202`](../reports/l04b-amiga-image-20261202/)
keeps source, toolchain and observed-result identities. The required gates
include independent format/byte checks, explicit historical comparison,
real text/data/BSS execution, the existing 46-fixture Amiga compiler cohort,
and a production build with the historical script directory absent. Existing
Musashi and L04a malformed-loader regressions remain required.

Broader D03 release manifests, portable compilation, optional GNU tool
distribution, the retained 68040/FPU disposition and physical-device tests
remain separate. This change does not clear other packages' unresolved
default-payload policy results.
