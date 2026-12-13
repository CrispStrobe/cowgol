# Compilation workflows

Choose the compiler route from the artifact your host or guest machine can load. For supported profiles, toolchains and qualification evidence, see the [documentation index](README.md).

## Quick start

For the standard Linux build, install Python 3, Clang, LLD, LLVM compiler-rt
and musl. Consult the [host guide](native-host-build.md) for supported hosts
and compiler selections. On Debian/Ubuntu:

```sh
sudo apt-get install git python3 clang lld libclang-rt-dev musl-dev
git clone https://github.com/CrispStrobe/cowgol.git
cd cowgol

python3 scripts/compile.py examples/helloworld.cow -o .obj/hello
.obj/hello
```

Output:

```text
Hello, world!
```

The first run builds and caches the three C bootstrap tools. Later runs reuse the cache. You do not need Lua, Ninja, a separate Cowgol installation, an assembler or an emulator for this path.

For compiler-source development, use `python3 scripts/build-native.py`; it
adds Ninja, LLVM's archiver, Lua and NASM for the full normal aggregate. The
[native host guide](native-host-build.md) lists its prerequisites, smaller
profiles, explicit compatibility providers and remaining dependency limits.
The resulting normal C-host executables use static musl/LLVM builtins.
The installed tools' own system libraries remain a separate unresolved
dependency boundary; this is not blanket clearance of every host runtime.

Native Linux i386 is also available as an explicitly selected target using
Clang integrated assembly and LLD with the existing Cowgol Linux syscall
runtime:

```sh
python3 scripts/build-native.py target/lx386
```

Its [ELF32 contract](lx386-llvm.md) checks layout and staged publication.
The explicit GNU reference provider remains available; this target selection
does not add every optional cross toolchain to the normal aggregate.

### A first program

Save as `hello.cow`:

```cowgol
include "cowgol.coh";

print("Hello, Cowgol!\n");
```

```sh
python3 scripts/compile.py hello.cow -o .obj/hello
.obj/hello
```

Cowgol is a compiled language with explicit, small-system-friendly data types and control flow. For examples using typed arrays, pointers, records and subroutines, see [the language guide](language.md) and [examples/](../examples).

### Export C or embed a program in a C application

```sh
python3 scripts/compile.py hello.cow --emit c -o .obj/hello.c
python3 scripts/host-cc.py -std=gnu99 -O2 -fno-strict-aliasing -fwrapv .obj/hello.c -o .obj/hello-from-c
.obj/hello-from-c
```

The convenience driver's C export includes its runtime headers and license notice. For embedding, use `--no-main` and a custom C host with `--host-source`; the application calls `cmain()`. It uses static workspace and is not reentrant.

Select `--bootstrap-cc` (or `HOSTCC`) for tools that run on the host, and `--cc` (or `CC`) for the application compiler. The two can be different. See [the C driver and runtime guide](brickwright.md) for includes, runtime profiles, compiler flags and host callbacks.

For an explicitly selected system compiler, including the existing macOS
route, use `HOSTCC=cc CC=cc python3 scripts/compile.py hello.cow -o .obj/hello`.
That output retains the chosen platform compiler/runtime contract.

### Select a desktop compiler and target

The host C backend generates a program for the toolchain selected by
`--cc` or `CC`. To compile for a different CPU or operating system, choose a
target compiler and a matching runtime. Consult the
[desktop host and application matrix](native-host-build.md#desktop-host-and-application-matrix)
for available toolchains and qualification.

The [desktop Cgen SDK](desktop-sdk.md) packages the rebuilt compiler stages,
runtime headers and a sample for Linux x86-64, Linux AArch64, Intel macOS or
Apple Silicon. After extracting the archive for your host, run
`python3 bin/cowgol --verify` from the package root. The
[SDK walkthrough](desktop-sdk.md#use-the-extracted-sdk) shows how to compile
the sample or emit C without a source checkout. Native compilation uses the
host's installed C toolchain. The [qualification record](desktop-sdk.md#qualification-and-publication)
lists the per-host relocation checks and publication requirements. Maintainers can
[assemble versioned downloads](desktop-sdk.md#assemble-versioned-downloads-from-a-completed-native-run)
from the four SDK archives produced by one completed native workflow run.

## How the compilation routes fit together

| Route | Implementation | Result |
| --- | --- | --- |
| Host, AVR, SDK boards, STC89/8051, RV32, RP2040, WASM applications | Checked-in C bootstrap runs Cowgol's C backend; an appropriate host/cross C compiler finishes the build | C, native executable, board firmware, ELF/raw image or WASM |
| Native targets including Eater, CP/M and DOS | Rebuilt Cowgol frontend, native backend and linker generate target assembly; target assembler/linker produces the image | Native ROM or operating-system executable |
| WASM-hosted compiler tools | C bootstrap tools built to WASM and driven through isolated virtual filesystems | Generated C and compiler diagnostics |
| WASM-hosted native CP/M compiler | Rebuilt 16-bit frontend, Z80/8080 backend, native linker and selected assembler run in WASM (owned 8080 and Z80; explicit zmac reference choice) | Complete COM, assembly, memory layout and diagnostics |
| [ACK EM44](ack-em-backend.md) | Cowgol emits readable EM with 32-bit words and pointers. ACK encodes and links it. | Full-interpreter image or Linux i386 executable |
| [ACK EM22](ack-em22-backend.md) | Cowgol emits readable EM with 16-bit words and pointers. ACK encodes and links it for the destination. | Full-interpreter image, 8080 CP/M program, 8086 pc86 boot image or 8086 MS-DOS `.COM` program |

The convenience driver builds the checked-in C bootstrap, not the current Cowgol source compiler from scratch. To develop compiler internals or use native code generators, follow [the full native build](building.md) and [toolchain guide](toolchain.md).

A CPU backend alone is not a board port. Each runnable target also needs its own runtime, memory layout, ABI and loader or operating system.

Both EM models support 8/16/32-bit integers and preserve Cowgol's static
workspace and no-recursion rule. Each backend guide describes the Cowgol/C
wrappers and the console and file operations available on each destination.
At commit `8879575e`, the native toolchain passed 150 EM44 and 348 EM22
executions, including optimized native builds. [Qualification run](https://github.com/CrispStrobe/cowgol/actions/runs/47224117191/job/144673747375)

The [portable EM stage package](https://github.com/CrispStrobe/cowgol/pull/78)
and its [browser qualification](https://github.com/CrispStrobe/cowgol/pull/79)
track the separate route through ACK's WebAssembly compiler and full
interpreter. The [shared roadmap](ack-em-roadmap.md) also covers the compact
integer-only EMVM and wider integer models.
The current C99 output and 64-bit Cgen pointer representation are not a
drop-in input to ACK's C frontend.

## Build targets and artifacts

The public catalog contains **23 named build paths**. These are explicit runtime and artifact contracts, not merely lists of processor names. For historical reasons, the Make interface uses the `brickwright/` namespace; the builds do not need the GUI.

```sh
python3 scripts/build-brickwright.py --list
python3 scripts/build-brickwright.py --target cgen-host
dist/brickwright/cgen-host/hello

python3 scripts/build-brickwright.py --target cgen-console
python3 scripts/build-brickwright.py --target arduino-uno

# Explicit legacy Make interface remains available.
make brickwright/list
```

Each path builds a checked-in example into `dist/brickwright/<target>/`, with a license notice and a hash manifest. Artifact metadata requires the hash-pinned dependencies in `requirements-build.txt`, including Dulwich under its Apache-2.0 option. Individual target drivers accept your own source. The catalog builder deliberately does not have a source override.

| Public target | Concrete machine / runtime | Main outputs |
| --- | --- | --- |
| `cgen-host` | Native POSIX C host | Executable, C |
| `cgen-console` | Embedded-console C profile | Executable, C |
| `arduino-uno` | ATmega328P Uno, 16 MHz | ELF, HEX, C |
| `arduino-nano` | Classic ATmega328P Nano, 2 KiB bootloader | ELF, HEX, C |
| `arduino-mega` | ATmega2560 Mega, 16 MHz | ELF, HEX, C |
| `atmega168p` | Bare ATmega168P, 16 MHz | ELF, HEX, C |
| `eater6502` | Native W65C02 console ROM | BIN, assembly, labels |
| `cpm8080` | 8080-compatible CP/M 2.2 | COM, assembly |
| `cpmz80` | Z80 CP/M 2.2 | COM, assembly |
| `msdos` | 8086 DOS | MZ EXE, assembly |
| `riscv32` | Freestanding RV32IMAC/ILP32 console | ELF, BIN, C, image metadata |
| `rp2040-sram` | Cortex-M0+ RP2040 SRAM loader | ELF, BIN, C, image metadata |
| `microbit-v2` | BBC micro:bit v2 / nRF52833 | ELF, firmware/project ZIPs |
| `esp8266` | NodeMCU 1.0 / ESP-12E | ELF, firmware/project ZIPs |
| `stm32` | STM32F103C8T6 Blue Pill | ELF, firmware/project ZIPs |
| `pybadge` | Adafruit PyBadge M4 Express / SAMD51J19A | ELF, firmware/project ZIPs |
| `esp32` | ESP32 Dev Module / WROOM-32 | ELF, complete flash set/project ZIPs |
| `esp32-c3` | ESP32-C3-DevKitM-1 | ELF, complete flash set/project ZIPs |
| `esp32-s3` | ESP32-S3-DevKitC-1-N8 | ELF, complete flash set/project ZIPs |
| `stc89c52rc` | STC89C52RC, 11.0592 MHz, 12T | HEX, map, C, memory metadata |
| `wasm32-wasi` | WASI Preview 1 console application | WASM |
| `wasm32-brickwright` | WASI plus typed application host callbacks | WASM |
| `wasm-tools` | WASM-hosted frontend, backend, linker | Three JS/WASM pairs, adapter, runtime headers |

The [machine-readable catalog](brickwright-targets.json) defines the build IDs, source, driver, output names and workflows. The [artifact guide](brickwright-builds.md) explains target prerequisites, manifests and how to consume the outputs. `make brickwright/all` requires every optional toolchain.

## Programming hardware and machines

### AVR: Uno, Nano, Mega, and ATmega168P

These are real AVR GCC firmware routes, not programs running through a host interpreter. Each runtime has a specific UART, GPIO, delay, flash and SRAM contract.

```cowgol
include "cowgol.coh";
include "brickwright.coh";

bw_pin_mode(13, 1);
bw_digital_write(13, 1);
bw_print_text("LED on");
bw_delay(250);
bw_digital_write(13, 0);
```

Save as `blink.cow`. With AVR GCC and avr-libc installed:

```sh
python3 scripts/compile.py blink.cow --profile arduino-nano --cc avr-gcc -o .obj/blink.elf
avr-objcopy -j .text -j .data -O ihex .obj/blink.elf .obj/blink.hex
```

Change the profile for Uno, Mega or ATmega168P. D0/D1 are reserved for UART, and flash/stack/arena constraints differ per board. See [the AVR guide](brickwright.md#atmega328p--arduino-uno-c-profile), [classic Nano](brickwright-builds.md#classic-nano-profile) and [Mega](brickwright-mega.md).

### micro:bit, ESP, STM32, and PyBadge firmware

Seven board ports use the C backend and pinned PlatformIO Arduino SDKs. The SDK provides startup, linker layout and serial transport; our runtime adapts Cowgol's console, digital GPIO, delay and allocation contracts.

These commands explicitly select the documented SDK paths. Their linked
Arduino cores and external tools have their own licence terms; they are
separate from the normal production aggregate. See the
[production and reference inventory](production-dependencies.md).

```sh
python3 -m pip install platformio==6.1.18
make brickwright/esp32-c3
python3 scripts/compile-embedded.py hello.cow --board stm32 -o .obj/stm32
python3 scripts/compile-embedded.py hello.cow --board stm32 --emit project -o .obj/stm32-project
```

Use the [embedded board guide](brickwright-embedded.md) for exact board variants, pinned SDKs, flash layouts, source export, upload instructions and cooperative yielding on ESP targets. These profiles do not yet expose every board peripheral, display or radio. Complete Espressif firmware sets must be flashed at their specified offsets.

### STC89C52RC and 8051 firmware

The MCS-51 runtime uses SDCC with explicit tagged-pointer, startup, UART, timer, GPIO and tightly bounded allocation contracts. `make brickwright/stc89c52rc` builds the catalog image; see [the 8051 guide](brickwright-8051.md) for custom source and tools. Qualification runs actual SDCC output on an 8052 simulator, not a replacement C host.

### Native CP/M and DOS programs

```sh
python3 scripts/build-brickwright.py --target cpm8080
python3 scripts/build-brickwright.py --target cpmz80
python3 scripts/build-brickwright.py --target msdos
```

The native Cowgol backends produce platform-appropriate executables. CP/M programs are tested through their OS loader, and DOS programs require a DOS-compatible environment. They implement the portable console subset rather than the full graphical/GPIO host interface. See [the native computer guide](brickwright-retro.md).

The maintained CP/M routes default to the owned `cowasm8080`/`cowasmz80`
assemblers. DOS uses NASM and the checked owned MZ producer. Reference
assembler/linker choices remain explicit; they are not automatic fallbacks
after a production build error.

### Eater 65C02 ROMs

`make brickwright/eater6502` builds a native `65c02-rom` image, with writable state kept outside ROM. The actual ROM is exercised in a W65C02 machine model. See [the Eater runtime guide](brickwright.md#native-eater-65c02-rom).

### RV32 console programs

`make brickwright/riscv32` builds a freestanding RV32IMAC/ILP32 ELF and raw image with startup code, linker script and machine metadata. It is not a RISC-V Linux executable. See [the RV32 guide](brickwright-riscv.md) for the machine ABI and execution checks.

### RP2040 SRAM programs

`make brickwright/rp2040-sram` builds a Cortex-M0+ SRAM program with UART0, digital GPIO and millisecond delays. This is a loader/debugger route, not a flashable UF2 image. See [the RP2040 guide](brickwright-rp2040.md) for entry, stack, clock and loading requirements.

## WebAssembly applications

The application compilers run the Cowgol C backend followed by a C-to-Wasm
toolchain, producing standalone WASM command modules. The established
Emscripten driver supports both the console and typed application-host
profiles. The [CrispLLVM driver](toolchain-integration.md) uses the published
Wasm-hosted Clang/LLD package for the embedded-console profile:

```sh
node scripts/compile-crispllvm.mjs examples/helloworld.cow \
  --package /path/to/crispllvm --bootstrap-cc cc -o .obj/hello.wasm
```

This command runs Cowgol's native bootstrap to generate C. The final C compiler
and linker run as Wasm modules; composing the complete chain in a browser is
tracked separately in C02.

With the pinned Emscripten 3.1.64 SDK installed:

```sh
python3 scripts/compile-wasm.py examples/helloworld.cow --profile wasi -o .obj/hello.wasm
python3 scripts/build-brickwright.py --target wasm32-wasi
python3 scripts/build-brickwright.py --target wasm32-brickwright
```

The WASI profile supplies a console and exit contract. The application-host profile also imports the program's used typed host callbacks. Modules export `memory` and `_start` and use fixed linear memory. Each application bundle includes `application-host.mjs`: its `runCowgolWasm` API supplies buffered console I/O and a fresh instance in Node, browsers, or workers, with explicit Brickwright callbacks. See [the WASM application guide](brickwright-wasm.md#portable-application-runner) for usage, memory, and worker cancellation requirements.

## Run the Cowgol compiler in WebAssembly

A different deliverable builds the actual `cowfe`, `cowbe` and `cowlink` bootstrap tools into WASM.

```sh
python3 scripts/build-brickwright.py --target wasm-tools
```

Serve the generated assets together and import the compiler adapter in a browser module or worker:

```js
import {compileCowgol} from './dist/brickwright/wasm-tools/cowgol.mjs';

const {c, diagnostics} = await compileCowgol(
  'include "cowgol.coh"; print("Hello from the browser!\\n");'
);
console.log(c, diagnostics);
```

The adapter runs each stage in a fresh instance with isolated virtual filesystems. It supports additional project files, diagnostics and custom WASM loaders for Node. Each stage has a fixed memory budget.

The `compileCowgol` API returns C. Use a suitable C toolchain and the target runtime for the next build stage. Its low-level C output includes `cowgol.h` (in `rt/cgen`). The adapter does not create a worker automatically. See [the WASM compiler guide](brickwright-wasm.md), [implementation](../rt/cgen-wasm/compiler-host.mjs) and [tests](../tests/brickwright-wasm/test_compiler_tools.mjs).

For standalone host or embedded-console C output, use the qualified
`compileCowgolProfile` API described in
[portable C profiles](portable-c-profiles.md). Its profile/runtime
selection does not supply a browser-hosted final C compiler or enable every
board profile.

### Compile and run EM22 or EM44 in a browser

Use the [Cowgol EM Wasm guide](ack-em-wasm.md) to compile a program to readable
EM, link it with ACK and run it in the full interpreter. The guide includes
the package layout and a runnable example. Both models ran in pages and
module workers in [Chromium, Firefox and WebKit](../reports/em-browser-20261204/README.md).
The broader [destination matrix](../reports/em-browser-20261204/msdos86/README.md)
records which images ran in Node and which used an external emulator.

### Compile native CP/M programs entirely in a browser

The additional `compileCowgolCpm` API produces complete `cpmz80` or `cpm8080`
COM images without a compiler service. It rebuilds the native pipeline already
used by Brickwright from the current Cowgol sources:

```sh
python3 scripts/build-cpm-wasm-tools.py --output-dir dist/cpm-wasm-tools
```

```js
import { compileCowgolCpm } from './cpm-wasm-tools/cowgol-cpm.mjs';
const result = await compileCowgolCpm(
  'include "cowgol.coh"; print("Hello, CP/M!\\n");',
  { target: 'cpmz80' }
);
```

The companion `runCowgolCpm` adapter consumes the existing `bw-board` Z80
machine and caller-supplied CP/M/BIOS images. It loads the COM through real
CP/M, observes guest entry and warm-boot completion, and returns console bytes
and the resulting disk image. The same APIs work in Node and dedicated
workers. See [the complete build, API and machine guide](wasm-cpm-board.md)
for includes, isolation, limits, provenance, notices and examples.

## Replay native CP/M programs in WebAssembly

The separate CP/M reference emulator runs native COM instructions through Z80Ex and Cowgol's host BIOS/BDOS services in Node, browser pages, or dedicated workers. Its `runCpmWasm` API supplies fresh in-memory drives A–P, buffered byte input/output, returned file contents, a CPU-step budget, and an output limit. Workers provide responsive execution and cancellation. This is a COM execution tool with a BDOS shim; it does not boot a complete CP/M operating system or disk image.

```sh
python3 scripts/build-cpmemu-wasm.py --output-dir dist/cpmemu-wasm
```

**The emulator package links GPL v2 Z80Ex**, and includes its notices, SDK runtime notices, and corresponding source archive. It is separate from the BSD WASM application runner and the 23 catalog build targets. See the [CP/M WASM guide](cpmemu-wasm.md) for Node/browser usage, the execution contract, reproducible builds, and exact corpus replay.

## Application and physical-computing interfaces

The [typed host ABI](../rt/cgen/brickwright.coh), originally developed for Brickwright, allows compiled Cowgol to call console, GPIO, analog I/O, time, canvas and turtle operations. The C declarations are in [brickwright.h](../rt/cgen/brickwright.h). A full native C host or the WASM application-host route can expose all 28 callbacks; concrete boards and native retro runtimes supply only their implemented subsets.

```sh
python3 scripts/compile.py examples/brickwright/canvas-circuit.cow --with-brickwright --host-source tests/brickwright-host.c -o .obj/bridge
.obj/bridge
```

This example uses the deterministic trace host. A graphical or electrical application provides its own implementation, including coordinate, pin, clock and scheduling semantics. The digital toggle changes the retained output latch, not the sampled input.

[Brickwright](https://github.com/CrispStrobe/brickwright) uses these contracts for its simulator and machine integration. Its Blocks/pseudocode adapter, UI and hosted compilation service are separate consumers. Ordinary Cowgol source, including arrays, records and pointers, can compile directly; it does not have to be translated to Blocks first.

See [the full host interface](brickwright.md) for callback signatures and profile limits.

## Limits and troubleshooting

- Cowgol remains experimental. It does not support recursion; strong typing does not make arbitrary pointers or inline assembly memory-safe.
- Object and static-workspace sizes retain their 16-bit bounds (up to 65535 bytes subject to alignment and object limits). A larger runtime arena does not change those compiler limits. Board flash, RAM, stack and allocator contracts are separate.
- A generated C file does not supply a board's startup code, loader, SDK or linker configuration. Choose the exact target and runtime, not just a matching CPU family.
- A WASI module requires its WASI host; imported application callbacks must also be implemented. Fixed memory is intentional.
- These drivers are compilers, not sandboxes. Cowgol's `@asm` can emit arbitrary target code, including C. Isolate untrusted compilation and execution with appropriate process, filesystem and resource restrictions.
- Firmware/emulator qualification is not physical hardware qualification, and support for one board variant does not imply support for its entire family.

See [the FAQ](faq.md), [artifact guide](brickwright-builds.md), [language reference](language.md) and the target guides for detailed troubleshooting.

## Repository map and contributing

| Path | Purpose |
| --- | --- |
| [src/cowfe/](../src/cowfe) | Compiler frontend and target data layouts |
| [src/cowbe/](../src/cowbe) | Native and C code generators |
| [src/cowlink/](../src/cowlink) | Global analysis, workspace placement and linkers |
| [bootstrap/](../bootstrap) | Checked-in C bootstrap tools |
| [rt/](../rt) | Runtime libraries, target profiles and startup/host adapters |
| [scripts/](../scripts) | Compilation drivers and artifact builders |
| [examples/](../examples) | Language and target examples |
| [tests/](../tests) | Language regressions, compiler/host and machine execution tests |
| [doc/](../doc) | Language, build, target and qualification guides |
| [third_party/](../third_party) | Tools and support code with their own notices |

When adding a target, define its CPU/ABI, startup, memory, supported API, I/O and exit behavior; implement the runtime and driver; register the outputs in the target catalog; and add real execution or appropriately scoped build/host checks. Record tool versions, notices and limitations.

Compiler changes must account for both Cowgol sources and the generated C
bootstrap. Use [regenerate-bootstrap.py](../scripts/regenerate-bootstrap.py)
with the [native prerequisites](native-host-build.md); the existing
[update-bootstrap.sh](../update-bootstrap.sh) remains its wrapper. Preserve
the four-stage fixed-point and affected native/portable regressions. Report
the target/profile, compiler revision, command, toolchain version and a small
reproducer when describing a failure.

The [branch integration audit](branch-integration-20261128.md) and follow-on target audits preserve original upstream experimental branches and feature ancestry. Inherited experiments are not additional qualified targets. The [previous extended usage guide](https://github.com/CrispStrobe/cowgol/blob/daf306dbb85592ba37d35460259c916ada2b8046/README.md) retains the longer command, memory-map, API and test examples.
