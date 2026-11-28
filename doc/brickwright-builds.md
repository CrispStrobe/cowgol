# Brickwright build targets and CI artifacts

The public build paths use the same target catalog locally and in GitHub Actions.
They retain the existing Cowgol backend build and its regression suite.
A cgen board port adds a runtime and C cross-compiler route; it is not a new
native Cowgol code generator.

```sh
make brickwright/list
make brickwright/arduino-nano
make brickwright/eater6502

# Equivalent interface; safe to invoke outside the repository working directory.
python3 scripts/build-brickwright.py --target cgen-console
python3 scripts/build-brickwright.py --target arduino-nano --output-dir "my artifacts"
```

Default outputs are under `dist/brickwright/<target>/`. Each directory contains
the sample program and a `manifest.json` with the source commit, profile,
artifact sizes and SHA-256 hashes. The manifest is written after all compiler
commands and artifact checks succeed. A compiler failure preserves previous
published files. Consumers should check every listed hash before loading a set.

The complete machine-readable inventory is
[`doc/brickwright-targets.json`](brickwright-targets.json). Its `buildTargets`
array defines IDs, sources, drivers, make paths, output filenames and CI workflows.
`python3 scripts/build-brickwright.py --matrix` emits the corresponding CI matrix.

| Target path | Output directory | Main artifacts | Extra tools |
| --- | --- | --- | --- |
| `brickwright/cgen-host` | `dist/brickwright/cgen-host/` | `hello`, `hello.c` | Python 3, C compiler |
| `brickwright/cgen-console` | `dist/brickwright/cgen-console/` | `console`, `console.c` | Python 3, C compiler |
| `brickwright/arduino-uno` | `dist/brickwright/arduino-uno/` | `program.elf`, `program.hex`, `program.c` | AVR GCC, avr-libc, AVR binutils |
| `brickwright/arduino-nano` | `dist/brickwright/arduino-nano/` | `program.elf`, `program.hex`, `program.c` | AVR GCC, avr-libc, AVR binutils |
| `brickwright/atmega168p` | `dist/brickwright/atmega168p/` | `program.elf`, `program.hex`, `program.c` | AVR GCC, avr-libc, AVR binutils |
| `brickwright/eater6502` | `dist/brickwright/eater6502/` | `program.bin`, `program.asm`, `program.labels` | Native Cowgol build dependencies and 64tass |

The `brickwright/` goals bypass the legacy build graph, so a host C build does
not require Ninja, Lua or cross assemblers. Invoke these goals separately from
legacy `make` goals. `make brickwright/all` requires every listed toolchain.

On Ubuntu 24.04:

```sh
sudo apt-get install build-essential python3 make
sudo apt-get install gcc-avr avr-libc binutils-avr
# Also needed for the Eater native backend:
sudo apt-get install ninja-build lua5.4 bison flex gpp moreutils libfl-dev libreadline-dev 64tass
```

The artifact builder accepts `AVR_GCC`, `AVR_OBJCOPY` and `RISCV_OBJCOPY`
overrides for tool locations. The target drivers expose their own compiler
options and fuller source-level controls. See the
[Brickwright runtime guide](brickwright.md) for ABI details.

## Classic Nano profile

`--profile arduino-nano` targets the classic 16 MHz ATmega328P Nano with the
2 KiB serial bootloader. Its application flash budget is **30,720 bytes**.
Uno retains **32,256 bytes** for its 512-byte bootloader; the bare ATmega168P
retains its full **16,384 bytes**. The Nano profile is not a Nano Every,
Nano 33, or arbitrary Arduino-core target.

Nano shares Uno's 2 KiB SRAM contract: 1,536 bytes maximum static storage,
a 512-byte bounded allocation arena within that storage, and 512 bytes reserved
for the C stack. USART0 is 9600 baud 8N1. Digital pins 2..19, input pull-ups,
latch toggles and blocking millisecond delays have the same implementations.
Analog, PWM, USB, graphics and `bw_millis` require additional runtime work.

```sh
python3 scripts/compile.py examples/brickwright/arduino-nano.cow \
  --profile arduino-nano --cc avr-gcc -o .obj/nano.elf
avr-objcopy -j .text -j .data -O ihex .obj/nano.elf .obj/nano.hex
```

The Nano execution suite reuses the complete Uno UART/GPIO/allocator/arithmetic
contract with Nano's independent flash limit. A flash-only probe is sized from
the actual compiler output: it must build for Uno and fail for Nano while
preserving the previous output. Cold-SRAM initialization, serial timing and
measured GPIO delays run in the pinned avr8js 0.21.1 oracle.

## GitHub Actions

[Brickwright target artifacts](../.github/workflows/brickwright-targets.yml)
builds each catalogued target path in its own matrix job and uploads
`cowgol-<target>` artifacts. Missing outputs fail the job. Host executables are
also run and checked against expected output.
[Brickwright C bridge](../.github/workflows/brickwright.yml) retains real host,
Eater and AVR execution suites. The
[legacy cross-build workflow](../.github/workflows/ccpp.yml) still runs the
complete upstream build and native regression paths on Ubuntu 24.04.

These workflows run on pull requests, pushes to `main`/`master`, and manual
dispatch. Per-workflow concurrency cancels superseded PR runs. Uploading a
firmware image does not establish physical-board qualification.

## Existing branch integration

The [2026-11-28 branch audit](branch-integration-20261128.md) records the exact
45-branch baseline. PR #1 and all CrispStrobe-authored branch work were already
merged before this extension. Inherited upstream experiments remain available
on their original branches, including known-broken abandoned work.
