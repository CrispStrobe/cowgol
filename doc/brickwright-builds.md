# Brickwright build targets and CI artifacts

The public build paths use the same target catalog locally and in GitHub Actions.
They retain the existing Cowgol backend build and its regression suite.
A cgen board port adds a runtime and C cross-compiler route; it is not a new
native Cowgol code generator.

```sh
make brickwright/list
make brickwright/arduino-nano
make brickwright/arduino-mega
make brickwright/cpm8080
make brickwright/cpmz80
make brickwright/msdos
make brickwright/eater6502
make brickwright/riscv32
make brickwright/rp2040-sram
make brickwright/microbit-v2
make brickwright/esp8266
make brickwright/stm32
make brickwright/pybadge
make brickwright/esp32
make brickwright/esp32-c3
make brickwright/esp32-s3
make brickwright/stc89c52rc
make brickwright/wasm32-wasi
make brickwright/wasm32-brickwright
make brickwright/wasm-tools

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
| `brickwright/arduino-uno` | `dist/brickwright/arduino-uno/` | ELF, HEX, C and [runtime attribution](avr-firmware-attribution.md) | AVR GCC, avr-libc, AVR binutils |
| `brickwright/arduino-nano` | `dist/brickwright/arduino-nano/` | ELF, HEX, C and [runtime attribution](avr-firmware-attribution.md) | AVR GCC, avr-libc, AVR binutils |
| `brickwright/arduino-mega` | `dist/brickwright/arduino-mega/` | ELF, HEX, C and [runtime attribution](avr-firmware-attribution.md) | AVR GCC, avr-libc, AVR binutils |
| `brickwright/atmega168p` | `dist/brickwright/atmega168p/` | ELF, HEX, C and [runtime attribution](avr-firmware-attribution.md) | AVR GCC, avr-libc, AVR binutils |
| `brickwright/eater6502` | `dist/brickwright/eater6502/` | `program.bin`, `program.asm`, `program.labels` | Native Cowgol build dependencies and 64tass |
| `brickwright/cpm8080` | `dist/brickwright/cpm8080/` | `program.com`, `program.asm` | Native Cowgol build dependencies; owned 8080 assembler |
| `brickwright/cpmz80` | `dist/brickwright/cpmz80/` | `program.com`, `program.asm` | Native Cowgol build dependencies; owned Z80 assembler |
| `brickwright/msdos` | `dist/brickwright/msdos/` | `program.exe`, `program.asm` | Native Cowgol build dependencies, NASM; original checked MZ driver |
| `brickwright/riscv32` | `dist/brickwright/riscv32/` | ELF, binary, generated C, load manifest, startup and linker script | Bare-metal RISC-V GCC and binutils |
| `brickwright/rp2040-sram` | `dist/brickwright/rp2040-sram/` | ELF, binary, generated C, load manifest, startup and linker script | Bare-metal ARM GCC and binutils |
| `brickwright/microbit-v2` | `dist/brickwright/microbit-v2/` | ELF, C, firmware/project ZIPs, board metadata | PlatformIO 6.1.18; pinned board platform |
| `brickwright/esp8266` | `dist/brickwright/esp8266/` | ELF, C, firmware/project ZIPs, board metadata | PlatformIO 6.1.18; pinned board platform |
| `brickwright/stm32` | `dist/brickwright/stm32/` | ELF, C, firmware/project ZIPs, board metadata | PlatformIO 6.1.18; pinned board platform |
| `brickwright/pybadge` | `dist/brickwright/pybadge/` | ELF, C, firmware/project ZIPs, board metadata | PlatformIO 6.1.18; pinned board platform |
| `brickwright/esp32` | `dist/brickwright/esp32/` | ELF, C, firmware/project ZIPs, board metadata | PlatformIO 6.1.18; pinned board platform |
| `brickwright/esp32-c3` | `dist/brickwright/esp32-c3/` | ELF, C, firmware/project ZIPs, board metadata | PlatformIO 6.1.18; pinned board platform |
| `brickwright/esp32-s3` | `dist/brickwright/esp32-s3/` | ELF, C, firmware/project ZIPs, board metadata | PlatformIO 6.1.18; pinned board platform |
| `brickwright/stc89c52rc` | `dist/brickwright/stc89c52rc/` | Intel HEX, map, memory report, C, board metadata | SDCC; s51 for execution tests |
| `brickwright/wasm32-wasi` | `dist/brickwright/wasm32-wasi/` | `program.wasm` for the console example | Emscripten 3.1.64 |
| `brickwright/wasm32-brickwright` | `dist/brickwright/wasm32-brickwright/` | `program.wasm` exercising the complete typed host ABI | Emscripten 3.1.64 |
| `brickwright/wasm-tools` | `dist/brickwright/wasm-tools/` | Three `.mjs`/`.wasm` compiler pairs, `cowgol.mjs`, `runtime.json` | Emscripten 3.1.64 |

The `brickwright/` goals bypass the legacy build graph, so a host C build does
not require Ninja, Lua or cross assemblers. Invoke these goals separately from
legacy `make` goals. `make brickwright/all` requires every listed toolchain.

On Ubuntu 24.04:

```sh
sudo apt-get install build-essential python3 make
sudo apt-get install gcc-avr avr-libc binutils-avr
sudo apt-get install gcc-riscv64-unknown-elf binutils-riscv64-unknown-elf
sudo apt-get install gcc-arm-none-eabi binutils-arm-none-eabi
# Native backends (Eater, CP/M and DOS):
sudo apt-get install ninja-build lua5.4 bison flex gpp moreutils libfl-dev libreadline-dev 64tass
# DOS assembler and CP/M test oracle:
sudo apt-get install nasm libz80ex-dev
```

For WebAssembly, activate Emscripten 3.1.64 as described in the
[WASM guide](brickwright-wasm.md). Application modules and compiler tools are
separate deliverables: the tools run Cowgol compilation in browsers/workers/Node
and emit C. They do not embed a C-to-WASM compiler.

The artifact builder accepts `AVR_GCC`, `AVR_OBJCOPY`, `RISCV_CC`,
`RISCV_OBJCOPY`, `ARM_CC` and `ARM_OBJCOPY`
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
builds the host, AVR and Eater paths in separate matrix jobs and uploads
`cowgol-<target>` artifacts. Missing outputs fail the job. Host executables are
also run and checked against expected output.
[Brickwright C bridge](../.github/workflows/brickwright.yml) retains real host,
Eater and AVR execution suites. The
[legacy cross-build workflow](../.github/workflows/ccpp.yml) still runs the
complete upstream build and native regression paths on Ubuntu 24.04.

The [RV32 workflow](../.github/workflows/brickwright-riscv.yml) executes native
RV32 programs on the pinned Brickwright CPU before publishing `cowgol-riscv32`.
The [WebAssembly workflow](../.github/workflows/brickwright-wasm.yml) executes
WASI and typed-callback modules, and drives the actual WASM compiler pipeline
before publishing the application and compiler-tool artifacts. All use the
same `make brickwright/<target>` paths and artifact manifest format.

The [native computer workflow](../.github/workflows/brickwright-retro.yml)
qualifies the CP/M 8080, CP/M Z80 and DOS executable paths and publishes their
individual artifacts. The [RP2040 workflow](../.github/workflows/brickwright-rp2040.yml)
checks SRAM startup, console output and bounded memory on the pinned machine
before publishing `cowgol-rp2040-sram`. The AVR execution suite additionally
qualifies Mega's extended I/O, SRAM and program address space.

The workflows are triggered by pull requests, pushes to `main`/`master`,
and manual dispatch, but their job selectors distinguish baseline from
expanded qualification. Ordinary pushes and unlabelled PRs run the native
C/C++ build and C-bridge host/artifact checks. Expanded Eater/AVR execution
and target-specific workflows run on applicable `ci:compiler` or `ci:full`
PR labels or manual dispatch. An ordinary push with skipped expanded jobs
does not publish the complete artifact set. Per-workflow concurrency cancels
superseded runs. See [qualification and local execution](qualification.md)
for test commands and selection scope. Uploading a firmware image does not
establish physical-board qualification.

The [validation record](brickwright-validation-20261128.md) separates observed
execution results, pinned source revisions, and the remaining workflow gates.

## Existing branch integration

The [2026-11-28 branch audit](branch-integration-20261128.md) records the exact
45-branch baseline. PR #1 and all CrispStrobe-authored branch work were already
merged before this extension. Inherited upstream experiments remain available
on their original branches, including known-broken abandoned work.

The [continuation audit and validation record](brickwright-expansion-20261128.md)
reconciles the 50-branch state before the additional five target paths.

## Additional target contracts

[CP/M and DOS](brickwright-retro.md) use Cowgol's native backends. CP/M programs
load at `0x0100` and require BDOS; DOS programs are MZ executables and require a
DOS loader. These are separate from bare CPU binaries. Both expose the portable
Brickwright text and signed-number console calls.

[Arduino Mega 2560](brickwright-mega.md) has 8 KiB SRAM beginning at `0x0200`,
digital pins 2..69, a 1 KiB allocation arena and a 1 KiB stack reservation.
Its application flash limit is 253,952 bytes, leaving 8 KiB for the bootloader.
Pins 0/1 are reserved for USART0; the onboard LED is pin 13 (PB7).

[RP2040 SRAM](brickwright-rp2040.md) uses the C backend and a Cortex-M0+ ARM
compiler, loads into SRAM at `0x20000000`, and reserves 16 KiB for the stack.
The generated image metadata describes the load segments and startup contract.
The single-core runtime supplies UART0, checked GPIO and blocking delays at
12 MHz, with a default 16 KiB allocation arena. The pinned simulator must
select 12 MHz in both its adapter and core/peripheral clock properties; see
the target guide for the exact loader setup. This target does not produce a
flashable UF2 or use the native Cowgol Thumb2 Linux backend.

## New SDK and 8051 boards

The [embedded board guide](brickwright-embedded.md) covers micro:bit v2,
NodeMCU ESP8266, STM32F103C8 Blue Pill, PyBadge, ESP32, ESP32-C3, and ESP32-S3.
Their [dedicated CI matrix](../.github/workflows/brickwright-embedded.yml) is
selected from the same catalog, cross-compiles each board's firmware, verifies
artifact hashes, and uploads one `cowgol-<target>` archive per target.

The [STC89/8051 guide](brickwright-8051.md) covers the separate SDCC runtime.
The [8051 workflow](../.github/workflows/brickwright-8051.yml) executes real
compiled Intel HEX in `s51` before publishing `cowgol-stc89c52rc`.

The three existing WebAssembly paths remain explicit CI gates: both application
profiles and the WASM-hosted compiler tools. Nothing in the board SDK build
changes WASM's fixed memory or typed-import contracts.

To independently verify downloaded and extracted artifacts:

```sh
python3 scripts/verify-brickwright-artifacts.py dist/brickwright/esp32-c3
```

The [current integration record](embedded-targets-20261128.md) records the
branch audit, implementation checkpoints, and observed validation boundaries.
