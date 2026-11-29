# Cowgol 2.0 for Brickwright

This is [CrispStrobe's fork of Cowgol](https://github.com/CrispStrobe/cowgol),
the experimental, strongly typed, Ada-inspired language and self-hosted compiler
created by [David Given](https://github.com/davidgiven/cowgol). Cowgol is designed
for small systems, including 8-bit machines. Its compiler is written in Cowgol;
checked-in C bootstrap programs let you build it without an existing Cowgol
installation.

This fork adds practical compilation paths, board runtimes, host interfaces,
WebAssembly tools, and reproducible GitHub Actions artifacts for **Brickwright**.
You can compile a normal Cowgol program on your computer, produce AVR, ARM,
ESP, or STC89/8051 firmware, build an Eater 65C02 ROM or native CP/M and DOS
applications, run RV32 and RP2040 SRAM programs on Brickwright's machines,
build standalone WASM applications, or run the Cowgol compiler itself in WASM.

## Contents

- [Quick start](#quick-start)
- [What this fork provides](#what-this-fork-provides)
- [Build targets and artifacts](#build-targets-and-artifacts)
- [Additional target guides](#additional-target-guides)
- [micro:bit, ESP, STM32, and PyBadge firmware](#microbit-esp-stm32-and-pybadge-firmware)
- [STC89C52RC and 8051 firmware](#stc89c52rc-and-8051-firmware)
- [Write and compile Cowgol](#write-and-compile-cowgol)
- [Brickwright host interface](#brickwright-host-interface)
- [AVR: Uno, Nano, Mega, and ATmega168P](#avr-uno-nano-mega-and-atmega168p)
- [Native CP/M and DOS programs](#native-cpm-and-dos-programs)
- [Eater 65C02 ROMs](#eater-65c02-roms)
- [RV32 console programs](#rv32-console-programs)
- [RP2040 SRAM programs](#rp2040-sram-programs)
- [WebAssembly applications](#webassembly-applications)
- [Run the Cowgol compiler in WebAssembly](#run-the-cowgol-compiler-in-webassembly)
- [Native toolchains and upstream targets](#native-toolchains-and-upstream-targets)
- [Compiler fixes from application testing](#compiler-fixes-from-application-testing)
- [Tests and GitHub Actions](#tests-and-github-actions)
- [Repository map and contributing](#repository-map-and-contributing)
- [Limits and troubleshooting](#limits-and-troubleshooting)
- [Credits and licenses](#credits-and-licenses)

## Quick start

The shortest path needs **Python 3 and a GCC-compatible C compiler on a
little-endian POSIX host**. The commands below use Linux/Bash; CI uses Ubuntu
24.04. Make is needed for the named artifact targets.

```sh
# Ubuntu 24.04 prerequisites.
sudo apt-get update
sudo apt-get install -y git build-essential python3

git clone --branch main https://github.com/CrispStrobe/cowgol.git
cd cowgol

python3 scripts/compile.py examples/helloworld.cow -o .obj/hello
.obj/hello
```

Output:

```text
Hello, world!
```

The first invocation builds and caches the three C bootstrap tools. Later
invocations reuse that cache. This convenience path needs no Lua, Ninja,
assembler, emulator, or optional cross compiler.

For the same sample packaged with generated C, a license, and a hash manifest:

```sh
make brickwright/cgen-host
dist/brickwright/cgen-host/hello

make brickwright/list
```

**Choose the build path deliberately:** `scripts/compile.py` builds the
checked-in **C bootstrap** and uses its C backend. Rebuilding the current
compiler's Cowgol sources and its native backends uses the
[full native build](#native-toolchains-and-upstream-targets).

## What this fork provides

The repository has several related pieces:

- **A small-system programming language.** Explicit integer types, arrays,
  records, pointers, nested subroutines, multiple output parameters, and
  separate compilation with global analysis. Cowgol does not support recursion.
- **A convenient Cowgol-to-C driver.** Compile applications, export C, cache the
  bootstrap, select runtime profiles, and link real C host callbacks.
- **A typed Brickwright interface.** Console, GPIO, analog I/O, time, canvas,
  and turtle operations have explicit signatures. Each target supplies its
  implemented subset; a full host supplies the remaining operations.
- **Board and machine runtimes.** Classic Uno/Nano, Mega 2560, and bare
  ATmega168P through AVR GCC; seven micro:bit, STM32, PyBadge, and ESP board
  profiles through pinned Arduino SDKs; STC89C52RC through SDCC; native Eater
  65C02 ROM, CP/M, and DOS paths; freestanding RV32IMAC console and Cortex-M0+
  RP2040 SRAM runtimes with validated ELF and raw-image output.
- **Two kinds of WebAssembly deliverable.** Application modules run Cowgol
  programs. A separate compiler bundle runs `cowfe`, `cowbe`, and `cowlink` in
  browser, worker, or Node environments and returns generated C.
- **One target catalog and public build interface.** Twenty-three named paths
  define consistent artifact directories and manifests, with per-target
  compilation, runtime, and failure checks in GitHub Actions.
- **The original native toolchains.** The upstream compiler build, target
  runtimes, assemblers, emulators, examples, and regression paths remain part
  of the project.

### How the compilation routes fit together

| Route | Compiler and final toolchain | Result |
| --- | --- | --- |
| Host, AVR, SDK boards, STC89/8051, RV32, RP2040, WASM applications | C bootstrap tools produce target C; a host or cross C compiler finishes the build | Host executable, board firmware, machine ELF/binary, or WASM |
| Eater, CP/M, DOS, and other native targets | Rebuilt Cowgol frontend/backend/linker produce target assembly; the target assembler/linker finishes it | Board ROM or platform executable |
| WASM-hosted compiler tools | Three C bootstrap programs compiled to WASM, driven through virtual filesystems | Generated C and diagnostics |

AVR, SDK boards, STC89/8051, RV32, RP2040, and WASM application support are
**C-backend runtime ports**. Eater uses a native `65c02-rom` backend that keeps
writable state out of ROM.

Brickwright's Blocks/pseudocode translation, graphical application, and hosted
compiler service are separate integrations. This repository supplies compilers,
runtimes, interfaces, artifacts, and execution tests. The direct Cowgol paths
support source features such as arrays, records, pointers, and integer division
without first translating the program into Blocks.

The detailed integration contract is in [Cowgol in Brickwright](doc/brickwright.md).

## Build targets and artifacts

Run `make brickwright/<target>` from the repository root:

| Target | Supplied example / runtime | Main outputs |
| --- | --- | --- |
| `cgen-host` | Hello World on the host | `hello`, `hello.c` |
| `cgen-console` | Arrays, pointers, signed arithmetic, empty arguments | `console`, `console.c` |
| `arduino-uno` | 16 MHz ATmega328P Uno; UART, digital GPIO, delay | `program.elf`, `program.hex`, `program.c` |
| `arduino-nano` | Classic 16 MHz ATmega328P Nano, 2 KiB bootloader reservation | `program.elf`, `program.hex`, `program.c` |
| `arduino-mega` | Classic 16 MHz ATmega2560 Mega; UART, digital GPIO, delay | `program.elf`, `program.hex`, `program.c` |
| `atmega168p` | Bare 16 MHz ATmega168P; console sample | `program.elf`, `program.hex`, `program.c` |
| `eater6502` | Native W65C02 console ROM | `program.bin`, `program.asm`, `program.labels` |
| `cpm8080` | Native 8080-compatible CP/M 2.2 console program | `program.com`, `program.asm` |
| `cpmz80` | Native Z80 CP/M 2.2 console program | `program.com`, `program.asm` |
| `msdos` | Native 8086 DOS MZ executable | `program.exe`, `program.asm` |
| `riscv32` | Freestanding RV32IMAC/ILP32 console machine | ELF, binary, generated C, image JSON, startup and linker files |
| `rp2040-sram` | Cortex-M0+ SRAM program; UART0, digital GPIO, delay | ELF, binary, generated C, image JSON, startup and linker files |
| `microbit-v2` | BBC micro:bit v2, nRF52833 | ELF, generated C, firmware/project ZIPs, board metadata |
| `esp8266` | NodeMCU 1.0 / ESP-12E, 4 MiB flash | ELF, generated C, firmware/project ZIPs, board metadata |
| `stm32` | STM32F103C8T6 Blue Pill, 64 KiB flash | ELF, generated C, firmware/project ZIPs, board metadata |
| `pybadge` | Adafruit PyBadge M4 Express, SAMD51J19A | ELF, generated C, firmware/project ZIPs, board metadata |
| `esp32` | ESP32 Dev Module / WROOM-32, 4 MiB flash | ELF, generated C, firmware/project ZIPs, board metadata |
| `esp32-c3` | ESP32-C3-DevKitM-1, 4 MiB flash | ELF, generated C, firmware/project ZIPs, board metadata |
| `esp32-s3` | ESP32-S3-DevKitC-1-N8, 8 MiB flash, no PSRAM | ELF, generated C, firmware/project ZIPs, board metadata |
| `stc89c52rc` | STC89C52RC, 8 KiB flash, 11.0592 MHz, 12T | Intel HEX, map, memory report, generated C, board metadata |
| `wasm32-wasi` | WASI Preview 1 console application | `program.wasm` |
| `wasm32-brickwright` | Application exercising all 28 typed host callbacks | `program.wasm` |
| `wasm-tools` | WASM-hosted frontend, backend, and linker | Three `.mjs`/`.wasm` pairs, `cowgol.mjs`, `runtime.json` |

Each directory is `dist/brickwright/<target>/` and also includes license notices
and `manifest.json`. RV32 additionally ships `start.S`, `console.ld`, and
`LICENSE.startup`; RP2040 ships `start.S` and `sram.ld`.

```sh
make brickwright/cgen-host brickwright/cgen-console
make brickwright/arduino-nano
make brickwright/arduino-mega
make brickwright/cpm8080 brickwright/cpmz80 brickwright/msdos
make brickwright/riscv32
make brickwright/rp2040-sram
make brickwright/microbit-v2 brickwright/esp8266 brickwright/stm32
make brickwright/pybadge brickwright/esp32 brickwright/esp32-c3 brickwright/esp32-s3
make brickwright/stc89c52rc
make brickwright/wasm32-wasi brickwright/wasm32-brickwright
make brickwright/wasm-tools

# Requires every target's optional toolchain.
make brickwright/all

# Equivalent Python interface; custom output roots may contain spaces.
python3 scripts/build-brickwright.py --list
python3 scripts/build-brickwright.py --target arduino-nano \
  --output-dir "my artifacts"
python3 scripts/build-brickwright.py --matrix
```

**These targets build the catalog's checked-in examples.** To compile your own
source, use the individual drivers shown below. The artifact builder has no
source override. Invoke `brickwright/` goals separately from legacy make goals;
for example, `make brickwright/riscv32 all` is rejected.

[`doc/brickwright-targets.json`](doc/brickwright-targets.json) is the
machine-readable catalog. Its `buildTargets` entries define source files,
drivers, output filenames, make paths, and CI workflows.
[`scripts/build-brickwright.py`](scripts/build-brickwright.py) stages compilation
and format checks before publication. Compiler failure preserves previous
published files; the new manifest is written last. Publication replaces
individual files, so consumers should verify the complete manifest.

For example, after building the RV32 artifact:

```sh
python3 - <<'PY'
import hashlib
import json
from pathlib import Path

root = Path("dist/brickwright/riscv32")
manifest = json.loads((root / "manifest.json").read_text())
for entry in manifest["files"]:
    data = (root / entry["path"]).read_bytes()
    assert len(data) == entry["size"], entry["path"]
    assert hashlib.sha256(data).hexdigest() == entry["sha256"], entry["path"]
print("Verified", manifest["target"], "from", manifest["sourceCommit"])
PY
```

The source revision is the actual checkout commit. In a pull-request workflow,
that can be GitHub's PR merge checkout. See the
[build and artifact guide](doc/brickwright-builds.md) for the full schema and
tool overrides.

### Additional target guides

The twenty-three public paths above include native CP/M/DOS applications,
Mega 2560 and RP2040 runtimes, and the SDK/8051 board additions. Their detailed
guides cover memory maps, loader and operating-system requirements, supported
callbacks, and qualification boundaries:

- [Native CP/M and DOS](doc/brickwright-retro.md): COM and MZ applications,
  native toolchains, command tails, allocation bounds, and OS execution.
- [Arduino Mega 2560](doc/brickwright-mega.md): the larger AVR flash/SRAM map,
  all digital header pins, and execution above 128 KiB.
- [RP2040 SRAM](doc/brickwright-rp2040.md): single-core Cortex-M0+ startup,
  the 12 MHz loader contract, UART0, GPIO, timer delays, and bounded allocation.
- [Arduino SDK boards](doc/brickwright-embedded.md): exact micro:bit, ESP,
  STM32, and PyBadge profiles, pinned toolchains, firmware packaging, and
  cooperative scheduling.
- [STC89C52RC / 8051](doc/brickwright-8051.md): SDCC, Harvard-memory pointers,
  UART/P1/timer calls, the small allocation block, and 8052 simulator checks.

The [continuation audit and validation record](doc/brickwright-expansion-20261128.md)
records the branch reconciliation and observed qualification for the earlier five
paths. The [embedded integration audit](doc/embedded-targets-20261128.md) and
[PR #7](https://github.com/CrispStrobe/cowgol/pull/7) cover the eight new embedded
profiles. The build inventory describes this source tree; it does not include
targets being developed on separate branches.
Use the workflow links below for the results and artifacts of a particular commit.

## micro:bit, ESP, STM32, and PyBadge firmware

Seven 32-bit board profiles compile Cowgol-generated C and a small C++ host
adapter against the selected board's Arduino SDK. PlatformIO supplies the
pinned cross toolchain, framework, startup, linker layout, and upload tooling.
Each profile names a concrete board: `stm32` means the **STM32F103C8T6 Blue
Pill with 64 KiB flash**, while classic ESP32, C3, and S3 are distinct firmware
builds. The exact pins and SDK versions live in
[`rt/embedded/boards.json`](rt/embedded/boards.json).

```sh
sudo apt-get install -y python3-venv
python3 -m venv .obj/pio-venv
. .obj/pio-venv/bin/activate
python3 -m pip install platformio==6.1.18

make brickwright/microbit-v2 brickwright/esp8266 brickwright/stm32
make brickwright/pybadge brickwright/esp32 brickwright/esp32-c3
make brickwright/esp32-s3

# Compile a chosen source, or export a project without a cross-toolchain build.
python3 scripts/compile-embedded.py examples/helloworld.cow \
  --board esp32-c3 -o .obj/my-c3
python3 scripts/compile-embedded.py examples/helloworld.cow \
  --board pybadge --emit project -o .obj/my-pybadge
```

The first firmware build downloads the selected platform and SDK packages;
later builds reuse PlatformIO's cache. A successful firmware result contains:

| File | Purpose |
| --- | --- |
| `program.elf`, `program.c` | Real target executable and generated C with its Cowgol runtime |
| `project.zip` | Rebuildable PlatformIO project, C++ host adapter, board settings, and license information |
| `firmware.zip` | Actual HEX/BIN images and `flash.json` with upload offsets, sizes, and hashes |
| `board.json` | Board, toolchain, memory, pin, console, and firmware-image metadata |

The public make path adds `COPYING` and `manifest.json`. **ESP32 needs the
complete image set**: its application BIN alone omits the bootloader,
partition table, and boot-app image. Use the exact offsets in `flash.json` or
the exported project's SDK uploader. PyBadge's BIN starts after its existing
bootloader and is not itself a UF2 file. The driver compiles and packages;
it does not detect a device or upload automatically.

All seven runtimes provide a **115200-baud console**, checked digital GPIO,
blocking delay, `bw_millis`, and a bounded allocation arena. The SDK calls
Cowgol once from `setup()`; after completion, its loop keeps the SDK scheduler,
USB, and watchdog servicing active. Input is nonblocking; no byte available
returns `255`. Console wiring and GPIO numbering differ by board, including
an external 3.3 V UART for the Blue Pill and USB CDC for PyBadge.

Pure computation loops on ESP targets must periodically call
`embedded_yield()` from `embedded.coh`; the port does not instrument arbitrary
loops or disable watchdogs. ESP32/C3/S3 yield for a FreeRTOS tick. The arena is
separate from SDK dynamic allocation, and static-memory headroom is not proof
of maximum stack or SDK heap use. Analog/PWM, canvas/turtle, display, audio,
Wi-Fi/Bluetooth, and other board features need additional bindings.

The [embedded board guide](doc/brickwright-embedded.md) gives the GPIO
allowlists, console connections, memory budgets, upload commands, and SDK
license sources. Its qualification separates real cross-compilation and
firmware-package checks from host tests of the Arduino boundary; these checks
do not establish physical board boot or electrical timing.

## STC89C52RC and 8051 firmware

The SDCC port targets **STC89C52RC with an 11.0592 MHz crystal and 12T
operation**: 8 KiB program flash, 256 bytes internal RAM, and 256 bytes on-chip
auxiliary RAM accessed through `MOVX`. Other 8051 derivatives need their own
memory and clock profile.

```sh
sudo apt-get install -y sdcc sdcc-ucsim
make brickwright/stc89c52rc

python3 scripts/compile-8051.py examples/brickwright/stc89c52rc.cow \
  --profile stc89c52rc -o .obj/my-stc89
```

Outputs are `program.ihx`, `program.map`, `program.mem`, generated `program.c`,
and `board.json`; the public make path also adds the shared manifest and
license. The driver checks Intel HEX checksums, reset entry, flash bounds,
and SDCC memory reports before publication. `--emit c` exports C without an
installed cross compiler; use the target driver for the actual firmware link.

The runtime supplies **9600-baud UART on P3.1 TX / P3.0 RX**, P1 digital I/O
(public pins 0–7), and blocking Timer 0 delays. It owns the UART and timers and
assumes 12T operation. GPIO modes are 0=input/release the quasi-bidirectional
latch and 1=output. Console, GPIO, and error termination have real target
implementations; analog/PWM, graphics, networking, `bw_millis`, POSIX files,
and command-line arguments are unavailable.

Cowgol's 64-bit values and pointer slots are preserved, including SDCC's
address-space tags for flash strings. Only **248 auxiliary RAM bytes** are
usable after reserving the null-pointer range; they contain mutable data,
workspace, and **one reusable 32-byte allocation block**. The linker reserves
128 bytes for the hardware C stack. Oversized programs fail instead of
borrowing an external RAM region. The
[8051 guide](doc/brickwright-8051.md) explains allocation/error status, stack
limits, pointer conversion, and the STC serial ISP command.

CI executes actual SDCC output with `s51 -t C52`; this checks an 8052
instruction/peripheral model. STC-specific on-chip auxiliary RAM, ISP, and
physical board timing remain separate hardware qualification.

## Write and compile Cowgol

### A first program

Save this as `hello.cow`:

```cowgol
include "cowgol.coh";

print("Hello from my Cowgol program!\n");
```

```sh
python3 scripts/compile.py hello.cow -o .obj/my-hello
.obj/my-hello
```

### Arrays, pointers, and a portable console

Save this as `totals.cow`:

```cowgol
include "cowgol.coh";
include "brickwright.coh";

var values: int32[] := {21, -9, 30};
var pointer := &values[0];
var total: int32 := 0;
var index: uint8 := 0;

while index < 3 loop
    total := total + [pointer];
    pointer := @next pointer;
    index := index + 1;
end loop;

bw_print_number(total / 2);
```

```sh
python3 scripts/compile.py totals.cow \
  --profile embedded-console -o .obj/totals
.obj/totals
```

This prints `21` and a newline. The `embedded-console` profile supplies the two
`bw_print_*` callbacks, uses an empty argument list, and omits POSIX file
support. The default `host` profile alone does not provide those Brickwright
callback implementations.

The larger checked-in example is also useful:

```sh
make brickwright/cgen-console
dist/brickwright/cgen-console/console
```

```text
Cowgol embedded console
-2147483648
2147483647
21
no arguments
```

Cowgol requires explicit casts between differing integer types; use
`value as int32` when passing a differently typed variable to a `bw_*` function.
Pointer dereference is `[pointer]`; `@next pointer` advances by the pointed-to
type's size. Subroutines can be nested and return multiple outputs, but cannot
recurse. The [language reference](doc/language.md) covers declarations,
subroutines, records, control flow, casts, and inline assembly.

### Export C or embed a program in a C application

```sh
python3 scripts/compile.py examples/helloworld.cow \
  --emit c -o .obj/hello.c

cc -std=gnu99 -O2 -fno-strict-aliasing -fwrapv \
  .obj/hello.c -o .obj/hello-from-c
.obj/hello-from-c

# Warm the compiler cache before serving build requests.
python3 scripts/compile.py --bootstrap-only --build-dir .obj/brickwright
```

The convenience driver's C export includes its runtime headers and license
notice. Preserve the arithmetic and aliasing flags when compiling it yourself.
Cross-target exports can still require target flags, startup code, and a linker
script; use the target driver to apply those correctly.

Useful `scripts/compile.py` options:

| Option | Purpose |
| --- | --- |
| `--bootstrap-cc` / `HOSTCC` | C compiler for tools that run on the build host |
| `--cc` / `CC` | C compiler for the generated application |
| `--build-dir DIR` | Bootstrap cache location |
| `-I DIR` | Additional Cowgol include directory |
| `--host-source FILE` | Link a C host implementation; repeat for multiple files |
| `--with-brickwright` | Include the typed C callback declarations |
| `--no-main` | Host supplies the entry point and calls `cmain()` |
| `--no-posix` | Omit POSIX file support; standard C headers are still needed |
| `--no-args` | Safe empty process arguments without startup argument allocation |
| `--ram-size BYTES` | Select the runtime arena size; target-specific meaning and limits apply |
| `--cflag=-DNAME=value` | Pass an additional C compiler option |
| `--verbose` | Show compiler progress and diagnostics |

Application compiler selection is `--cc`, then a nonempty `CC`, then
`avr-gcc` when an AVR profile is selected and that compiler is installed,
otherwise `cc`. Explicit compiler commands may include a wrapper and flags.
The bootstrap still uses the separate host compiler. Native Eater and CP/M/DOS
drivers honour `MAKE` and otherwise prefer GNU `gmake` when available. The RV32
driver detects either `riscv64-unknown-elf-*` or `riscv64-elf-*` tools;
`--cc` / `RISCV_CC` and `--objcopy` / `RISCV_OBJCOPY` override that detection.
The selected toolchain must still provide the target's required architecture,
ABI, and runtime libraries.

`cmain()` uses static workspace and is not reentrant. The host owns lifecycle,
threading, interrupts, and scheduling.

On generic host/embedded-console builds, `--ram-size` sets the declared
`LOMEM`/`HIMEM` arena; `malloc.coh` still uses libc allocation. It is **not**
a process-memory or libc-heap cap. AVR, SDK boards, RV32, and RP2040 have the
bounded allocation contracts described in their sections. STC89 provides one
fixed reusable allocation block within its much smaller auxiliary RAM budget.

## Brickwright host interface

Cowgol source includes `brickwright.coh` and calls `bw_*` functions. In a C
embedding these call matching `cowgol_bw_*` symbols, for example
`bw_digital_write` calls `cowgol_bw_digital_write`.
[`rt/cgen/brickwright.h`](rt/cgen/brickwright.h) defines the C signatures;
[`rt/cgen/brickwright.coh`](rt/cgen/brickwright.coh) defines the Cowgol side.

| Operations | Functions |
| --- | --- |
| Digital pins | `bw_pin_mode`, `bw_digital_write`, `bw_digital_read`, `bw_digital_toggle` |
| Analog and time | `bw_analog_write`, `bw_analog_read`, `bw_delay`, `bw_millis` |
| Canvas | `bw_canvas_clear`, `bw_canvas_pixel`, `bw_canvas_line`, `bw_canvas_rect`, `bw_canvas_circle`, `bw_canvas_text`, `bw_canvas_present` |
| Turtle | `bw_go_to`, `bw_pen_down`, `bw_pen_up`, `bw_pen_colour`, `bw_pen_size`, `bw_move`, `bw_turn`, `bw_point_direction`, `bw_x`, `bw_y`, `bw_direction` |
| Console | `bw_print_number`, `bw_print_text` |

All numeric values use signed `int32` / `int32_t`. C strings are
NUL-terminated byte strings; copy them if retaining them after a callback
returns. Colors use `0xRRGGBB`. Pin modes are 0=input, 1=output, and
2=input with pull-up where the target supports that mode.

For example:

```cowgol
include "cowgol.coh";
include "brickwright.coh";

bw_pin_mode(13, 1);
bw_digital_write(13, 1);
bw_canvas_clear(0);
bw_canvas_line(-20, 0, 20, 0, 0xff8800);
bw_canvas_text(2, 3, "Hello from Cowgol", 0xffffff);
bw_canvas_present();
```

A host must implement the operations that the program uses. Missing C callbacks
fail at link time. Targets exposing only a subset reject unsupported calls
during compilation or linking; they are not silently replaced with no-ops.

The host owns coordinate origin, clipping, turtle state, pin availability,
ADC/PWM semantics, and scheduling. A digital toggle changes the output latch;
it must not invert an externally driven input reading.

To exercise all 28 callbacks using the supplied deterministic trace host:

```sh
python3 scripts/compile.py examples/brickwright/canvas-circuit.cow \
  --with-brickwright --host-source tests/brickwright-host.c -o .obj/bridge
.obj/bridge
```

That host records operations; a graphical or circuit application supplies its
own implementation. CP/M 8080, CP/M Z80, and DOS also expose the two portable
console calls through [`rt/brickwright-console.coh`](rt/brickwright-console.coh).
Their canvas, GPIO, and time functions are not implemented.

See the [complete callback and runtime guide](doc/brickwright.md) for signatures,
return values, and per-target behavior.

## AVR: Uno, Nano, Mega, and ATmega168P

Install the AVR tools in addition to the host prerequisites:

```sh
sudo apt-get install -y gcc-avr avr-libc binutils-avr

make brickwright/arduino-uno
make brickwright/arduino-nano
make brickwright/arduino-mega
make brickwright/atmega168p
```

These profiles compile real AVR firmware through Cowgol's C backend and AVR GCC.
They use avr-libc startup, USART0 at **9600 baud, 8N1**, and a fixed **16 MHz**
clock. Uno, Nano, and ATmega168P support digital pins 2–19, with 14–19 as
A0–A5 used digitally. Mega supports digital pins 2–69, with 54–69 as
A0–A15 used digitally. D0/D1 are reserved for serial on all four profiles.

| Profile | MCU | Application flash | SRAM | Maximum static storage | Arena within static storage | Reserved C stack |
| --- | --- | ---: | ---: | ---: | ---: | ---: |
| `arduino-uno` | ATmega328P | 32,256 B | 2,048 B | 1,536 B | 512 B | 512 B |
| `arduino-nano` | ATmega328P | 30,720 B | 2,048 B | 1,536 B | 512 B | 512 B |
| `arduino-mega` | ATmega2560 | 253,952 B | 8,192 B | 7,168 B | 1,024 B | 1,024 B |
| `atmega168p` | ATmega168P | 16,384 B | 1,024 B | 512 B | 128 B | 512 B |

The Nano profile is the **classic Nano with a 2 KiB serial bootloader**.
Uno reserves 512 bytes for its bootloader. The ATmega168P profile is a bare-chip
profile using its full flash; it does not install a bootloader or configure
fuses. Mega reserves 8 KiB for its standard bootloader and uses SRAM beginning
at `0x0200`. Its built-in LED on D13 is PB7; Uno/Nano use PB5. Arena metadata
consumes part of the listed allocation space.

Save this finite GPIO/serial example as `blink.cow`:

```cowgol
include "cowgol.coh";
include "brickwright.coh";

bw_pin_mode(13, 1);
bw_digital_write(13, 1);
bw_print_text("D13 is high");
bw_delay(250);
bw_digital_write(13, 0);
bw_print_text("D13 is low");
```

Compile it for classic Nano and export Intel HEX:

```sh
python3 scripts/compile.py blink.cow \
  --profile arduino-nano --cc avr-gcc -o .obj/blink.elf
avr-objcopy -j .text -j .data -O ihex .obj/blink.elf .obj/blink.hex
```

Change the profile to `arduino-uno`, `arduino-mega`, or `atmega168p` for the corresponding
memory contract. With an AVR profile, native output means an AVR ELF, not a
program to execute on your PC. The HEX is suitable for the existing AVR loader.

GPIO supports input, output, pull-up input, read, write, and output-latch toggle.
`bw_delay` is a blocking, cycle-counted nonnegative millisecond delay. Analog,
PWM, USB, `bw_millis`, graphics, other board clocks, Nano Every, and Nano 33
are outside these profiles. Flash/static-storage overflow and unsupported
operations produce errors.

The [AVR runtime guide](doc/brickwright.md#atmega328p--arduino-uno-c-profile),
the [Nano build guide](doc/brickwright-builds.md#classic-nano-profile), and the
[Mega guide](doc/brickwright-mega.md) document
startup, allocation, serial timing, and memory bounds. Qualification uses
actual compiled programs executed by pinned avr8js; physical boards have not
been tested by this integration.

## Native CP/M and DOS programs

The `cpm8080`, `cpmz80`, and `msdos` paths use Cowgol's existing native
frontends, instruction selectors, linkers, and OS runtimes. They supply
`bw_print_text` and `bw_print_number`, with console input and command-tail
arguments through the operating system.

```sh
sudo apt-get install -y ninja-build lua5.4 bison flex gpp moreutils \
  libfl-dev libreadline-dev nasm

make brickwright/cpm8080 brickwright/cpmz80 brickwright/msdos

python3 scripts/compile-retro.py examples/helloworld.cow \
  --target cpm8080 -o .obj/hello.com
python3 scripts/compile-retro.py examples/helloworld.cow \
  --target cpmz80 -o .obj/hello-z80.com
python3 scripts/compile-retro.py examples/helloworld.cow \
  --target msdos -o .obj/hello.exe

make bin/cpmemu bin/emu2
bin/cpmemu .obj/hello.com
bin/emu2 .obj/hello.exe
```

CP/M COM files load at `0x0100` and require BDOS. The default static layout
bound is `0xe400`, covering code, the 128-byte machine stack, workspaces, and
allocator bookkeeping; `--tpa-end` selects a compatible smaller system's
bound. The inherited allocator obtains its heap ceiling from the BDOS vector.
Both exit paths warm-boot, so CP/M does not expose DOS's distinct error status.
The driver checks the assembler's `TOP` symbol against the actual image
length and startup stack pointer. It accepts zmac's unused bytes after `TOP`
while rejecting images truncated before the live code end.

DOS output is an 8086 real-mode MZ executable requiring a DOS loader and
`INT 21h` services. The driver checks relocations, entry and stack addresses,
and the native backend's separate 64 KiB code/near-data segment limits.
Its machine stack is 128 bytes; normal/error exits return status 0/1.

Both paths validate images before publishing output. `--emit asm` exports
validated assembly, and `--no-build` reuses the already-built compiler tools.
The [native CP/M and DOS guide](doc/brickwright-retro.md) explains memory,
argument, newline, and execution boundaries, including actual Brickwright
CP/M boot/load/warm-boot testing and DOS execution in the bundled `emu2`.

## Eater 65C02 ROMs

This is a native board target for Brickwright's canonical **1 MHz EATER6502**
configuration:

- W65C02 CPU; RAM `0x0000–0x3fff`.
- Exactly 32 KiB of ROM at `0x8000–0xffff`; reset enters at `0x8000`.
- W65C22 VIA at `0x6000` and W65C51 ACIA at `0x5000`.
- Serial at **19200 baud, 8N1**.
- Digital pins 0–7 map to VIA PA0–PA7; 8–15 map to PB0–PB7.

Its GPIO numbering differs from AVR. The runtime supplies console and digital
I/O, including output-latch toggles. Pull-ups, analog/PWM, delays/clocks,
canvas, and turtle operations are not implemented.

```sh
sudo apt-get install -y ninja-build lua5.4 bison flex gpp moreutils \
  libfl-dev libreadline-dev 64tass

make brickwright/eater6502

# Compile a chosen source and save assembler labels.
python3 scripts/compile-eater6502.py \
  examples/brickwright/embedded-console.cow \
  --labels .obj/eater.labels -o .obj/eater.bin

# Inspect assembly using the already-built compiler.
python3 scripts/compile-eater6502.py examples/helloworld.cow \
  --no-build --emit asm -o .obj/eater.asm
```

The driver builds the required Cowgol tools by default; `--build-only` prepares
them without an application. The separate `65c02-rom` backend stores return
addresses and initialized writable data in RAM. Reset restores initial data;
normal exit stops the CPU with `STP`.

Zero-page workspace is limited to 256 bytes. Ordinary workspace and initialized
data start at `0x0200` and must leave allocator bookkeeping below `0x4000`;
the heap uses remaining RAM. Code and the ROM copy of data must finish before
the vectors at `0xfffa`. The linker/assembler reject programs that do not fit.

After obtaining the [pinned test machine](#emulated-eater-rv32-and-rp2040-machines):

```sh
BW_BOARD_ROOT="$PWD/.deps/bw-board" \
  node tests/eater6502-run.mjs .obj/eater.bin
```

The runner prints a JSON execution receipt. Tests check reset, serial,
GPIO, initialized data, language fixtures, and attempted writes into ROM.
The [Eater runtime documentation](doc/brickwright.md#native-eater-65c02-rom)
describes the exact memory layout and limits.

## RV32 console programs

The RV32 target is a freestanding **RV32IMAC / ILP32** C runtime for
Brickwright's flat ECALL console machine. It uses GCC and `libgcc` without
newlib, picolibc, or a guest operating system.

```sh
sudo apt-get install -y \
  gcc-riscv64-unknown-elf binutils-riscv64-unknown-elf

make brickwright/riscv32

python3 scripts/compile-riscv.py \
  examples/brickwright/embedded-console.cow \
  --image-json .obj/rv32/console.json -o .obj/rv32/console.elf

python3 scripts/compile-riscv.py \
  examples/brickwright/embedded-console.cow \
  --emit bin -o .obj/rv32/console.bin
```

The `riscv64-unknown-elf` executable prefix is intentional: the driver selects
the toolchain's **RV32IMAC/ILP32 multilib**. `RISCV_CC`/`--cc` and
`RISCV_OBJCOPY`/`--objcopy` select alternative tool locations.

| Resource | Contract |
| --- | --- |
| Address space | Flat 4 MiB RAM |
| ELF entry / raw binary load address | `0x1000` |
| Code, data, BSS, arena | Must finish before `0x3f8000` |
| C stack | Upper 32 KiB; initial SP `0x400000` |
| Allocation | Checked 64 KiB arena by default; `--ram-size` may change it |
| Console and exit | ECALL 64 for output, ECALL 93 for exit |
| Input and arguments | `get_char()` returns `0xff`; arguments are empty |

After obtaining the [pinned test machine](#emulated-eater-rv32-and-rp2040-machines):

```sh
BW_BOARD_ROOT="$PWD/.deps/bw-board" \
  node tests/brickwright-riscv/run.mjs .obj/rv32/console.elf

BW_BOARD_ROOT="$PWD/.deps/bw-board" \
  node tests/brickwright-riscv/run.mjs .obj/rv32/console.bin --raw
```

The runner prints JSON containing program output, exit status, instruction
count, and observed stack use. It starts RAM dirty so startup must establish
correct BSS state.

The driver validates ELF segments, entry permissions, ABI, memory ranges,
overlap, and raw-image bytes. `--image-json` describes validated load segments;
`--emit c` exports target C, which still requires the supplied startup,
linker script, target flags, and matching `libgcc` to link.

This runtime supplies console output and allocation, with explicit size checks,
zeroed reuse, and coalescing. GPIO, graphics, delays, filesystem operations,
Linux, and physical RISC-V board support are separate porting work. See the
[RV32 guide](doc/brickwright-riscv.md).

## RP2040 SRAM programs

This single-core **Cortex-M0+ / ARMv6-M** runtime loads into RP2040 SRAM and
uses the Pico's **12 MHz crystal** directly. It provides UART0, digital GPIO,
timer-based blocking delays, and bounded allocation without a Pico SDK or
hosted C library.

```sh
sudo apt-get install -y --no-install-recommends \
  gcc-arm-none-eabi binutils-arm-none-eabi

make brickwright/rp2040-sram

python3 scripts/compile-rp2040.py examples/helloworld.cow \
  --image-json .obj/rp2040/hello.json -o .obj/rp2040/hello.elf
python3 scripts/compile-rp2040.py examples/helloworld.cow \
  --emit bin -o .obj/rp2040/hello.bin
```

| Resource | Contract |
| --- | --- |
| SRAM / vector table | 264 KiB beginning at `0x20000000` |
| ELF Thumb entry | `0x200000c1` |
| Code, initialized data, BSS, arena | Below `0x2003dff0` |
| Completion mailbox | `0x2003dff0..0x2003dfff` |
| C stack | Upper 16 KiB; initial SP `0x20042000` |
| Allocation | Checked 16 KiB arena by default; `--ram-size` may change it |
| Console | UART0 on GP0/GP1, 9600 baud, 8N1; empty arguments |
| GPIO | GP2–GP22 and GP25–GP28; GP25 is the Pico LED |

Load validated ELF segments at their stated SRAM addresses, or the raw binary
at `0x20000000`. Start core 0 in Thumb privileged thread mode with core 1
stopped. Guest startup restores MSP, installs VTOR, clears BSS, and configures
the peripherals. Completion requires the guest's mailbox magic/status plus
halted WFI execution. This target does not emit UF2 or a flash-boot image.

`get_char()` is nonblocking and returns `255` for an empty receive FIFO.
GPIO adds mode 3 for input pull-down; modes 0–2 retain input/output/pull-up
meanings. Delays use elapsed microseconds, and invalid arguments fail explicitly.
Analog/PWM, USB, graphics, multicore, and `bw_millis` have no binding.

After obtaining the [pinned test machine](#emulated-eater-rv32-and-rp2040-machines):

```sh
BW_BOARD_ROOT="$PWD/.deps/bw-board" \
  node tests/brickwright-rp2040/run.mjs .obj/rp2040/hello.elf
```

The runner selects the required execution and peripheral frequencies. A
custom loader must set the adapter's `clockHz` **and** the emulator's
`clkSys`/`clkPeri` properties to 12 MHz; the pinned engine does not derive
those properties from clock-register writes. See the
[RP2040 guide](doc/brickwright-rp2040.md) for the exact loader snippet, image
validation, startup/stack tests, peripheral limits, and simulator boundaries.

## WebAssembly applications

The application driver uses the C backend and Emscripten to produce standalone
WASM command modules. `wasm32-wasi` provides a WASI Preview 1 console;
`wasm32-brickwright` also imports the program's used Brickwright callbacks.

### Install the SDK used by CI

Use **Node 22** for the WASM examples and tests, with the host prerequisites
installed. From the repository root in Bash:

```bash
COWGOL_NODE=$(command -v node)

mkdir -p .deps
git clone https://github.com/emscripten-core/emsdk.git .deps/emsdk
git -C .deps/emsdk checkout --detach \
  0b3bcbc3b005cbb811d48e497eabcc6846d43001

.deps/emsdk/emsdk install 3.1.64
.deps/emsdk/emsdk activate 3.1.64
source .deps/emsdk/emsdk_env.sh

# Keep the selected Node 22 available after the SDK changes PATH.
export PATH="$(dirname "$COWGOL_NODE"):$PATH"
```

This matches the [WASM workflow](.github/workflows/brickwright-wasm.yml).
In each new Bash shell, source `.deps/emsdk/emsdk_env.sh` again, then restore
Node 22 on `PATH` as above. `EMCC` or `--emcc` can select the compiler.

### Build and run

```sh
make brickwright/wasm32-wasi brickwright/wasm32-brickwright

python3 scripts/compile-wasm.py examples/helloworld.cow \
  --profile wasi -o .obj/hello.wasm

node --no-warnings tests/brickwright-wasm/run.mjs .obj/hello.wasm
```

The program writes `Hello, world!` to stdout. The checked-in runner also writes
a status/import/memory/callback receipt to stderr.

Run the published examples with:

```sh
node --no-warnings tests/brickwright-wasm/run.mjs \
  dist/brickwright/wasm32-wasi/program.wasm

node --no-warnings tests/brickwright-wasm/run.mjs \
  dist/brickwright/wasm32-brickwright/program.wasm
```

The second command supplies deterministic test callbacks and records drawing,
pin, and turtle operations. A browser application supplies its own display and
circuit behavior.

### Host and memory contract

Modules export `memory` and `_start`. Instantiate a fresh module for each run,
provide its imports, and start it once through a WASI command runner.

- WASI functions use `wasi_snapshot_preview1`.
- Brickwright callbacks use the `brickwright` namespace and names such as
  `cowgol_bw_digital_write` and `cowgol_bw_canvas_text`.
- Numeric arguments/results are signed WASM `i32`.
- Text arguments are wasm32 offsets to NUL-terminated UTF-8 bytes in exported
  memory. Read them during the callback and copy them if retaining them.
- Only reachable callbacks are imported. Missing callbacks fail instantiation.
- A browser host needs the required WASI support as well as its Brickwright
  callbacks. `bw_delay` is synchronous; this target does not add an asynchronous
  scheduler or Asyncify.

Application memory defaults to **16 MiB with equal minimum and maximum**;
growth is refused. The default stack is **64 KiB**. `--memory-size` selects a
multiple of 64 KiB from 256 KiB through 2 GiB; `--stack-size` must be a multiple
of 16 bytes, and the program must fit.

`--ram-size` controls the Cowgol arena, not an independent libc-allocation cap.
The fixed linear memory bounds total WASM memory. Allocation sizes are checked
before narrowing to wasm32.

For a minimal Node WASI embedding, save this as `run-wasi.mjs`:

```js
import { readFile } from 'node:fs/promises';
import { WASI } from 'node:wasi';

const wasi = new WASI({
  version: 'preview1',
  args: [],
  env: {},
  preopens: {},
  returnOnExit: true,
});

const { instance } = await WebAssembly.instantiate(
  await readFile(process.argv[2]),
  { wasi_snapshot_preview1: wasi.wasiImport },
);

process.exitCode = wasi.start(instance);
```

```sh
node --no-warnings run-wasi.mjs .obj/hello.wasm
```

This small runner handles the `wasi` profile. Brickwright modules additionally
need their `brickwright` imports. The [WASM guide](doc/brickwright-wasm.md)
and [typed WASM header](rt/cgen/brickwright-wasm.h) define the complete contract.

## Run the Cowgol compiler in WebAssembly

This is a separate deliverable from application WASM:

```sh
make brickwright/wasm-tools
```

The output directory `dist/brickwright/wasm-tools/` contains:

| File | Purpose |
| --- | --- |
| `cowfe.mjs`, `cowfe.wasm` | Frontend |
| `cowbe.mjs`, `cowbe.wasm` | C backend |
| `cowlink.mjs`, `cowlink.wasm` | Linker/global analysis and C output |
| `cowgol.mjs` | `compileCowgol` adapter and `CowgolCompileError` |
| `runtime.json` | Runtime headers for the virtual filesystem |
| `COPYING`, `manifest.json` | License and artifact metadata |

Each compiler stage has fixed **64 MiB linear memory** and a **1 MiB stack**
by default. The adapter uses fresh instances and isolated virtual filesystems
for each stage and request. Project inputs live under `/work`; intermediates
live under `/out`.

**The API returns C, not an executable WASM application.** A C toolchain and
the appropriate runtime are still needed for the final executable.

### Complete Node example, including a virtual include file

Save this as `compile-in-wasm.mjs` in the repository root:

```js
import { readFile, writeFile, mkdir } from 'node:fs/promises';
import { compileCowgol } from './dist/brickwright/wasm-tools/cowgol.mjs';

const assets = new URL('./dist/brickwright/wasm-tools/', import.meta.url);
const runtime = JSON.parse(
  await readFile(new URL('runtime.json', assets), 'utf8'),
);

const source = `include "cowgol.coh";
include "answer.coh";
print_i8(answer);
print_nl();
`;

const { c, diagnostics } = await compileCowgol(source, {
  runtime,
  loadWasm: name => readFile(new URL(name + '.wasm', assets)),
  filename: 'src/main.cow',
  files: {
    'src/answer.coh': 'const answer := 42;\n',
  },
});

await mkdir('.obj', { recursive: true });
await writeFile('.obj/from-wasm.c', c);
for (const line of diagnostics) console.error(line);
```

```sh
node compile-in-wasm.mjs

cc -std=gnu99 -O2 -fno-strict-aliasing -fwrapv \
  -I rt/cgen .obj/from-wasm.c -o .obj/from-wasm
.obj/from-wasm
```

Output:

```text
42
```

Unlike the convenience driver's standalone C export, this low-level compiler
output includes `cowgol.h`; the command above supplies that header from
`rt/cgen`.

`compileCowgol(source, options)` accepts:

| Option | Meaning |
| --- | --- |
| `runtime` | Parsed `runtime.json`; defaults to fetching the adjacent asset |
| `loadWasm(name)` | Return bytes or a promise for bytes for `cowfe`, `cowbe`, or `cowlink` |
| `filename` | Relative project source path; default `program.cow` |
| `files` | Additional virtual project files, keyed by relative path |

The result is `{ c: string, diagnostics: string[] }`. Project paths reject
absolute paths, traversal, backslashes, and empty path components.
Compiler-reported failures use `CowgolCompileError` with `stage`, `status`,
and `diagnostics`; invalid API arguments may throw other errors.

### Browser or worker usage

Serve the generated assets together and import the adapter from a browser
module or worker:

```js
import { compileCowgol } from './dist/brickwright/wasm-tools/cowgol.mjs';

const { c, diagnostics } = await compileCowgol(
  'include "cowgol.coh"; print("Hello from the browser!\\n");',
);
console.log(c, diagnostics);
```

The default loader fetches neighboring assets. The Node example explicitly
supplies `runtime` and `loadWasm` because its assets are local files. Use a web
worker when compilation must not block the browser interface. The adapter
does not create a worker or contact a compiler service for you.

Implementation and tests:
[compiler adapter](rt/cgen-wasm/compiler-host.mjs),
[compiler-tools tests](tests/brickwright-wasm/test_compiler_tools.mjs),
[WASM documentation](doc/brickwright-wasm.md).

## Native toolchains and upstream targets

The full build rebuilds Cowgol's current sources and enables target combinations
according to available toolchains. It needs GNU Make 4+, Python 3, Ninja, a C/C++
compiler, pkg-config, Lua, and the assemblers, linkers, emulators, and support libraries
used by the chosen targets. This is a larger dependency set than the host
convenience path.

Use [the native build guide](doc/building.md) for the architecture overview and
[the Ubuntu 24.04 CI recipe](.github/workflows/ccpp.yml) for the current package
list, including the Atari MiNT package source. Then:

```sh
make -j4
```

Where the system `make` is not GNU Make 4+, use `gmake -j4`. Setting
`MAKE=gmake` also selects it inside the native Eater and CP/M/DOS drivers.

Current tools in `bin/` use names such as
`cowfe-for-80386-with-nncgen`, `cowbe-for-80386-with-nncgen`, and
`cowlink-for-lx386-with-nncgen`. Some older upstream documentation uses former
filenames; check the actual `bin/` output.

For example, after building with the Linux i386 tools enabled:

```sh
bin/cowfe-for-80386-with-nncgen \
  -Irt/ -Irt/lx386/ examples/helloworld.cow .obj/native-hello.cob
bin/cowbe-for-80386-with-nncgen \
  .obj/native-hello.cob .obj/native-hello.coo
bin/cowlink-for-lx386-with-nncgen \
  .obj/rt/lx386/+cowgolcoo/cowgol.coo .obj/native-hello.coo \
  -o .obj/native-hello.s
i686-linux-gnu-as .obj/native-hello.s -o .obj/native-hello.o
i686-linux-gnu-ld .obj/native-hello.o -o .obj/native-hello
qemu-i386 .obj/native-hello
```

The frontend writes `.cob` intermediate data; the backend writes `.coo` objects;
the linker performs global analysis and emits assembly or C. `cowwrap` packages
runtime assembly into `.coo` objects. Keep frontend/backend/toolchain versions
matched. [The toolchain overview](doc/toolchain.md) explains this architecture.

Existing target families include:

| Family | Runtime environment |
| --- | --- |
| 8080 / Z80 | CP/M |
| 6502 / 65C02 | BBC Micro Tube second-processor runtimes and the separate Eater ROM target |
| 6303 | Fuzix |
| 80386, ARM Thumb2, PowerPC, 68000 | Their Linux runtimes |
| 8086 | DOS small model |
| PDP-11 | Unix V7 and the separately cataloged BK10DX runtime |
| 68000 | Atari ST TOS and Amiga CP/M-68k |
| C / BASIC | C bootstrap/output route and the limited experimental BASIC backend |

The repository also contains OBP assembler/emulator support without an active
Cowgol backend. Source presence, successful compiler construction, and a
complete runnable board port are different levels of support. Several inherited
runtimes have incomplete system calls. A Linux Thumb2 binary is not Cortex-M
firmware; a BBC Tube binary is not a generic 6502 ROM.

[`src/toolchains.py`](src/toolchains.py),
[`config.py`](config.py), and the
[target catalog](doc/brickwright-targets.json) describe the available combinations.
The twenty-three public Brickwright artifact targets have the separate
runtime contracts and qualification boundaries described above.

### Compiler fixes from application testing

The [arithmetic portability fixes](doc/arithmetic-portability.md) make signed
division and remainder agree across constant folding, C output, and the native
x86, 68000, PDP-11, and PowerPC backends. They also correct unsigned native
boundary cases and protect source files from aliased output paths. Shared
fixtures and dedicated Cgen/x86/PowerPC execution tests cover these cases;
the integrated C bootstrap is regenerated with the same changes.

The [bundled zmac correction](doc/zmac-diagnostics.md) makes failed-pass
handling and diagnostic locations reliable, including when no listing is
requested. Eleven real assembler tests cover invalid conditional assembly,
output cleanup, valid Z80/8080 bytes and genuine phase/undefined-symbol errors.
The CP/M Z80 workflow runs them and preserves controlled before/after evidence.

[PR #8](https://github.com/CrispStrobe/cowgol/pull/8) incorporates compiler and
driver fixes found while compiling a broader corpus of Cowgol applications.
The corresponding small, self-contained regressions are public in this repository:

| Area | Corrected behavior | Regression suite |
| --- | --- | --- |
| C backend and SDCC | Empty workspaces and empty initialized byte arrays, pointer arrays, and records produce valid C storage while preserving Cowgol's zero-byte logical object size. | [8051 execution tests](tests/8051/test_8051_execution.py) |
| Native 65C02 | Interface values used as sentinels in mutable function tables resolve, and multiplication, division, and remainder preserve both bytes of indirectly loaded 16-bit operands. | [Eater execution tests](tests/test_eater6502.py) |
| CP/M image validation | The assembler's `TOP` defines the live code end. Unused trailing bytes are accepted; missing live bytes, a mismatched startup stack, and invalid workspace bounds are rejected before publication. | [CP/M and DOS tests](tests/brickwright-retro/test_retro.py) |
| Compiler selection | An explicit `--cc` or nonempty `CC` takes precedence over automatic AVR compiler detection, including compiler wrappers and arguments. | [Host bridge tests](tests/test_brickwright.py) |

The C backend uses an eight-byte backing cell when an otherwise empty workspace
or initializer needs a valid C declaration. Target memory checks account for
that storage; `@bytesof` on an empty Cowgol object remains zero.
The C changes are included in the checked-in bootstrap used by the convenience
driver and WASM compiler bundle. The native 65C02 changes require rebuilt native
tools; `--no-build` deliberately reuses the binaries already present.

## Tests and GitHub Actions

Tests compile real Cowgol programs and execute the resulting host, AVR, Eater,
CP/M, DOS, STC89/8051, RV32, RP2040, or WASM output. SDK board tests use real
cross compilers for firmware and host tests for their portable Arduino boundary.
They cover successful programs and failures: incorrect types, missing
callbacks, invalid imports, large allocations, flash/static overflow, invalid
ELF layouts, memory growth refusal, and preservation of older output after
failed builds.

### Host and artifact interface

With the quick-start dependencies:

```sh
python3 -m unittest discover -s tests -p test_brickwright.py -v
python3 -m unittest discover -s tests -p test_brickwright_build.py -v
```

These suites include compiler-selection precedence, paths containing spaces,
failure preservation, and the public artifact interface.

### AVR execution

With AVR tools and Node 22:

```sh
npm install --no-save --ignore-scripts --no-audit --no-fund avr8js@0.21.1

AVR8JS_ROOT="$PWD/node_modules/avr8js" \
  python3 -m unittest discover -s tests -p test_avr.py -v
AVR8JS_ROOT="$PWD/node_modules/avr8js" \
  python3 -m unittest discover -s tests -p test_arduino_nano.py -v
AVR8JS_ROOT="$PWD/node_modules/avr8js" \
  python3 -m unittest discover -s tests -p test_arduino_mega.py -v
```

The suites construct the ELF-derived layout metadata required by the AVR
runner. They check cold SRAM startup, serial input/output, real GPIO delay
intervals, stack use, allocation, and distinct Uno/Nano/Mega flash limits.
Mega additionally checks all digital header pins, extended I/O and SRAM,
and actual code execution above 128 KiB.

### Emulated Eater, RV32, and RP2040 machines

Obtain the exact machine source pinned in CI. Eater CI uses Node 20;
RV32 and RP2040 CI use Node 22:

```sh
mkdir -p .deps
git clone https://github.com/CrispStrobe/bw-board.git .deps/bw-board
git -C .deps/bw-board checkout --detach \
  d21d6d8b819263eb08231134b7556efa82289a90

BW_BOARD_ROOT="$PWD/.deps/bw-board" \
  python3 -m unittest discover -s tests -p test_eater6502.py -v
BW_BOARD_ROOT="$PWD/.deps/bw-board" \
  python3 -m unittest discover -s tests/brickwright-riscv -p test_riscv.py -v

# RP2040 also needs the machine's lockfile-pinned npm dependencies.
npm ci --prefix .deps/bw-board --ignore-scripts --no-audit --no-fund
BW_BOARD_ROOT="$PWD/.deps/bw-board" \
  python3 -m unittest discover -s tests/brickwright-rp2040 -p test_rp2040.py -v
```

Install each target's compiler dependencies first. These execution paths import
the pinned machine directly; they do not require building the Brickwright UI.
The Eater suite includes the interface-sentinel and indirect 16-bit arithmetic
regressions described above.

### Native CP/M and DOS execution

With the native compiler dependencies and the pinned machine checkout above:

```sh
BW_BOARD_ROOT="$PWD/.deps/bw-board" \
  python3 -m unittest discover -s tests/brickwright-retro -p test_retro.py -v
```

The suite tests all three native targets by default. Set `RETRO_TARGET` to
`cpm8080`, `cpmz80`, or `msdos` for one target. Both CP/M jobs additionally
boot real CP/M in Brickwright, load the COM file through CCP, and require
successful output followed by warm boot. DOS uses the bundled CPU/DOS emulator.
The CP/M checks also use real zmac output and its `TOP` listing to distinguish
unused trailing bytes from truncated live code, and verify that rejected
binary or assembly builds preserve previously published output.

### WebAssembly applications and compiler tools

With the pinned SDK active and Node 22 selected:

```sh
python3 -m unittest discover -s tests/brickwright-wasm -p test_wasm.py -v

make brickwright/wasm-tools
node --no-warnings tests/brickwright-wasm/test_compiler_tools.mjs \
  dist/brickwright/wasm-tools .obj/wasm-tools-test
python3 tests/brickwright-wasm/verify_compiler_outputs.py .obj/wasm-tools-test
```

The compiler-tools tests run the actual WASM frontend/backend/linker through
MEMFS, exercise source-local includes and error recovery, and compile and
execute the emitted C.

### SDK boards and STC89/8051

With the SDK or SDCC prerequisites from the target sections installed:

```sh
# Generated C and the real host adapter against an observable Arduino boundary.
python3 tests/test_embedded.py -v

# Actual cross compiler and SDK for one board; repeat for another catalog ID.
COWGOL_EMBEDDED_BOARD=esp32-c3 python3 tests/test_embedded_cross.py -v
make brickwright/esp32-c3

# Firmware-format/driver checks, then actual SDCC output on the 8052 simulator.
python3 tests/test_8051.py -v
COWGOL_REQUIRE_8051=1 python3 tests/8051/test_8051_execution.py -v
make brickwright/stc89c52rc
```

The SDK matrix schedules all seven board builds independently and checks each
firmware bundle's images and hashes. Its host boundary is not an emulated CPU
or physical board. The 8051 workflow requires both SDCC and `s51`, so missing
tools fail instead of silently skipping execution. Its tests exercise UART
input/output, tagged code/data and function pointers, GPIO latch behavior,
timer delays, dirty-memory startup, empty programs and initializers, bounded
allocation, and overflow rejection.
Run outcomes are reported by CI for the tested commit.

### Workflows and downloads

Pull requests and pushes to `main`/`master` run the native C/C++ compiler suite
and the host C bridge plus artifact-interface checks by default. Expanded
qualification runs when a pull request carries `ci:compiler` or `ci:full`, or
when its workflow is started with **Run workflow** (manual dispatch). All nine
workflows support manual dispatch. Per-workflow concurrency cancels superseded
runs for the same PR/ref.

The table lists each workflow's complete scope. Eater and AVR execution within
the C bridge workflow, and the seven target-specific workflows, are part of
expanded qualification.

| Workflow | Purpose | Uploaded artifact names |
| --- | --- | --- |
| [C/C++ CI](.github/workflows/ccpp.yml) | Full upstream compiler build and native regression paths | — |
| [Brickwright C bridge](.github/workflows/brickwright.yml) | Host, artifact-interface, Eater, and AVR execution | — |
| [Brickwright target artifacts](.github/workflows/brickwright-targets.yml) | Seven host/AVR/Eater catalog builds | `cowgol-cgen-host`, `cowgol-cgen-console`, `cowgol-arduino-uno`, `cowgol-arduino-nano`, `cowgol-arduino-mega`, `cowgol-atmega168p`, `cowgol-eater6502` |
| [Brickwright CP-M and DOS](.github/workflows/brickwright-retro.yml) | Native compilation, executable validation, OS execution, and packaging | `cowgol-cpm8080`, `cowgol-cpmz80`, `cowgol-msdos` |
| [Brickwright RV32 console](.github/workflows/brickwright-riscv.yml) | RV32 execution, image validation, and packaging | `cowgol-riscv32` |
| [Brickwright RP2040 SRAM](.github/workflows/brickwright-rp2040.yml) | Cortex-M0+ startup, UART/GPIO/timing, allocation, image validation, and packaging | `cowgol-rp2040-sram` |
| [Brickwright embedded boards](.github/workflows/brickwright-embedded.yml) | Seven pinned SDK cross-builds, host runtime checks, and firmware packaging | `cowgol-microbit-v2`, `cowgol-esp8266`, `cowgol-stm32`, `cowgol-pybadge`, `cowgol-esp32`, `cowgol-esp32-c3`, `cowgol-esp32-s3` |
| [Brickwright 8051](.github/workflows/brickwright-8051.yml) | SDCC cross-builds, `s51` execution, and Intel HEX packaging | `cowgol-stc89c52rc` |
| [Brickwright WebAssembly](.github/workflows/brickwright-wasm.yml) | WASM application and compiler-tool execution/packaging | `cowgol-wasm32-targets`, `cowgol-wasm-compiler-tools` |

For target downloads, dispatch the corresponding expanded workflow or label the
pull request, then open its successful run in
[GitHub Actions](https://github.com/CrispStrobe/cowgol/actions) and download its
artifacts. The two application WASM directories share one
archive, so the complete successful build set packages twenty-three target
directories as **twenty-two archives**. A target's archive is available only
after its job has passed. Artifact builds invoke the same public make paths
used locally.

The [2026-11-28 validation record](doc/brickwright-validation-20261128.md)
documents source/toolchain distinctions and issues found during implementation.
[Integration PR #2](https://github.com/CrispStrobe/cowgol/pull/2) records the
completed 14-check qualification and independent archive/manifest verification.
The [five-target continuation record](doc/brickwright-expansion-20261128.md)
and [PR #5](https://github.com/CrispStrobe/cowgol/pull/5) record the subsequent
CP/M, DOS, Mega, and RP2040 qualification. The
[embedded integration audit](doc/embedded-targets-20261128.md) and
[PR #7](https://github.com/CrispStrobe/cowgol/pull/7) record the eight new board
profiles, merged branch ancestry, and their software qualification, including
all 28 successful jobs across nine workflows and independent verification of
22 archives containing 23 target manifests. The
[completed qualification record](doc/embedded-targets-20261128.md#completed-hosted-qualification-and-merge)
identifies the exact tested and merged source tree.
The compiler and driver changes in [PR #8](https://github.com/CrispStrobe/cowgol/pull/8)
have their own checks. Assess that follow-up and subsequent merges using the
workflow results for the exact revision being built; the PR #7 record does not
describe those later revisions.
Machine execution uses emulators and pinned Brickwright CPUs; SDK board
qualification uses cross-compilation, package validation, and host boundary
tests. Neither establishes physical-board testing or deployment of a changed
application/service.

## Repository map and contributing

| Path | Contents |
| --- | --- |
| [`src/cowfe/`](src/cowfe) | Cowgol frontend and target data layouts |
| [`src/cowbe/`](src/cowbe) | Native and C code generators |
| [`src/cowlink/`](src/cowlink) | Global analysis, workspace placement, target linkers |
| [`bootstrap/`](bootstrap) | Checked-in C bootstrap tools |
| [`rt/`](rt) | Common, native, C, AVR, SDK-board, MCS-51, RV32, RP2040, and WASM runtime components |
| [`scripts/`](scripts) | Application drivers, artifact builder, WASM-tools builder |
| [`examples/`](examples) | Language examples and [Brickwright samples](examples/brickwright) |
| [`tests/`](tests) | Language fixtures, host integration, machine and WASM execution |
| [`build/`](build) | Build infrastructure and named Brickwright make goals |
| [`doc/`](doc) | Language, toolchain, target, build, and validation guides |
| [`.github/workflows/`](.github/workflows) | Build, execution, and artifact CI |
| [`third_party/`](third_party) | Assemblers/emulators/support code with separate notices |

When adding a target:

1. Define the machine/runtime contract: CPU/ABI, memory map, entry, I/O, exit,
   supported callbacks, allocation, and stack limits.
2. Implement the runtime and driver, or a native backend/runtime when required.
3. Add a `buildTargets` entry and output list in
   [the catalog](doc/brickwright-targets.json); extend the dispatcher if the
   build kind is new.
4. Add real execution and failure tests for that contract, then connect the
   appropriate CI job and artifact upload.
5. Document prerequisites, a working source example, memory limits, notices,
   and what has actually been qualified.

Compiler changes need attention to both the Cowgol sources and the checked-in
C bootstrap. The convenience and WASM-tool paths use that bootstrap; changing
only the current compiler sources does not update them. Keep any mirrored
bounds checks consistent and validate through the full rebuild.
With the full native build dependencies installed, run
[update-bootstrap.sh](update-bootstrap.sh) to regenerate the checked-in C
files from the current compiler sources. The script honours `MAKE`, prefers
GNU `gmake` when available, and selects parallelism without requiring `nproc`.

Use [this fork's issues](https://github.com/CrispStrobe/cowgol/issues) for
Brickwright integration problems, including the target/profile, command,
toolchain version, source revision, and a small reproducer. The
[upstream repository](https://github.com/davidgiven/cowgol) remains the source
project for Cowgol itself.

### Integration history

The [2026-11-28 branch audit](doc/branch-integration-20261128.md) records the
original 45 branch heads and their disposition. The existing CrispStrobe
integration was already merged; the subsequent target work merged its audit,
RV32, and WASM histories through PR #2 and synchronized `main` and `master`.

The [continuation audit](doc/brickwright-expansion-20261128.md) reconciles the
later 50-branch baseline and the Mega, native-computer, and RP2040 additions.
The comprehensive README from PR #6 is retained alongside that target work.
The [embedded integration audit](doc/embedded-targets-20261128.md) records the
initial 55-branch baseline, incorporation of the finalized PR #5 ancestry, and
the eight board profiles brought together in [PR #7](https://github.com/CrispStrobe/cowgol/pull/7),
along with subsequent branch reconciliation and integration checkpoints.

[PR #8](https://github.com/CrispStrobe/cowgol/pull/8) builds on that reconciled
baseline with corpus-discovered C-generator and 65C02 fixes, CP/M live-image
validation, and portable compiler/build-tool selection. The
[public regression map](#compiler-fixes-from-application-testing) identifies
the affected behavior and tests; the target inventory remains 23 public paths.

Fourteen divergent inherited upstream experiment branches were preserved
unmerged, with their reasons documented. They are historical work, not an
additional list of qualified Brickwright targets. Remote feature branches and
incremental commits preserve the development history.

## Limits and troubleshooting

| Symptom or question | What to check |
| --- | --- |
| Host build asks for unrelated cross tools | Use `scripts/compile.py` or a `brickwright/` goal. Bare `make` enters the full native build. |
| Custom source is not used by a make target | Catalog builds use fixed examples. Pass your source to the appropriate `compile*.py` driver. |
| AVR tools cannot run the compiler bootstrap | Keep a host C compiler for `--bootstrap-cc`; use `--cc avr-gcc` only for application output. |
| RV32 toolchain reports missing libraries/ABI | It must provide RV32IMAC/ILP32 `libgcc`. A RISC-V Linux compiler is a different toolchain. |
| A CP/M COM or DOS EXE will not run as a bare image | Use the corresponding CP/M or DOS loader and OS services; see the native target guide. |
| RP2040 output will not flash as UF2 | `rp2040-sram` is an SRAM loader/debugger target. Follow its entry, stack, core, and 12 MHz clock contract. |
| ESP32 application BIN does not boot by itself | Use every image and exact offset in `firmware.zip`/`flash.json`, or the exported PlatformIO project uploader. |
| An ESP computation loop triggers a watchdog | Call `embedded_yield()` regularly; the port does not instrument arbitrary loops or disable SDK watchdogs. |
| STM32 or PyBadge has no serial output | Blue Pill uses an external USART1 adapter; PyBadge uses native USB CDC. Follow the selected board's console wiring. |
| STC89 UART or delay timing is wrong | Use the specified 11.0592 MHz crystal and 12T mode; the firmware is not calibrated for 6T. |
| Undefined `cowgol_bw_*` symbols | Select a profile that implements those calls or supply a real host with `--host-source`. |
| WASM instantiation reports missing imports | Provide WASI Preview 1 and the program's required `brickwright` callbacks. |
| WASM memory will not grow | Fixed memory is intentional. Choose a sufficient build-time `--memory-size`. |
| WASM compiler output cannot find `cowgol.h` | Its output is low-level C; compile with `-I rt/cgen` as in the Node example. |
| Increasing `--ram-size` does not fix a large array/record | Compiler object and static-workspace bounds are separate from runtime allocation. |
| An AVR, Eater, RP2040, SDK-board, or STC89 image cannot use a certain API | Follow that board's supported subset and numbering; the full host ABI is not implemented on every board. |

Object sizes and static-workspace offsets retain the compiler's **16-bit
bounds**: array lengths must fit 0..65535, and storage/stride, records, frames,
and combined static call workspaces must fit their 65535-byte limits, with
alignment reducing usable space where applicable. Oversized declarations are
rejected before those quantities wrap. A larger dynamic arena does not change
these compiler limits.

Board linker and driver checks constrain flash and static RAM separately from
the runtime allocator's bounds. A valid Cowgol program can therefore exceed a
particular board's capacity or require APIs that its runtime does not supply;
use the target guide and emitted memory metadata to assess both requirements.

Cowgol is experimental and its standard library is not a stable platform API.
Strong typing does not make arbitrary pointers or inline assembly memory-safe.
`@asm` can emit arbitrary target code, including C on the C backend. A hosted
service compiling untrusted programs must provide process/filesystem/resource
isolation and execution limits; these drivers are compilers, not sandboxes.

For deeper reference:
[language](doc/language.md),
[toolchain](doc/toolchain.md),
[FAQ](doc/faq.md),
[Brickwright runtime](doc/brickwright.md),
[artifact builds](doc/brickwright-builds.md),
[native CP/M and DOS](doc/brickwright-retro.md),
[Mega](doc/brickwright-mega.md),
[RV32](doc/brickwright-riscv.md),
[RP2040](doc/brickwright-rp2040.md),
[SDK boards](doc/brickwright-embedded.md),
[STC89/8051](doc/brickwright-8051.md),
[embedded integration audit](doc/embedded-targets-20261128.md),
[WASM](doc/brickwright-wasm.md).

## Credits and licenses

Cowgol was created primarily by **David Given**, with contributions including
[shattered](https://github.com/shattered)'s PDP-11 backend. This fork adds
CrispStrobe's Brickwright integration, runtime ports, validation, and packaging
while retaining the upstream source and history.

Cowgol is distributed under the **BSD 2-Clause license** in [`COPYING`](COPYING).
Retain its required notices when redistributing source or binaries. The RV32
startup and linker layout retain their separate
[MIT attribution](rt/riscv32/LICENSE.startup) from the companion
[stc-compiler runtime](https://github.com/CrispStrobe/stc-compiler).

SDK board firmware links additional framework and toolchain components under
their own licenses. Exported projects and firmware bundles include SDK license
information; [the SDK notice index](rt/embedded/THIRD_PARTY.md) links the
component sources and redistribution guidance.

The contents of `third_party/` have their own authors and license terms.
They are not all covered by Cowgol's BSD license; some components contain
GPL-licensed code. Consult the component notices for redistribution:

| Component | Notice or source |
| --- | --- |
| Amiga CP/M-68k linker support | [`third_party/amigacpm/`](third_party/amigacpm), from [cpm68k-amiga](https://github.com/juollila/cpm68k-amiga) |
| lib6502, by Ian Piumarta | [`COPYING.lib6502`](third_party/lib6502/COPYING.lib6502) |
| zmac | [Historical copyright/public-domain notice](third_party/zmac/COPYING.publicdomain) |
| Lemon parser generator | [`LICENSE.md`](third_party/lemon/LICENSE.md) |
| apout PDP-11 emulator | [`COPYRIGHT`](third_party/apout/COPYRIGHT) |
| RC2014 emulator components | [`third_party/rc2014emu/`](third_party/rc2014emu) |
| emu2 DOS emulator | [`LICENSE`](third_party/emu2/LICENSE) |
| djlink 16-bit linker | [`copying`](third_party/djlink/copying) and [additional grants](third_party/djlink/copying.dj) |
| Musashi 68000 emulator | [`readme.txt`](third_party/musashi/readme.txt) |
| SoftFloat within Musashi | [`README.txt`](third_party/musashi/softfloat/README.txt) |
| z80ex | [`COPYING`](third_party/z80ex/COPYING) |
