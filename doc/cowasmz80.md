# Owned Z80 assembler

`src/cowasm/archz80.cow` is the owned Z80 assembler derived
from the hardened owned 8080 assembler. It retains the Cowgol BSD-2-Clause
provenance and David Given credit in [COPYING](../COPYING). New instruction
encodings follow Zilog's [Z80 CPU User Manual, UM008011-0816](https://www.zilog.com/docs/z80/um0080.pdf).
The retained zmac executable is a separate black-box comparison oracle.

The [A03 adoption continuation](../reports/a03-z80-adoption-20261201/README.md)
makes it the default for the native `ncpmz` graph, `compile-retro.py` and the
portable `compileCowgolCpm` API. Native and WASM routes enforce the same
architecture-specific layout contract. Explicit `--assembler zmac` (native)
or `{assembler: 'zmac'}` (portable) preserves the comparison and historical
inline-assembly dialect. There is no automatic fallback after an error.
Downstream application assets and corpus consumers still need their own
migration evidence. This increment does not remove zmac from the portable
payload or change `defaultPayloadPolicySatisfied`.

## Build and use

The convenience path needs Python and a native C compiler:

```sh
python3 scripts/compile.py src/cowasm/archz80.cow -o .obj/cowasmz80
python3 scripts/assemble-z80.py program.asm --assembler .obj/cowasmz80 \
  -o program.bin -l program.lst -m program.json
```

The regular graph also exports `bin/cowasm-for-z80-with-ncgen` and
`bin/cowasm-for-z80-with-nncgen`. The latter uses the freshly rebuilt native
compiler. Only these native C hosts are exported by this pilot; legacy
small-host capacity and execution require separate evidence before adding
their assembler to the full build.

```sh
make -j4 bin/cowasm-for-z80-with-ncgen bin/cowasm-for-z80-with-nncgen
python3 scripts/assemble-z80.py program.asm \
  --assembler bin/cowasm-for-z80-with-nncgen --cpm-tpa-end 0xe400 \
  -o program.com -m program.json
```

`--cpm-tpa-end` activates the existing complete Cowgol COM contract: origin
0x100, startup `LD SP,TOP+128`, loaded live code through TOP, the 128-byte
stack, matching WS/LOMEM workspace and eight bytes of allocator headroom.
The linker-emitted workspace declarations are checked independently of the
assembler's metadata. A generic BIOS or raw image omits this option.

The wrapper snapshots source bytes, rejects direct/symlink/hardlink aliases,
stages assembly and metadata validation, and prepares every destination before
publication. Failed parsing, tool execution, validation or preparation preserves
older artifacts. Each final rename is atomic; the set of renames is not a
transaction against a process or machine crash. Direct low-level assembler
invocation does not provide the wrapper's filesystem publication guarantees.

Successful direct assembly truncates previous image, listing and metadata
files to their new lengths, including an empty image. The shared C runtime
uses the host's named `O_RDONLY`, `O_RDWR`, `O_CREAT` and `O_TRUNC` constants;
Linux numeric flag values are not portable to macOS. The checked-in C
bootstrap is regenerated with the same correction.

## Accepted instruction surface

The assembler implements the documented Z80 register, accumulator, pair, indirect
and indexed forms used by Cowgol, with explicit operand classification. This
includes base opcodes, CB/ED groups, DD/FD indexing and indexed CB operations.

| Area | Accepted forms and restrictions |
| --- | --- |
| Loads | Byte/pair immediates, register moves, `(HL)`, `(BC)`, `(DE)`, absolute memory, IX/IY offsets, SP transfers and I/R transfers with A. |
| Intel load aliases | `MVI r,n` for B/C/D/E/H/L/A and `MVI M,n` for `(HL)`; `STA address` stores A at an absolute address. These retain the corresponding byte/address ranges. |
| Arithmetic | Byte accumulator forms, ADD HL/IX/IY pairs, ADC/SBC HL pairs, increments/decrements, shifts/rotates and bit operations. Invalid pair or mixed-index combinations fail. |
| Control flow | JP/CALL/RET conditions, JP indirect through HL/IX/IY, JR and NZ/Z/NC/C conditions, short DJNZ, RST, RETI and RETN. |
| Stack/exchange | BC/DE/HL/AF/IX/IY pushes/pops; EX DE,HL; EX AF,AF'; EX (SP),HL/IX/IY and EXX. Cowgol-emitted B/D/H stack aliases mean BC/DE/HL only in PUSH/POP. |
| I/O and control | Immediate-port A forms, register I/O through C, IM 0/1/2, interrupt/control operations and documented block transfer/search/I/O instructions. |

The existing backend's explicit accumulator aliases such as `sub a,(hl)`,
`and a,(hl)`, `or a,(hl)` and `xor a,(hl)` are accepted. `SET` is a bit
instruction when it has a comma-separated operand, and a mutable symbol
assignment in its equate-style form; a labeled bit instruction remains valid.

IX/IY displacements are signed **-128..127**. Byte data/immediates accept
**-128..255**, word data/immediates **-32768..65535**, and addresses
**0..65535**. Invalid combinations, missing/trailing operands and overflowing
values fail with a source filename and line. RST accepts index 0..7 or vector
address 0,8,...,56; invalid neighboring values fail. Undocumented register
halves and SLL are outside the pilot.

## Relative branches and assembly passes

JR starts short and promotes to the equivalent JP when its signed displacement
from the instruction end cannot fit. A promotion is retained by source
position, independent of changing addresses or conditional-assembly choices.
Forward and cascading promotions participate in the bounded fixed-point
passes. Ordinary passes emit only previously committed branch widths. Once
that layout is unchanged, a separate scan discovers new promotions while still
emitting the same widths; those promotions take effect in the following pass.
This keeps forward targets, current addresses and expression terms in one
consistent layout, including large batches of earlier branch promotions.
Successful assembly must converge before any binary/listing output is opened;
nonconvergent source fails after 32 passes, including promotion scans.

A separate dry validation pass checks final operand ranges after convergence.
Provisional forward values cannot prematurely reject an otherwise valid
shrinking conditional; permanently invalid ranges, division, shifts and
arithmetic still fail before publication.

DJNZ remains short and fails outside -128..127. Its flags are preserved by
the native instruction. The retained compatibility assembler's far expansion
is outside this pilot's contract. This is an explicit limitation, and the
production compatibility route remains available.

The pilot is not a complete historical zmac dialect implementation: macros,
relocatable `.rel` output and additional dialect directives are not provided.
Compiler fixture equality is tested for the accepted corpus; arbitrary zmac
source equivalence is not claimed.

`DS` gaps are filled deterministically with zero bytes. Black-box comparison
found that zmac can retain an earlier-pass instruction byte in such a gap
after a JR grows. The native compiler fixtures and BIOS have exact-byte
comparison gates; new synthetic tests use explicitly initialized `DB` padding
when byte equality is required. The independent pilot tests also check zero
fill through branch promotions. See the retained failed comparison in the
pilot report for this compatibility distinction.

## Numbers, expressions and directives

Decimal and suffix-base numbers retain the A01 behavior, with `0x`/`0X`
hexadecimal literals added. `DWORD` emits four little-endian bytes and accepts
**-2147483648..4294967295**. High positive values retain their unsigned
identity through symbols and expressions; `ld a,4294967295` is rejected and
cannot become an accidental `ld a,-1`.

Arithmetic uses checked signed magnitude built from 32-bit Cowgol operations,
without an int64 runtime requirement. Addition/subtraction/multiplication and
division preserve this domain and reject overflow or division by zero.
Bitwise operators use unsigned 32-bit words. Shift counts are 0..31; shifts
operate on those words, with left-shift bits beyond bit 31 discarded. Unary
operators, parentheses, `$`, forward labels and converging equates are supported.
Case-insensitive identifiers may begin with a letter or underscore and continue
with letters, digits or underscores, including compiler-generated local labels.

Directives are `ORG`, `EQU`, `SET`, `DB`/`DEFB`/`DEFM`, `DW`/`DEFW`, `DWORD`,
`DS`/`DEFS`, `IF`/`ELSE`/`ENDIF`, `ASSERT`, `TITLE` and `END`. `ASSERT expression`
requires a nonzero value; `ASSERT lhs == rhs` and `ASSERT lhs <= rhs` compare
the full signed/unsigned expression domain. These forms emit no bytes and are
checked after layout convergence, before output files are opened. Forward
references are allowed; false assertions and undefined symbols fail. The
comparison forms are specific to `ASSERT`, not general expression operators.
Character/string data may use apostrophes or double quotes. They retain case,
dollar signs and the other quote character; doubling the delimiter emits one
literal delimiter. The byte-data aliases share the same range and comma-separated
data rules. CP/M byte 0x1a
terminates the stream even within its final physical line. Missing symbols,
duplicate immutable definitions, malformed conditionals and late-pass errors
remain failures. The 16-bit image bounds cannot wrap silently.

## Layout metadata and qualification

`-m` produces the A01 schema with `architecture: "z80"`. Origin, image end,
size, decoded initial SP and TOP/WS/LOMEM are observed facts. Absent symbols
are explicitly null. Layout symbols are validated before output creation.
The wrapper rejects an 8080 metadata record for the Z80 route and vice versa.

Independent byte/error/publication tests run with both bootstrap and freshly
rebuilt native compilers:

```sh
python3 tests/test_cowasmz80.py -v
COWASMZ80="$PWD/bin/cowasm-for-z80-with-nncgen" \
  python3 tests/test_cowasmz80.py -v
```

The native qualification runner compiles every unchanged fixture named by
`tests/build.py`, plus the public unsigned-DWORD, long/indexed and Intel-load-alias
contexts.
It assembles the same text with the pilot and explicit zmac reference,
requires byte equality and independently checked layout, then executes both
images with exact `.good` output and successful termination. BIOS comparison
is a separate origin-0xff00 case. It retains raw stdout/stderr, commands,
source/tool/runtime hashes, failures and a machine-readable receipt. Use a
fresh output directory for each attempt:

```sh
python3 tests/cowasmz80/qualify.py \
  --output .obj/cowasmz80-qualification
```

A separate finite guest-host gate compiles this assembler itself for both
8080 and Z80 CP/M hosts, validates actual static capacity, and checks exact
output, located rejection with prior-file preservation and provisional
forward-expression recovery on each. It uses the optional native emulator's
direct COM loading and host-backed BDOS, rather than a real CCP/OS disk boot.
It does not qualify unrestricted guest input size or add default build exports.

```sh
python3 tests/cowasmz80/qualify-hosted.py --build \
  --assembler bin/cowasm-for-z80-with-nncgen \
  --output .obj/cowasmz80-hosted
```

The C/C++ workflow runs these gates and publishes their evidence. The focused
native workflow also exercises Linux and macOS bootstrap-built assemblers.
It also runs the existing 8080 suite on both hosts because the C file runtime
is shared. Linux-specific write-failure controls remain explicit exclusions
on macOS, where the normal opcode, overwrite and publication cases still run.
Workflow configuration is not a passing result: the
[pilot report](../reports/a03-z80-native-20261201/README.md) records the exact
tested revisions, actual hosts, observed outcomes and remaining exclusions.
The [adoption report](../reports/a03-z80-adoption-20261201/README.md) records
the later production/WASM package results separately. Actual application
asset adoption and physical hardware remain separate qualifications.
