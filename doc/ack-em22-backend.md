# ACK EM22 backend

The EM22 backend is the 16-bit counterpart of the [EM44 backend](ack-em-backend.md).
EM22 uses two-byte words and pointers and supports 8-, 16- and 32-bit integers.
The native driver builds programs for the ACK interpreter, 8080 CP/M, bare
8086 pc86, 8086 MS-DOS and the STC89C52RC. The board uses a separate
[32-byte heap profile](brickwright-8051.md#build-with-the-native-ack-em22-provider)
and produces Intel HEX. All five use ACK's
[external-EM contract](https://github.com/CrispStrobe/ack/blob/main/doc/EXTERNAL-EM.md).

```sh
python3 scripts/build-native.py -j2 bin/cowfe-for-em22-with-ncgen \
    bin/cowbe-for-em22-with-ncgen bin/cowlink-for-em22-with-ncgen bin/cowwrap-with-ncgen
python3 scripts/build-em.py --model em22 -o hello.e hello.cow                # readable EM only
python3 scripts/build-em.py --model em22 --ack ACK/bin/ack -o hello.em hello.cow
ACK/lib/ack/em_int hello.em
python3 scripts/build-em.py --model em22 --target cpm --ack ACK/bin/ack -O -o hello.com hello.cow
python3 scripts/build-em.py --model em22 --target pc86 --ack ACK/bin/ack -O -o hello.img hello.cow
python3 scripts/build-em.py --model em22 --target msdos86 --ack ACK/bin/ack -O -o hello.com hello.cow
```

Add `-g` for [source line information](ack-em-backend.md#source-line-information)
that ACK's `em_int` can stop on.

`ACK` is a staging tree of the CrispStrobe ACK fork with the `em22`, `cpm`,
`pc86` and `msdos86` platforms. Like EM44, the Cowgol stages are built only for the host (`ncgen`)
toolchain.

## Pieces

| File | Role |
| --- | --- |
| `src/cowfe/archem22.coh` | Type model: 8/16/32-bit integers, 16-bit `intptr`, at most 2-byte alignment, no 64-bit types. |
| `src/cowbe/archem22.cow.ng` | Instruction selection to EM22. |
| `src/cowlink/archem22.coh` | Emits the EM22 header, workspace, target heap reservation, `$main` entry and division helpers. |
| `rt/em22/` | Default 8 KiB heap, console, exit and files through ACK's C library. |
| `rt/em22-stc89/` | 32-byte heap definition shared by the board linker and runtime, plus the Cowgol and ACK C board services. |

## Code generation model

The value model differs from EM44 because EM22 words are 2 bytes:

* 1- and 2-byte values each occupy one word. 1-byte values stay
  zero-extended and are masked after operations that can carry; 2-byte
  values wrap with their word.
* 4-byte values are two-word EM values and use EM's double-word forms
  (`ldc`, `loi 4`/`sti 4`, `adu 4`, `cmi 4`/`cmu 4`, `sdl`/`ldl` and so on).
  Widening uses `cii`/`cuu`; narrowing masks first, so the conversion
  cannot overflow.
* Pointers and procedure identifiers are one word.
* Signed 2- and 4-byte division and remainder call `$cow_dvs2`, `$cow_rms2`,
  `$cow_dvs4` and `$cow_rms4`, which implement Cowgol's wrapping `MIN / -1`
  rule. The 2-byte helpers also answer divisor 1 directly: an 8086/8088
  `idiv` raises a divide error whenever the quotient is the most negative
  word, so even `MIN / 1` and `MIN % 1` would trap there (later x86
  processors return the quotient). Signed bytes are sign-extended to a word,
  which cannot overflow.
* Frames hold only the case-selector slots a procedure actually uses: the
  size is given on EM's `end` pseudo. ACK's CP/M startup has a 512-byte
  stack, and fixed 64-byte frames overflowed it in the `fileio` test.

`tests/em/interop22.test.cow` with `interop22.c` checks calls into C with
2-byte `int` and 4-byte `long` arguments and results, and a C callback into
Cowgol through a procedure identifier and workspace pointers, on both
destinations.

The calling model is the same as EM44: workspace parameters and results,
procedures without EM arguments, and calls through `lpi`/`cai`. `@asm` in
this target is EM22 assembly; the C-convention calls in `rt/em22` pass
2-byte `int`s and pointers and a two-word `off_t` to `lseek`.

## CP/M behaviour

The 8080 route runs on CP/M, whose conventions show through ACK's C library:

* There is no process exit status; programs that must report a result print it.
* `\n` reaches the console as CR LF.
* File names are 8.3 and file lengths are whole 128-byte records. The EM
  file test therefore uses an 8.3-distinct name for its missing file and
  declares CP/M's file length in `tests/em/files.cpm.good`.
* The program, its data, the heap and the stack share the 64 KiB address
  space; the heap is a fixed 8 KiB.

## MS-DOS behaviour

`msdos86` is a raw `.COM` program. The checks run it with ACK's shared DOS
harness (`scripts/dos_execution.py` of the ACK source tree) under ACK's
hash-pinned DOSBox-X (`scripts/fetch-dos-test-deps.py`). Its INT 21h
launcher writes standard output and standard error to separate files and
records the actual DOS termination word, so the program's exit status is
checked (0 with a normal termination). The console's CR LF is folded to LF
for comparison and nothing else. MS-DOS has a real file system: `files` runs
there with 8.3 names and exact byte lengths. A divide fault does not end the
program: DOSBox-X reports the unhandled interrupt until the harness deadline,
which fails the run.

## pc86 behaviour

`pc86` is a bare 8086 boot floppy image, run in the checks by ACK's
`plat/pc86/emu`:

* The console shows ACK's boot banner (`ACKBOOT`, one dot per loaded sector,
  `Running.`), then the program's output with `\n` written as LF CR, then
  `Halted.` and a terminal loop. The checks require that exact frame and stop
  the emulator at the halt marker. The guest has no exit status; a failing
  host emulator exit or any stderr diagnostic still fails the observation.
  Both pipes are drained, so trailing output cannot be lost when stopping the
  emulator. The host runner bounds captured output at 64 KiB and stops the
  runner's process session on completion, failure or its deadline.
* There is no file system, so `tests/em/files.test.cow` is not run there.
* CPU faults are real: ACK's emulator follows the 8086, whose `idiv` raises a
  divide error on `MIN / -1` and also on any quotient of `-32768` (`MIN / 1`),
  which ends the run before `Halted.`. This is the destination that qualifies
  the 16-bit division guards (below). DOSBox-X emulates a later processor and
  returns `MIN / 1`.

## File runtime

`rt/em22/file.coh` follows the EM44 file runtime's error contract: a write
that does not account for the whole buffer (short, zero or failed) sets the
FCB error and keeps the pending bytes and position, and `FCBClose` closes
the descriptor even after a failed flush but returns that failure.
`tests/em/test_file_runtime.py` checks this on the EM22 interpreter with
independent C service doubles (`fixtures/file-faults22.cow` with
`file-faults.c`) and with a real short write under a host file-size limit,
followed by fresh recovery. Disabling either rule fails both tests. CP/M is
not a route for these checks: it has no exit status for the fault fixture,
its console output also goes through the replaced `write`, and its files are
whole 128-byte records. `pc86` has no file system at all.

## Qualification

`scripts/em_image.py` validates every published image before replacing an
output: the EM22 load image layout (2-byte pointer-sized header, data and
procedure-table fields, as `em_int` reads them) a bounded raw CP/M
program and a `pc86` boot image. The latter must contain a program and the
boot-sector signature, and its **whole file**, including the boot sector,
must be shorter than `0xfe00` bytes. ACK's `plat/pc86/boot.s` loads the program
at offset `0x0200` in the boot sector's segment and increments its 16-bit
sector pointer before comparing it with `enddata`; at `0xfe00` or above that
pointer can wrap before the loader terminates. These structural checks do
not establish free space for BSS or the stack.
`tests/em/test_image.py` holds independently authored EM22, CP/M and
`pc86` specimens and corruptions.

`tests/em/test_pc86_runner.py` supplies independent child-process console
bytes, error bytes and exit statuses. Its failure controls include a complete
success-looking transcript followed by an emulator error, a nonzero host
exit, trailing bytes retained only during pipe draining, malformed framing,
an output limit and a silent timeout. They qualify the observation boundary;
the actual compiled-program gate below still supplies execution evidence.

`tests/em/check.py --model em22` runs nine static checks of the generated
code (byte wrap masks, two-word values, one-word pointers, the wrapping
division helpers, no `ngi`, sign extension, `cmi 4` for signed 32-bit
comparison, overflow-free narrowing and frame sizing). Its live part builds
every program of the normal suite plus `tests/em/*.test.cow` (except the
EM44-only `interop`; `interop22` is EM22-only) and requires the
exact expected output on ACK's EM interpreter, and on CP/M, `pc86` and
MS-DOS with and without ACK's `-O`. A `<name>.cpm.good` file, where present, declares
CP/M's own result; programs a destination cannot run are reported as skipped.

```sh
python3 tests/em/check.py --model em22 --ack ACK/bin/ack \
    --runner ACK-BUILD/.obj/plat/cpm/emu/+emu/emu \
    --pc86-runner ACK-BUILD/.obj/plat/pc86/emu/+emu/emu \
    --dosbox "$ACK_DOSBOX" --ack-source ACK-SOURCE --output .obj/em22-check
```

The runners are the CP/M and pc86 emulators built in the ACK tree
(`make plat/cpm/emu/+emu plat/pc86/emu/+emu`) and the DOSBox-X provisioned by
`ACK-SOURCE/scripts/fetch-dos-test-deps.py` (`source` its `env.sh` for
`ACK_DOSBOX`). `--ack-source` is an ACK checkout at the pinned revision.

`tests/em/ops.test.cow` exercises every integer operator, comparison and
cast at all six integer types with edge values (minimum, maximum, -1, 0,
mixed signs, shift counts up to the width minus one). It and `ops.good` are
generated by `tests/em/gen_ops.py`, whose expected values come from its own
model of Cowgol's integer rules, not from a compiler;
`tests/em/test_generated_ops.py` rejects a stale copy. Every instruction
form it emits was already emitted by the other live programs; it adds the
edge values on every native code generator. On `pc86` it found the 8086
`MIN / 1` divide error above.

Mutation checks of the backend caught the following:

* removing the byte mask;
* comparing signed 32-bit values with `cmu`;
* restoring fixed 64-byte frames;
* disabling the 32-bit `MIN / -1` guards;
* disabling the 16-bit guards in `$cow_dvs2`/`$cow_rms2`, on `pc86` and
  MS-DOS only (an 8086 divide error ends or stalls the `edges` run);
* disabling either divisor-1 guard, on `pc86` only (`ops` traps on
  `MIN / 1` or `MIN % 1`);
* swapping the C argument order in `interop22`.

The 16-bit guard mutations pass on the EM interpreter and on CP/M, which
both wrap a 2-byte `MIN / -1` without trapping; the two 8086 destinations
observe them.

EM24 and 64-bit integers remain outside this backend's type model. The pc86
runtime has no filesystem. The [STC89 board record](../reports/stc89-ack-20261204/native-profile/README.md)
covers the board's separate RAM, flash, peripheral and execution limits. The
[browser build](ack-em-wasm.md) supports the EM interpreter, CP/M, pc86 and
MS-DOS destinations for EM22.
