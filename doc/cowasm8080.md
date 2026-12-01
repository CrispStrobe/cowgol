# Owned 8080 assembler

`src/cowasm/arch8080.cow` contains the parser used by `cowasm8080`. It does
not include the other architectures' `cowasm.coh` parser. A01 established
the parser and raw-layout contract. The A02 implementation now selects it
for native and portable 8080 CP/M compilation. The corresponding Z80 route
uses [cowasmz80](cowasmz80.md); both retain explicit zmac comparisons.
The [adoption scope](a02-adoption.md) separates this package work from later
application-consumer migration and Z80 replacement.

Build and exercise the actual source with a host C compiler:

```sh
python3 scripts/compile.py src/cowasm/arch8080.cow -o .obj/cowasm8080
.obj/cowasm8080 program.asm -o program.com -l program.lst -m layout.json
python3 scripts/assemble-8080.py program.asm -o program.com -m layout.json
python3 tests/test_cowasm8080.py -v
```

`scripts/compile.py` uses the checked-in C compiler bootstrap. To test the
assembler produced by the native compiler build instead, set `COWASM8080`
to that executable when invoking the test. The Cgen short-write runtime repair
also requires a compiler bootstrap refresh; that refresh uses P03's stable
generator ordering and its fixed-point qualification.

## Accepted operands and expressions

Register operands are explicit names. Byte instructions accept `A`, `B`,
`C`, `D`, `E`, `H`, `L`, and `M`. `LXI`, `INX`, `DCX`, and `DAD` accept
`B`, `D`, `H`, or `SP`; `PUSH` and `POP` accept `B`, `D`, `H`, or `PSW`;
`LDAX` and `STAX` accept `B` or `D`. `MOV M,M` is rejected because its
encoding is `HLT`; spell that instruction explicitly.

This deliberately removes unchecked register expressions such as `MVI 7,1`
and `ADD A+0`, which previously injected arbitrary values into opcode bits.
It also stops accepting `SP` as a byte register and `A` as a register pair.
Compiler-emitted named-register syntax is preserved.

`RST` takes a **vector index from 0 to 7**, preserving the intended Intel
8080 notation of this assembler. It emits `C7`, `CF`, `D7`, `DF`, `E7`,
`EF`, `F7`, or `FF`. Vector-address notation such as `RST 8` is rejected;
it is not silently interpreted using zmac's different convention.

Byte immediates and `DB` values must be in **−128…255**. Word immediates and
`DW` values must be in **−32768…65535**. Negative values are encoded in
two's complement. `ORG` and `DS` require **0…65535**. The location counter
may finish at 65536 after emitting address 65535, but another byte cannot
wrap around to address zero. Forward origins emit zero-filled gaps.

Decimal and `B`/`O`/`Q`/`D`/`H` suffix literals are supported. Expressions
use checked signed arithmetic in −2147483647…2147483647 rather than
truncating literals and intermediate sums to a word. Division or remainder
by zero fails with a located diagnostic. Bitwise operations retain 16-bit
word semantics; `SHL` and `SHR` require counts from 0 to 15. Use an explicit
`AND 255` when a low-byte projection is intended. Unary operators,
parentheses, forward labels, and converging forward equates are supported.

Quoted character data preserves case and dollar signs. A doubled quote
inside a string represents one quote. Empty `DB` strings emit no bytes.

## Errors and output

Diagnostics include the input filename and one-based 32-bit source line,
including files with more than 65,535 lines.
Duplicate immutable labels fail even when their addresses or values are
equal. Undefined symbols report a use location. Forward equates are
resolved with bounded fixed-point passes; a nonconverging assembly fails
after 32 passes. Mutable `SET` symbols compare their final values between
passes, so forward chains resolve while ordinary repeated assignments
remain valid. Both labeled and unlabeled `END` terminate the input.

Nested `IF`/`ELSE`/`ENDIF` blocks are balanced explicitly. Forward conditions
participate in fixed-point assembly, and a source error first exposed by a
later pass still fails. Final lines and comments do not require a newline.

The assembler completes dry-run validation before opening its binary and
listing outputs, preserving previous outputs when source validation fails.
It checks buffered writes and final flushes, so an output failure such as
Linux `/dev/full` produces a nonzero result. Positive short `pwrite` results
also set the Cgen runtime error flag; fault injection checks binary, listing
and metadata writes independently.

Use `scripts/assemble-8080.py` for protected native publication. It snapshots
source bytes, rejects direct/symlink/hardlink input/output aliases, assembles
in a temporary directory, validates the binary against its metadata, and
prepares all requested outputs before replacing existing artifacts. Parser,
tool and preparation failures preserve the previous outputs. Each final
rename is atomic; the set of binary/listing/metadata replacements is not a
crash-atomic transaction. The low-level assembler alone does not provide
that filesystem publication contract.

## Explicit layout interface

`-m layout.json` emits schema version 1 after successful assembly. An
example compiler-shaped image is:

```json
{
  "schemaVersion": 1,
  "architecture": "i8080",
  "origin": 256,
  "imageEnd": 260,
  "imageSize": 4,
  "initialSP": 388,
  "symbols": {"TOP": 260, "WS": 388, "LOMEM": 396},
  "stackBytes": 128,
  "workspaceBytes": 8
}
```

`imageEnd` is the exclusive end, so `imageEnd - origin == imageSize`.
`initialSP` is decoded from the first instruction only when it is a complete
`LXI SP,word`; otherwise it is `null`. Symbol values are taken from the
final resolved symbol table. With `-m`, named layout symbols must be addresses
in 0…65536, including an exclusive end at 65536. This is checked before
opening outputs, with a diagnostic at the definition line, so extreme
signed equates cannot wrap the derived sizes. Missing symbols and their
derived size fields are explicitly `null`, never fabricated zeroes. `stackBytes` is `WS-TOP`;
`workspaceBytes` is `LOMEM-WS`.

These are observed assembler facts; CP/M consumers additionally require
the expected load address, complete live bytes through `TOP`, matching
startup SP, the 128-byte stack, valid workspace and allocator headroom
beneath the TPA limit. An image without these symbols can be a valid raw
8080 image and still be invalid for the Cowgol CP/M contract.
`assemble-8080.py --cpm-tpa-end 0xe400` activates this stricter validation
before publication. The native CP/M driver and portable host enforce the
same layout contract; the native build graph uses this protected wrapper.

## Native host compatibility

The assembler builds for the existing native compiler hosts. Its checked
file I/O also required exposing `FCBFlush` and `FCBError` in the older
CP/M file runtimes. Those runtimes now keep a sticky error when BDOS rejects
a read/write and preserve it through close. An unwritten record or extent
retains the existing zero-filled EOF behavior. The Fuzix 6303 filesystem
stub still fails open and explicitly reports that missing capability.

The native CP/M-hosted assembler tests run both the 8080 and Z80 builds
through the real guest OS. They check emitted file bytes and JSON metadata,
invalid-source preservation of an existing output, and a disk filled to
capacity so the actual BDOS write failure must become an assembler error.

## Qualification scope

The public test suite checks independent opcode bytes and negative
controls, including the three operand/range witnesses from the provenance
audit. Both the checked-in-bootstrap build and fresh-native-compiler build
are checked. With a matching compiler package/native manifest and its
reviewed board checkout, run the seven finite source cases and the native
CP/M-hosted assembler controls with:

```sh
make -j2 bin/cowasm-for-8080-with-nncgen \
  bin/cowasm-for-8080-with-ncpm bin/cowasm-for-8080-with-ncpmz
node tests/cowasm8080/qualify.mjs bin/cowasm-for-8080-with-nncgen \
  dist/cpm-wasm-tools /path/to/bw-board .obj/cpm-wasm-native/manifest.json \
  .obj/cowasm8080-native-receipt.json \
  bin/cowasm-for-8080-with-ncpm bin/cowasm-for-8080-with-ncpmz
```

This compiles unchanged source using the existing package, passes its
unchanged assembly to the native owned assembler, compares COM bytes
against both native references and packaged zmac, checks the explicit
layout, and executes the result through real CP/M with independent
console/file/completion expectations. The receipt records the assembler
source/tree, executable hash, package identity, board pin and actual host.
The routine C/C++ and CP/M WASM workflows run the corresponding gates.
The independent comparison explicitly selects packaged `zmac`, even though
the public 8080 API now defaults to `cowasm8080`. The portable package gates
separately exercise that default against native zmac references, including
real page/worker execution and failed-run recovery.

The [A01 qualification report](../reports/cowasm8080-20261130/README.md)
records the tested public source, exact compiler/board identities, focused
and native results, portable runtime checks, and remaining hosted gates.
