# Native CP/M and DOS builds for Brickwright

Cowgol's existing 8080, Z80 and 8086 backends now have standalone compiler
commands, public artifact paths and execution-gated CI. These generate native
machine code through the existing operating-system runtimes.

| Public target | Native backend/runtime | Output | Execution qualification |
|---|---|---|---|
| `brickwright/cpm8080` | 8080 / CP/M 2.2 | `program.com`, `program.asm` | Bundled `cpmemu`/Z80Ex, plus the pinned Brickwright Z80 machine running real CP/M |
| `brickwright/cpmz80` | Z80 / CP/M 2.2 | `program.com`, `program.asm` | Bundled `cpmemu`/Z80Ex, plus the pinned Brickwright Z80 machine running real CP/M |
| `brickwright/msdos` | 8086 / DOS | `program.exe`, `program.asm` | Bundled `emu2` CPU and DOS implementation |

Each public build also includes `COPYING` and the standard source-revision,
size and SHA-256 `manifest.json`. Outputs live under
`dist/brickwright/<target>/`. The example is
`examples/brickwright/embedded-console.cow`; it prints signed 32-bit extrema,
uses an initialized array and pointer, and checks empty command-line arguments.

## Build and use

On Ubuntu 24.04, install the native bootstrap and assembler dependencies:

```sh
sudo apt-get update
sudo apt-get install -y build-essential ninja-build lua5.4 bison flex gpp \
    moreutils libfl-dev libreadline-dev nasm
make brickwright/cpm8080 brickwright/cpmz80 brickwright/msdos
```

The repository builds the owned `cowasm8080` and `cowasmz80` assemblers for
8080 and Z80 CP/M and uses the original DOS MZ image driver with external
NASM. DJLINK and the execution emulators are explicit reference tools. The
command builds only the selected native compiler chain.

For a custom source:

```sh
python3 scripts/compile-retro.py examples/helloworld.cow \
    --target cpm8080 -o hello.com
python3 scripts/compile-retro.py examples/helloworld.cow \
    --target cpmz80 -o hello-z80.com
python3 scripts/compile-retro.py examples/helloworld.cow \
    --target msdos -o hello.exe
```

Use `--emit asm` to export the linked native assembly. Assembly output is also
assembled and validated before publication, so an invalid image fails the
command. Repeated `-I directory` options add Cowgol include directories; paths
containing spaces are supported. `--build-only --target <target>` builds the
compiler tools without an application, and `--no-build` reuses tools already
built. `--assembler zmac` explicitly selects the previous assembler for
comparison or legacy inline assembly on either CP/M target.
`--assembler cowasm8080` is valid only for `cpm8080`, and
`--assembler cowasmz80` only for `cpmz80`; assembler options do not apply to
DOS. `--dos-linker djlink` explicitly selects the previous GPL NASM/OMF
reference linker; the default `--dos-linker owned` uses the original MZ
producer. No failed assembly is silently retried through another assembler. `--nasm` or the `NASM`
environment variable selects an alternate NASM executable. Compilation, assembly and image-validation failures leave an
existing output file unchanged.

To run the bundled execution checks:

```sh
make bin/cpmemu bin/emu2
bin/cpmemu dist/brickwright/cpm8080/program.com
bin/cpmemu dist/brickwright/cpmz80/program.com
bin/emu2 dist/brickwright/msdos/program.exe
```

## CP/M memory and operating-system contract

Both `.com` files load at address `0x0100` and start there. The native linker
places a 128-byte machine stack at its `TOP` symbol, followed by statically
allocated Cowgol workspaces. For either owned assembler, the compiler driver
validates the explicit JSON layout against the actual COM bytes and linked
assembly. For zmac it reads the unique `TOP` from the actual listing. Both
routes require the COM file to cover the live image through `TOP`, and check
that the initial stack-pointer instruction sets `SP` to `TOP + 128`.
Unused bytes after `TOP` do not move the stack.
The full load image, emitted workspace size, and nonwrapping addresses are
checked together before publication. Truncation before `TOP` is rejected even
when the first three startup bytes survive. The layout also leaves eight
bytes for allocator bookkeeping.

Zmac can retain bytes emitted by an earlier assembly pass beyond the final
`TOP`. The native compiler driver and reusable WASM compiler API remove that
suffix only after validating the complete raw image and proving that the
source uses the generated monotonic COM layout: a single initial `ORG 100h`,
recognized instructions and initialized data, ordinary labels/equates, and
the exact final `TOP`/stack/workspace declarations. The published prefix is
unchanged through `TOP`. Unknown syntax retains the complete validated raw
image, including macros, includes, address remapping, implicit labels,
`DS`/`DEFS`, and unrecognized source controls. Even a positive reservation
count can wrap an assembler's address counter without emitting bytes, so it
cannot establish this proof. Intentional high-address data is preserved.
Standalone assembler output, DOS and BIOS routes are unaffected. Qualification
keeps direct zmac raw output separately: a canonical COM comparison does not
claim that an earlier-pass raw suffix was byte-identical.

The default upper bound for that static layout is **`0xe400`**, the CCP load
address of the pinned Brickwright CP/M system. For a smaller system, supply its
corresponding bound, for example `--tpa-end 0xc400`. Values from `0x200` through
`0xff00` are accepted, but using a larger bound requires a compatible CP/M
memory map. The bound checks code, stack and static workspace; it does not
introduce a separate heap arena. The inherited CP/M allocator obtains its
upper address from the operating system's BDOS jump vector at address 6.

The two backends differ in emitted instructions: `cpm8080` uses the native
8080 backend and owned assembler by default (or explicit zmac `-8` mode);
`cpmz80` uses the native Z80 backend and owned Z80 assembler (or explicit
zmac `-z` mode).
The execution oracles both use Z80 CPUs, so the 8080 profile is qualified as
8080-compatible code on a Z80, not on a separate physical Intel 8080.

Console output and input use CP/M BDOS calls. Newlines use CRLF. Command-line
arguments come from the CP/M command tail, with the operating system's usual
case and length rules; the driver does not provide host POSIX arguments.
`Exit()` and `ExitWithError()` both warm-boot in the inherited CP/M runtime;
there is no distinct portable nonzero process status. Programs should print a
diagnostic before an error exit. The Z80 argument reader now handles an empty
command tail consistently with the 8080 and DOS runtimes.

The broad regression suite uses the repository's `cpmemu`, whose BDOS is a host
implementation at `0xff00`. A separate integration test boots real CP/M 2.2 on
the pinned Brickwright machine, lets the CCP read the compiled `.com` from its
disk, checks the example's exact output through real BDOS, and requires a warm
boot back to `A>`. This test uses the checked-in CP/M and BIOS ROMs from
`CrispStrobe/bw-board` at
[`d21d6d8b819263eb08231134b7556efa82289a90`](https://github.com/CrispStrobe/bw-board/tree/d21d6d8b819263eb08231134b7556efa82289a90).
The machine contract is in
[`src/cpm-system.js`](https://github.com/CrispStrobe/bw-board/blob/d21d6d8b819263eb08231134b7556efa82289a90/src/cpm-system.js),
and the ROM provenance remains in that repository's `roms/cpm/PROVENANCE`.

## DOS memory and operating-system contract

`msdos` emits an **8086 real-mode MZ executable** through NASM binary
sections and the original [checked MZ image driver](msdos-image.md). This is a
DOS application requiring the runtime's `INT 21h` services.

The backend retains 16-bit near data pointers, separate code/data segments
and a 128-byte machine stack before the data segment. The driver validates
section bounds, uninitialized workspace, exact file/header sizes, startup
DS relocation, CS:IP/SS:SP and allocation. It reserves the complete 64 KiB
near-data address space that the existing runtime allocator assumes. Code
must fit 64 KiB and data/BSS plus eight bookkeeping bytes must fit 64 KiB.
Unsupported custom segments or additional segment relocations fail explicitly.

The optional `--dos-linker djlink` comparison route retains NASM OMF checks,
linker-map validation and the earlier producer. Production does not require
or automatically invoke that GPL linker. DOS overlays are unsupported.

Console and command-tail handling use the inherited DOS runtime. Newlines use
CRLF, `Exit()` returns DOS status 0, and `ExitWithError()` returns status 1.
Regression tests observe these statuses in `emu2`. Allocation uses the existing
16-bit runtime and its near-data segment; this port does not add protected
memory or stack-overflow detection. The compiler's usual static workspace
limits still apply.

## Brickwright scope and CI

The portable Brickwright API on these targets consists of `bw_print_text` and
`bw_print_number`, through `brickwright-console.coh`. Canvas, circuit, motor,
GPIO and delay callbacks are not supplied; unsupported calls fail compilation.
These artifact paths do not change the Brickwright application, its compiler
service, or its UI. CP/M is exercised on the pinned machine described above;
DOS is exercised in the bundled emulator, not a full booted Brickwright DOS
disk image. No physical hardware qualification is implied.

`.github/workflows/brickwright-retro.yml` has one job per target. It compiles
and executes console/signed-edge examples, argument iteration and input,
upstream arithmetic, arrays, records, pointers, nested calls and allocation,
plus error exit, include-path, corrupt-image and output-preservation checks.
The CP/M jobs also run the real Brickwright CP/M boot/load/warm-boot test. Each
job then builds and uploads the public `make brickwright/<target>` artifacts.

For local qualification, check out the pinned `bw-board`, install Node 22,
then run:

```sh
export BW_BOARD_ROOT=/absolute/path/to/bw-board
python3 -m unittest discover -s tests/brickwright-retro -p test_retro.py -v
```

Set `RETRO_TARGET=cpm8080`, `cpmz80` or `msdos` to run one target. Missing native
build dependencies or a missing CP/M machine checkout fail the corresponding
test; they do not silently skip execution qualification.
