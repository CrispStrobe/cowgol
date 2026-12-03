# ACK EM22 backend

The EM22 backend is the 16-bit counterpart of the [EM44 backend](ack-em-backend.md).
It emits ACK EM for ACK's EM22 model (2-byte words and pointers), which ACK
builds for its full EM interpreter or as a native 8080 CP/M program. It is a
separate model, not a reinterpretation of EM44 output, and follows ACK's
[external-EM contract](https://github.com/CrispStrobe/ack/blob/main/doc/EXTERNAL-EM.md)
for `em22`.

```sh
python3 scripts/build-native.py -j2 bin/cowfe-for-em22-with-ncgen \
    bin/cowbe-for-em22-with-ncgen bin/cowlink-for-em22-with-ncgen bin/cowwrap-with-ncgen
python3 scripts/build-em.py --model em22 -o hello.e hello.cow                # readable EM only
python3 scripts/build-em.py --model em22 --ack ACK/bin/ack -o hello.em hello.cow
ACK/lib/ack/em_int hello.em
python3 scripts/build-em.py --model em22 --target cpm --ack ACK/bin/ack -O -o hello.com hello.cow
```

`ACK` is a staging tree of the CrispStrobe ACK fork with the `em22` and `cpm`
platforms. Like EM44, the Cowgol stages are built only for the host (`ncgen`)
toolchain.

## Pieces

| File | Role |
| --- | --- |
| `src/cowfe/archem22.coh` | Type model: 8/16/32-bit integers, 16-bit `intptr`, at most 2-byte alignment, no 64-bit types. |
| `src/cowbe/archem22.cow.ng` | Instruction selection to EM22. |
| `src/cowlink/archem22.coh` | Link adapter: EM22 header, workspace, an 8 KiB heap, `$main` entry, division helpers. |
| `rt/em22/` | Runtime: console, exit, heap bounds and files through ACK's C library. |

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
  rule. Signed bytes are sign-extended to a word, which cannot overflow.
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
  edge test therefore uses an 8.3-distinct name for its missing file and
  declares CP/M's file length in `tests/em/edges.cpm.good`.
* The program, its data, the heap and the stack share the 64 KiB address
  space; the heap is a fixed 8 KiB.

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
whole 128-byte records.

## Qualification

`scripts/em_image.py` validates every published image before replacing an
output: the EM22 load image layout (2-byte pointer-sized header, data and
procedure-table fields, as `em_int` reads them) and a bounded raw CP/M
program. `tests/em/test_image.py` holds independently authored EM22 and
CP/M specimens and corruptions.

`tests/em/check.py --model em22` runs nine static checks of the generated
code (byte wrap masks, two-word values, one-word pointers, the wrapping
division helpers, no `ngi`, sign extension, `cmi 4` for signed 32-bit
comparison, overflow-free narrowing and frame sizing). Its live part builds
every program of the normal suite plus `tests/em/*.test.cow` (except the
EM44-only `interop`; `interop22` is EM22-only) and requires the
exact expected output on ACK's EM interpreter and on CP/M with and without
ACK's `-O`. A `<name>.cpm.good` file, where present, declares CP/M's own
result.

```sh
python3 tests/em/check.py --model em22 --ack ACK/bin/ack \
    --runner ACK-BUILD/.obj/plat/cpm/emu/+emu/emu --output .obj/em22-check
```

The runner is the CP/M emulator built in the ACK tree
(`make plat/cpm/emu/+emu`).

Mutation checks of the backend caught the following:

* removing the byte mask;
* comparing signed 32-bit values with `cmu`;
* restoring fixed 64-byte frames;
* disabling the 32-bit `MIN / -1` guards;
* swapping the C argument order in `interop22`.

Disabling the 16-bit guards in `$cow_dvs2`/`$cow_rms2` was **not** detected.
ACK's EM interpreter and its 8080 runtime both wrap a 2-byte `MIN / -1`
without trapping. The guards stay because EM leaves that overflow to the
trap mask and 8086 `idiv` faults on it; they are not qualified by these
destinations.

Limits: EM22 only (no EM24), the EM interpreter and CP/M are the only
qualified destinations (not `pc86`/`msdos86`), no browser route, no 64-bit
integers.
