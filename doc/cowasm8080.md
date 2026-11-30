# Owned 8080 assembler

`src/cowasm/arch8080.cow` contains the parser used by `cowasm8080`. It does
not include the other architectures' `cowasm.coh` parser. This native pilot
implements roadmap task A01; production CP/M builds still use zmac until
the separate A02/A03 adoption and qualification tasks complete.

Build and exercise the actual source with a host C compiler:

```sh
python3 scripts/compile.py src/cowasm/arch8080.cow -o .obj/cowasm8080
.obj/cowasm8080 program.asm -o program.com -l program.lst
python3 tests/test_cowasm8080.py -v
```

`scripts/compile.py` uses the checked-in C compiler bootstrap. To test the
assembler produced by the native compiler build instead, set `COWASM8080`
to that executable when invoking the test. Assembler-only source changes
do not require regenerating the compiler bootstrap.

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

Diagnostics include the input filename and one-based source line.
Duplicate immutable labels fail even when their addresses or values are
equal. Undefined symbols report a use location. Forward equates are
resolved with bounded fixed-point passes; a nonconverging assembly fails
after 32 passes.

The assembler completes dry-run validation before opening its binary and
listing outputs, preserving previous outputs when source validation fails.
It checks buffered writes and final flushes, so an output failure such as
Linux `/dev/full` produces a nonzero result. Direct output publication is
not a multi-file filesystem transaction; A02's production driver must
publish staged artifacts atomically and protect aliased paths.

## Qualification scope

The public test suite checks independent opcode bytes and negative
controls, including the three operand/range witnesses from the provenance
audit. The seven finite public CP/M reference cases have also been compared
against the unchanged generated assembly during development; their final
execution and layout evidence belongs to the task's qualification receipt.
This guide does not claim that `cowasm8080` is already shipped in the WASM
compiler package or selected by the native CP/M driver.
