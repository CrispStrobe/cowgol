# Cowgol

**A small-system programming language and cross-platform compiler toolchain for retrocomputers, microcontrollers, modern hosts, and WebAssembly.**

This repository is CrispStrobe's actively developed edition of Cowgol 2.0. It extends an experimental, strongly typed, Ada-inspired language into a practical toolchain for writing new software across generations of computer hardware.

Cowgol's original design, language, self-hosted compiler and native architecture backends come from [David Given's upstream project](https://github.com/davidgiven/cowgol). Our work builds on that foundation: convenient standalone compilation, substantial compiler correctness improvements, new machine and board runtimes, portable hardware and application interfaces, browser-hosted compiler tools, reproducible artifacts and corpus-driven validation.

[Brickwright](https://github.com/CrispStrobe/brickwright) is a major integration and execution-test environment, not a requirement for using the language. This repository provides compilers, runtime ports and build tools that can be used from a terminal, embedded in other applications, or deployed to supported machines independently.

## What this project provides

- **A real small-system language.** Explicit integer types, arrays, records, pointers, nested subroutines, multiple output parameters, separate compilation and whole-program workspace analysis. Cowgol does not support recursion.
- **An accessible compilation workflow.** Build ordinary Cowgol programs with Python and a host C compiler, export C or link a custom host implementation, without installing every historical cross toolchain.
- **A practical portability backend.** Extend the existing C backend with runtime ports and drivers for AVR, ARM, RISC-V, Espressif, MCS-51 and WebAssembly. Use the original native code generators where a target needs its own assembly and executable format.
- **Real board and machine outputs.** Produce ELF, HEX, BIN, ROM, CP/M COM, DOS EXE and SDK firmware/project packages, with explicit startup, memory, console, GPIO and timing contracts.
- **WebAssembly applications and compiler tools.** Compile Cowgol applications to WASM, or run the actual Cowgol compiler in a browser, worker or Node to generate C or complete native CP/M COM images.
- **Compiler engineering beyond the ports.** Fix incorrect code generation, arithmetic, pointer operations, register caching, runtime behavior and assembler diagnostics in the inherited compiler infrastructure. Regenerate the C bootstrap so the convenient and WASM-hosted compiler routes benefit too.
- **Evidence-driven portability.** Test real applications and minimized regressions across targets; preserve exact revisions, build artifacts, execution results, diagnostics and known limitations.

The original native compiler, runtimes, tools, examples and history remain part of the project. The new routes extend rather than replace them.

For the complete manuals, start with the [documentation index](doc/README.md).

## Choose a compilation route

| Goal | Start here | What the route delivers |
| --- | --- | --- |
| Write a native console program | [Quick start](#quick-start) | A host executable through Cowgol's C backend and the selected C toolchain/runtime. |
| Use native compiler tools without a source checkout | [Desktop Cgen SDK](doc/desktop-sdk.md) | Rebuilt native stages, runtime headers and a verified relocatable archive; host qualification and versioned publication remain explicit gates. |
| Change the compiler or build native machine images | [Direct native build](doc/native-host-build.md) | Rebuilt compiler stages and explicitly selected native targets; the normal aggregate contains eight targets. |
| Embed Cowgol in another program or simulator | [C export](#export-c-or-embed-a-program-in-a-c-application) and [host interface](doc/brickwright.md) | Generated C and typed callbacks with an explicit runtime profile. |
| Build board firmware | [Target catalog](doc/brickwright-targets.json) and [artifact guide](doc/brickwright-builds.md) | Target-specific images and metadata; external compiler/SDK prerequisites vary. |
| Run a compiled application in Node or a browser | [WASM applications](#webassembly-applications) | A standalone WASM command module, reusable host and owned worker lifecycle. |
| Run the compiler in a browser | [WASM compiler](#run-the-cowgol-compiler-in-webassembly) | Generated C; the separate [CP/M route](#compile-native-cpm-programs-entirely-in-a-browser) produces complete COM images. |
| Emit or execute ACK EM | [EM44](doc/ack-em-backend.md) and [EM22](doc/ack-em22-backend.md) backend guides | Readable EM, full-interpreter images, Linux i386 executables, 8080 CP/M programs, 8086 pc86 boot images or MS-DOS .COM programs through the selected ACK toolchain. Each model and destination has its own runtime and qualification boundary. |

The catalog's 23 paths describe different stages and runtime contracts. A
browser-hosted compiler that returns C still needs a final C compiler/linker;
a built firmware image still needs its claimed execution or device test.
See [qualification](doc/qualification.md) for what each result establishes.
Current work and planned capabilities live in [PLAN](PLAN.md) and the
[ACK EM/shared-toolchain roadmap](doc/ack-em-roadmap.md).

## Quick start

The normal native route uses Python 3, Clang, LLD, LLVM compiler-rt and musl
on Linux x86_64/aarch64. Both architectures have source-bound native execution
evidence in the maintained workflow. Consult the current [host qualification](doc/native-host-build.md#native-linux-architecture-gates)
for the tested source/provider identity. Other hosts retain explicit
compiler selections. On Debian/Ubuntu:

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
[native host guide](doc/native-host-build.md) lists its prerequisites, smaller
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

Its [ELF32 contract](doc/lx386-llvm.md) checks layout and staged publication.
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

Cowgol is a compiled language with explicit, small-system-friendly data types and control flow. For examples using typed arrays, pointers, records and subroutines, see [the language guide](doc/language.md) and [examples/](examples).

### Export C or embed a program in a C application

```sh
python3 scripts/compile.py hello.cow --emit c -o .obj/hello.c
python3 scripts/host-cc.py -std=gnu99 -O2 -fno-strict-aliasing -fwrapv .obj/hello.c -o .obj/hello-from-c
.obj/hello-from-c
```

The convenience driver's C export includes its runtime headers and license notice. For embedding, use `--no-main` and a custom C host with `--host-source`; the application calls `cmain()`. It uses static workspace and is not reentrant.

Select `--bootstrap-cc` (or `HOSTCC`) for tools that run on the host, and `--cc` (or `CC`) for the application compiler. The two can be different. See [the C driver and runtime guide](doc/brickwright.md) for includes, runtime profiles, compiler flags and host callbacks.

For an explicitly selected system compiler, including the existing macOS
route, use `HOSTCC=cc CC=cc python3 scripts/compile.py hello.cow -o .obj/hello`.
That output retains the chosen platform compiler/runtime contract.

### Desktop availability

The host C backend provides the first route to modern desktop applications.
Choose the compiler/runtime for the machine that will run the output; the
compiler host and application target may differ.

| Platform | Current route and delivery boundary |
| --- | --- |
| Linux x86-64 | Normal native compiler/application builds use Clang, LLD, static musl and compiler-rt, with execution evidence. |
| Linux AArch64 | Normal native compiler/application builds have an actual AArch64 build/run result; the desktop SDK has its separate extraction/relocation gate. |
| macOS Intel x64 | Explicit system-compiler Cgen route with native compiler/bootstrap and application-test evidence. |
| macOS ARM64 / Apple Silicon | Dedicated native Apple Clang cohort checks the actual host, original-source bootstrap fixed points, native fixtures and Mach-O/runtime. Its source-bound hosted result determines qualification. |
| Windows x64 | Existing Node/Wasm packages run on the Windows test host; a native compiler/application `.exe` route and distribution need separate work. |
| Windows ARM64 | Separate native provider, ABI, runtime and execution/package qualification is planned. |

The [desktop SDK producer](doc/desktop-sdk.md) builds a ZIP with prebuilt
native compiler stages, headers, sample, notices and manifests. Its consumer
works without the original source/build directory; each host must pass the
extracted/relocated compile/run checks. Durable versioned desktop SDKs,
sample application binaries and full-EM runner distributions
are part of the [delivery milestone](doc/ack-em-roadmap.md#integrated-em44-and-desktop-delivery).
The [host guide](doc/native-host-build.md#desktop-host-and-application-matrix)
records detailed evidence and limits. A passing Wasm package does not establish
native application or Apple Silicon/Windows ARM64 support.

Qualifying Linux AArch64 and Apple Silicon, then a deliberate Windows native
route, can reuse Cgen without waiting for ACK's new native64 backends.

## How the compilation routes fit together

| Route | Implementation | Result |
| --- | --- | --- |
| Host, AVR, SDK boards, STC89/8051, RV32, RP2040, WASM applications | Checked-in C bootstrap runs Cowgol's C backend; an appropriate host/cross C compiler finishes the build | C, native executable, board firmware, ELF/raw image or WASM |
| Native targets including Eater, CP/M and DOS | Rebuilt Cowgol frontend, native backend and linker generate target assembly; target assembler/linker produces the image | Native ROM or operating-system executable |
| WASM-hosted compiler tools | C bootstrap tools built to WASM and driven through isolated virtual filesystems | Generated C and compiler diagnostics |
| WASM-hosted native CP/M compiler | Rebuilt 16-bit frontend, Z80/8080 backend, native linker and selected assembler run in WASM (owned 8080 and Z80; explicit zmac reference choice) | Complete COM, assembly, memory layout and diagnostics |
| ACK EM44 | Cowgol emits readable EM with 32-bit words and pointers. ACK encodes and links it. | Full-interpreter image or Linux i386 executable |
| ACK EM22 | Cowgol emits readable EM with 16-bit words and pointers. ACK encodes and links it for the selected destination. | Full-interpreter image, 8080 CP/M program, 8086 pc86 boot image or 8086 MS-DOS `.COM` program |

The convenience driver builds the checked-in C bootstrap, not the current Cowgol source compiler from scratch. To develop compiler internals or use native code generators, follow [the full native build](doc/building.md) and [toolchain guide](doc/toolchain.md).

A CPU backend alone is not a board port. Each runnable target also needs its own runtime, memory layout, ABI and loader or operating system.

Both EM models support 8/16/32-bit integers and preserve Cowgol's static
workspace and no-recursion model. The full interpreter supplies a reference
for the native outputs. At commit `8879575e`, 150 EM44 and 348 EM22 executions
passed across the destinations above, including optimized native builds.
The backend guides document the Cowgol/C wrappers and each destination's
console and file semantics. [EM44](doc/ack-em-backend.md) ·
[EM22](doc/ack-em22-backend.md) ·
[Qualification run](https://github.com/CrispStrobe/cowgol/actions/runs/47224117191/job/144673747375)

ACK supplies public EM44 Wasm ingress and runner APIs. Cowgol still needs a
portable EM compiler and a qualified end-to-end browser package. The compact
integer-only EMVM and wider integer models each need separate qualification,
as described in the [roadmap](doc/ack-em-roadmap.md).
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

The [machine-readable catalog](doc/brickwright-targets.json) defines the build IDs, source, driver, output names and workflows. The [artifact guide](doc/brickwright-builds.md) explains target prerequisites, manifests and how to consume the outputs. `make brickwright/all` requires every optional toolchain.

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

Change the profile for Uno, Mega or ATmega168P. D0/D1 are reserved for UART, and flash/stack/arena constraints differ per board. See [the AVR guide](doc/brickwright.md#atmega328p--arduino-uno-c-profile), [classic Nano](doc/brickwright-builds.md#classic-nano-profile) and [Mega](doc/brickwright-mega.md).

### micro:bit, ESP, STM32, and PyBadge firmware

Seven board ports use the C backend and pinned PlatformIO Arduino SDKs. The SDK provides startup, linker layout and serial transport; our runtime adapts Cowgol's console, digital GPIO, delay and allocation contracts.

These commands explicitly select the documented SDK paths. Their linked
Arduino cores and external tools have their own licence terms; they are
separate from the normal production aggregate. See the
[production and reference inventory](doc/production-dependencies.md).

```sh
python3 -m pip install platformio==6.1.18
make brickwright/esp32-c3
python3 scripts/compile-embedded.py hello.cow --board stm32 -o .obj/stm32
python3 scripts/compile-embedded.py hello.cow --board stm32 --emit project -o .obj/stm32-project
```

Use the [embedded board guide](doc/brickwright-embedded.md) for exact board variants, pinned SDKs, flash layouts, source export, upload instructions and cooperative yielding on ESP targets. These profiles do not yet expose every board peripheral, display or radio. Complete Espressif firmware sets must be flashed at their specified offsets.

### STC89C52RC and 8051 firmware

The MCS-51 runtime uses SDCC with explicit tagged-pointer, startup, UART, timer, GPIO and tightly bounded allocation contracts. `make brickwright/stc89c52rc` builds the catalog image; see [the 8051 guide](doc/brickwright-8051.md) for custom source and tools. Qualification runs actual SDCC output on an 8052 simulator, not a replacement C host.

### Native CP/M and DOS programs

```sh
python3 scripts/build-brickwright.py --target cpm8080
python3 scripts/build-brickwright.py --target cpmz80
python3 scripts/build-brickwright.py --target msdos
```

The native Cowgol backends produce platform-appropriate executables. CP/M programs are tested through their OS loader, and DOS programs require a DOS-compatible environment. They implement the portable console subset rather than the full graphical/GPIO host interface. See [the native computer guide](doc/brickwright-retro.md).

The maintained CP/M routes default to the owned `cowasm8080`/`cowasmz80`
assemblers. DOS uses NASM and the checked owned MZ producer. Reference
assembler/linker choices remain explicit; they are not automatic fallbacks
after a production build error.

### Eater 65C02 ROMs

`make brickwright/eater6502` builds a native `65c02-rom` image, with writable state kept outside ROM. The actual ROM is exercised in a W65C02 machine model. See [the Eater runtime guide](doc/brickwright.md#native-eater-65c02-rom).

### RV32 console programs

`make brickwright/riscv32` builds a freestanding RV32IMAC/ILP32 ELF and raw image with startup code, linker script and machine metadata. It is not a RISC-V Linux executable. See [the RV32 guide](doc/brickwright-riscv.md) for the machine ABI and execution checks.

### RP2040 SRAM programs

`make brickwright/rp2040-sram` builds a Cortex-M0+ SRAM program with UART0, digital GPIO and millisecond delays. This is a loader/debugger route, not a flashable UF2 image. See [the RP2040 guide](doc/brickwright-rp2040.md) for entry, stack, clock and loading requirements.

## WebAssembly applications

The application compiler runs the Cowgol C backend and Emscripten, producing standalone WASM command modules. These are compiled programs, not an interpreter running Cowgol source.

With the pinned Emscripten 3.1.64 SDK installed:

```sh
python3 scripts/compile-wasm.py examples/helloworld.cow --profile wasi -o .obj/hello.wasm
python3 scripts/build-brickwright.py --target wasm32-wasi
python3 scripts/build-brickwright.py --target wasm32-brickwright
```

The WASI profile supplies a console and exit contract. The application-host profile also imports the program's used typed host callbacks. Modules export `memory` and `_start` and use fixed linear memory. Each application bundle includes `application-host.mjs`: its `runCowgolWasm` API supplies buffered console I/O and a fresh instance in Node, browsers, or workers, with explicit Brickwright callbacks. See [the WASM application guide](doc/brickwright-wasm.md#portable-application-runner) for usage, memory, and worker cancellation requirements.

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

The `compileCowgol` API returns C. Use a suitable C toolchain and the target runtime for the next build stage. Its low-level C output includes `cowgol.h` (in `rt/cgen`). The adapter does not create a worker automatically. See [the WASM compiler guide](doc/brickwright-wasm.md), [implementation](rt/cgen-wasm/compiler-host.mjs) and [tests](tests/brickwright-wasm/test_compiler_tools.mjs).

For standalone host or embedded-console C output, use the qualified
`compileCowgolProfile` API described in
[portable C profiles](doc/portable-c-profiles.md). Its profile/runtime
selection does not supply a browser-hosted final C compiler or enable every
board profile.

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
workers. See [the complete build, API and machine guide](doc/wasm-cpm-board.md)
for includes, isolation, limits, provenance, notices and examples.

## Replay native CP/M programs in WebAssembly

The separate CP/M reference emulator runs native COM instructions through Z80Ex and Cowgol's host BIOS/BDOS services in Node, browser pages, or dedicated workers. Its `runCpmWasm` API supplies fresh in-memory drives A–P, buffered byte input/output, returned file contents, a CPU-step budget, and an output limit. Workers provide responsive execution and cancellation. This is a COM execution tool with a BDOS shim; it does not boot a complete CP/M operating system or disk image.

```sh
python3 scripts/build-cpmemu-wasm.py --output-dir dist/cpmemu-wasm
```

**The emulator package links GPL v2 Z80Ex**, and includes its notices, SDK runtime notices, and corresponding source archive. It is separate from the BSD WASM application runner and the 23 catalog build targets. See the [CP/M WASM guide](doc/cpmemu-wasm.md) for Node/browser usage, the execution contract, reproducible builds, and exact corpus replay.

## Application and physical-computing interfaces

The [typed host ABI](rt/cgen/brickwright.coh), originally developed for Brickwright, allows compiled Cowgol to call console, GPIO, analog I/O, time, canvas and turtle operations. The C declarations are in [brickwright.h](rt/cgen/brickwright.h). A full native C host or the WASM application-host route can expose all 28 callbacks; concrete boards and native retro runtimes supply only their implemented subsets.

```sh
python3 scripts/compile.py examples/brickwright/canvas-circuit.cow --with-brickwright --host-source tests/brickwright-host.c -o .obj/bridge
.obj/bridge
```

This example uses the deterministic trace host. A graphical or electrical application provides its own implementation, including coordinate, pin, clock and scheduling semantics. The digital toggle changes the retained output latch, not the sampled input.

[Brickwright](https://github.com/CrispStrobe/brickwright) uses these contracts for its simulator and machine integration. Its Blocks/pseudocode adapter, UI and hosted compilation service are separate consumers. Ordinary Cowgol source, including arrays, records and pointers, can compile directly; it does not have to be translated to Blocks first.

See [the full host interface](doc/brickwright.md) for callback signatures and profile limits.

## Native toolchains and upstream targets

The compiler-source build rebuilds the current compiler from Cowgol sources.
The normal Python/Ninja entry point selects the eight declared production
targets and their providers; `target/<id>` selects additional native routes
with their documented dependencies. The explicit legacy Make/full-reference
build retains the larger set of architecture/OS combinations, generators
and execution oracles. A selected target's runtime and provider contract
still applies, even when it uses the same CPU as another target.

See [building.md](doc/building.md), [toolchain.md](doc/toolchain.md), [src/toolchains.py](src/toolchains.py), [config.py](config.py) and the [native CI recipe](.github/workflows/ccpp.yml). Not every inherited backend is a qualified standalone board route, and several inherited runtimes have incomplete OS services.

### Compiler fixes from application testing

Portability is more than adding more target names. We exercise real programs from a wider, provenance-aware source corpus and turn discovered failures into public, minimized compiler and runtime regressions.

| Area | Work in this repository |
| --- | --- |
| Shared frontend and integer semantics | Correct pointer-index promotion, signed power-of-two division and signed minimum divided by -1 across constant folding and code generation. |
| C backend and linker | Emit valid empty workspaces/initializers for strict C and SDCC, preserve logical zero-size objects, and generate defined wrapping arithmetic. |
| Native 65C02 | Correct interface-sentinel handling and indirect 16-bit arithmetic operands. |
| Native Z80, 8086, Thumb2, PDP-11, 6303 and PowerPC | Correct width-sensitive register cache reuse, alias invalidation, register selection and addressing. |
| x86, 68000, PDP-11 and PowerPC arithmetic | Correct hardware division/remainder edge cases and avoid undefined or overflowing instructions. |
| Native runtimes and assemblers | Correct legacy console behavior, zmac failed-pass diagnostics, and validate CP/M live-image bounds against the assembler's authoritative symbol. |
| Build drivers | Respect explicit toolchains; reject unsafe source/output aliases, preserve previous outputs after failed builds, validate architecture and artifact metadata. |

The [arithmetic portability guide](doc/arithmetic-portability.md) documents the integer contract and independent boundary tests. See [PR #8](https://github.com/CrispStrobe/cowgol/pull/8), [PR #9](https://github.com/CrispStrobe/cowgol/pull/9), [PR #10](https://github.com/CrispStrobe/cowgol/pull/10), [zmac diagnostics](doc/zmac-diagnostics.md) and [PR #15](https://github.com/CrispStrobe/cowgol/pull/15) for implementation and regression history.

Corrections to the compiler sources and checked-in bootstrap must stay in sync. The integrated bootstrap has been regenerated from the corrected sources and checked for a byte-identical fixed point. Native backend changes require rebuilding native tools, not simply reusing older binaries with `--no-build`.

## Tests and GitHub Actions

Tests distinguish source acceptance, compilation, linking, artifact validation, actual execution, and physical-device testing. A successful build alone is never reported as proof of hardware execution.

- Host and native tests check language semantics, generated output, runtime behavior, errors and successful process exit.
- AVR, Eater, CP/M, DOS, RV32, RP2040 and MCS-51 paths execute actual machine artifacts in the corresponding emulators or machine adapters.
- SDK boards use real cross compilers and SDKs, firmware-format and packaging validation, and observable host boundary tests. These are not emulated CPU or physical-board runs.
- WASM tests execute compiled applications and compiler tools through an actual WebAssembly engine.
- Builds retain tool/target identities and SHA-256 manifests. Known source-specific limitations and failures remain explicit; they are not silently dropped or counted as success.

### Host and artifact interface

```sh
python3 -m unittest discover -s tests -p test_brickwright.py -v
python3 -m unittest discover -s tests -p test_brickwright_build.py -v
```

Expanded target suites require the appropriate cross toolchains, simulators or SDKs. See [the qualification guide](doc/qualification.md) for the complete local execution commands, evidence policy and corpus regression workflow.

### Workflows and downloads

By default, pull requests and pushes to `main`/`master` run the full native C/C++ compiler suite and host C bridge/artifact-interface checks. Expanded target qualification runs through the applicable `ci:compiler` or `ci:full` PR labels or manual workflow dispatch. The portable WASM host, CP/M reference executor and CP/M compiler/machine workflows also select relevant changes by path. All workflows support manual dispatch.

| Workflow | Scope |
| --- | --- |
| [Native compiler](.github/workflows/ccpp.yml) | Full native build and regression execution |
| [C bridge](.github/workflows/brickwright.yml) | Host and artifact checks; expanded Eater/AVR execution |
| [Host, AVR and Eater artifacts](.github/workflows/brickwright-targets.yml) | Seven public catalog paths |
| [CP/M and DOS](.github/workflows/brickwright-retro.yml) | Native computer execution and packaging |
| [RV32](.github/workflows/brickwright-riscv.yml) | Machine execution and image packaging |
| [RP2040](.github/workflows/brickwright-rp2040.yml) | SRAM machine execution and packaging |
| [SDK boards](.github/workflows/brickwright-embedded.yml) | Seven pinned board cross-builds and runtime checks |
| [8051](.github/workflows/brickwright-8051.yml) | SDCC, 8052 execution and HEX packaging |
| [WebAssembly](.github/workflows/brickwright-wasm.yml) | Application and compiler-tool execution and packaging |
| [Portable WASM application host](.github/workflows/wasm-application-host.yml) | Fresh application bundles, Node portability, browser pages/workers and cancellation |
| [CP/M WASM reference emulator](.github/workflows/cpmemu-wasm.yml) | Separate GPL reference package, native comparison and exact portable replay |
| [WASM CP/M compiler and existing Z80 machine](.github/workflows/wasm-cpm-board.yml) | Native COM compilation and real CP/M execution in Node, browser pages and workers |

Download artifacts from a successful run in [GitHub Actions](https://github.com/CrispStrobe/cowgol/actions). A complete successful expanded build set packages 23 target directories as 22 archives (the two application WASM outputs share an archive).

The [validation record](doc/brickwright-validation-20261128.md), [expansion audit](doc/brickwright-expansion-20261128.md), [embedded integration audit](doc/embedded-targets-20261128.md) and subsequent PRs record exact tested revisions and qualification scope. Check current workflow results for the source revision you intend to use.

## Limits and troubleshooting

- Cowgol remains experimental. It does not support recursion; strong typing does not make arbitrary pointers or inline assembly memory-safe.
- Object and static-workspace sizes retain their 16-bit bounds (up to 65535 bytes subject to alignment and object limits). A larger runtime arena does not change those compiler limits. Board flash, RAM, stack and allocator contracts are separate.
- A generated C file does not supply a board's startup code, loader, SDK or linker configuration. Choose the exact target and runtime, not just a matching CPU family.
- A WASI module requires its WASI host; imported application callbacks must also be implemented. Fixed memory is intentional.
- These drivers are compilers, not sandboxes. Cowgol's `@asm` can emit arbitrary target code, including C. Isolate untrusted compilation and execution with appropriate process, filesystem and resource restrictions.
- Firmware/emulator qualification is not physical hardware qualification, and support for one board variant does not imply support for its entire family.

See [the FAQ](doc/faq.md), [artifact guide](doc/brickwright-builds.md), [language reference](doc/language.md) and the target guides for detailed troubleshooting.

## Development direction

The [shared-toolchain roadmap](doc/ack-em-roadmap.md) scopes the approved next
work with [ACK](https://github.com/CrispStrobe/ack) and
[CrispBASIC](https://github.com/CrispStrobe/crispbasic). The native Cowgol compiler already builds
EM44 and EM22 programs for the destinations listed above. The linked cards track portable toolchains,
additional outputs and distribution.

| Work | Intended result |
| --- | --- |
| [Desktop SDK and application delivery](doc/ack-em-roadmap.md#deliver-desktop-tools-and-applications-through-cgen) | Qualify Linux AArch64 and Apple Silicon through Cgen, retain Linux x86-64/Intel macOS, then add Windows x64/ARM64 with their own runtime and package gates. |
| [Direct ACK EM output](doc/ack-em-roadmap.md#em02) | Package the EM44 and EM22 compiler stages for portable hosts and qualify further native destinations and compact runtime profiles. |
| [Full-EM runner and reference](doc/ack-em-roadmap.md#package-the-full-em-runner-and-reference) | Versioned native/Wasm runner packages, stable sessions, diagnostics and source-stepper hooks; deterministic instruction budgets remain separate from deadline/worker termination. |
| [Exact wide values and machine models](doc/ack-em-roadmap.md#w64-1) | Consume ACK's exact 64-bit integers/helpers, then independently specified word/pointer models and native64 backends. Integer width does not silently change Cowgol workspace limits or its no-recursion rule. |
| [Capabilities and current status](doc/ack-em-roadmap.md#sc01) | Comparable target/profile records and generated status tied to actual artifacts and executed stages. |
| [Host/session and source debugging](doc/ack-em-roadmap.md#sc02) | Shared console/time/GPIO/graphics contracts, worker lifecycle tests, and a [source stepper/debugger](doc/ack-em-roadmap.md#sc06) with compiler-owned mappings. |
| [Semantic tests and benchmarks](doc/ack-em-roadmap.md#sc03) | Independent expected results and comparable compile/runtime/memory/size measurements, preserving language differences. |
| [Reliable distribution and consumer adoption](doc/ack-em-roadmap.md#sc04) | Content-bound build caches, preserved outputs on failure, deterministic/relocated SDK and application packages, durable versions/notices/receipts and exact consumer pins. |
| [Complete browser toolchains](doc/ack-em-roadmap.md#em05) | Connect the portable Cowgol EM compiler to ACK's stages/runner; finish the separate browser DOS and source-to-application-WASM pipelines and actual consumer execution. |

Cowgol contributes its dependency isolation, deterministic bootstrap,
provider-cache and worker-lifecycle practices. ACK contributes EM and
explicit machine/runtime/native-output contracts. CrispBASIC contributes
observable runtime/graphics parity and practical distribution experience.
Shared contracts do not merge the languages or make their runtimes
interchangeable. See [PLAN](PLAN.md) for the next ready increment and
[dependency work](doc/ack-em-roadmap.md#sc05) for remaining production versus
optional/reference closure.

Linux RV64, FreeBSD and RP2350 are selective follow-on candidates after the
desktop milestone and a named workload justify their runtime, provider and
execution gates. They are not additional advertised targets.

## Repository map and contributing

| Path | Purpose |
| --- | --- |
| [src/cowfe/](src/cowfe) | Compiler frontend and target data layouts |
| [src/cowbe/](src/cowbe) | Native and C code generators |
| [src/cowlink/](src/cowlink) | Global analysis, workspace placement and linkers |
| [bootstrap/](bootstrap) | Checked-in C bootstrap tools |
| [rt/](rt) | Runtime libraries, target profiles and startup/host adapters |
| [scripts/](scripts) | Compilation drivers and artifact builders |
| [examples/](examples) | Language and target examples |
| [tests/](tests) | Language regressions, compiler/host and machine execution tests |
| [doc/](doc) | Language, build, target and qualification guides |
| [third_party/](third_party) | Tools and support code with their own notices |

When adding a target, define its CPU/ABI, startup, memory, supported API, I/O and exit behavior; implement the runtime and driver; register the outputs in the target catalog; and add real execution or appropriately scoped build/host checks. Record tool versions, notices and limitations.

Compiler changes must account for both Cowgol sources and the generated C
bootstrap. Use [regenerate-bootstrap.py](scripts/regenerate-bootstrap.py)
with the [native prerequisites](doc/native-host-build.md); the existing
[update-bootstrap.sh](update-bootstrap.sh) remains its wrapper. Preserve
the four-stage fixed-point and affected native/portable regressions. Report
the target/profile, compiler revision, command, toolchain version and a small
reproducer when describing a failure.

The [branch integration audit](doc/branch-integration-20261128.md) and follow-on target audits preserve original upstream experimental branches and feature ancestry. Inherited experiments are not additional qualified targets. The [previous extended usage guide](https://github.com/CrispStrobe/cowgol/blob/daf306dbb85592ba37d35460259c916ada2b8046/README.md) retains the longer command, memory-map, API and test examples.

## Credits and licenses

Cowgol was created primarily by **David Given**, with contributions including [shattered](https://github.com/shattered)'s PDP-11 backend. The upstream language, compiler architecture and original targets are his and the upstream contributors' work. CrispStrobe develops the additional compiler corrections, runtime and machine ports, portability drivers, WebAssembly toolchain, typed host integration, validation and artifact infrastructure in this repository.

The [upstream repository](https://github.com/davidgiven/cowgol) and original history are retained as the foundation of this work.

Cowgol is distributed under the **BSD 2-Clause license** in [`COPYING`](COPYING).
Retain its required notices when redistributing source or binaries. The RV32
startup and linker layout retain their separate
[MIT attribution](rt/riscv32/LICENSE.startup) from the companion
[stc-compiler runtime](https://github.com/CrispStrobe/stc-compiler).

SDK board firmware links additional framework and toolchain components under
their own licenses. Exported projects and firmware bundles include SDK license
information; [the SDK notice index](rt/embedded/THIRD_PARTY.md) links the
component sources and redistribution guidance.

The [production/reference inventory](doc/production-dependencies.md)
describes the actual default provider selections, explicit legacy builds,
reference tools, linked runtimes and shipped package contents. Qualified
permissive providers are the normal direction; optional GPL/copyleft paths
remain explicitly selected. The default CP/M compiler package excludes zmac,
while its reference variant is separate. This does not close linked SDK
attribution, installed host-tool runtime dependencies or the package-wide
`defaultPayloadPolicySatisfied` result, which remains false.

The contents of `third_party/` have their own authors and license terms.
They are not all covered by Cowgol's BSD license; some components contain
GPL-licensed code. Consult the component notices for redistribution:

| Component | Notice or source |
| --- | --- |
| Historical Amiga CP/M-68k layout reference | [`third_party/amigacpm/`](third_party/amigacpm), from [cpm68k-amiga](https://github.com/juollila/cpm68k-amiga); maintained builds use the [independently authored layout](doc/amigacpm-image.md) |
| lib6502, by Ian Piumarta | [`COPYING.lib6502`](third_party/lib6502/COPYING.lib6502) |
| zmac | [Component notice and same-release CC0 evidence](third_party/zmac/NOTICE.zmac), [unchanged 1999 caution](third_party/zmac/COPYING.publicdomain), [per-file inventory and distribution disposition](doc/zmac-provenance-20261130.md) |
| Lemon parser generator | [`LICENSE.md`](third_party/lemon/LICENSE.md) |
| apout PDP-11 emulator | [`COPYRIGHT`](third_party/apout/COPYRIGHT) |
| RC2014 emulator components | [`third_party/rc2014emu/`](third_party/rc2014emu) |
| emu2 DOS emulator | [`LICENSE`](third_party/emu2/LICENSE) |
| djlink 16-bit linker | [`copying`](third_party/djlink/copying) and [additional grants](third_party/djlink/copying.dj) |
| Musashi 68000 emulator | [`readme.txt`](third_party/musashi/readme.txt) |
| SoftFloat within Musashi | [`README.txt`](third_party/musashi/softfloat/README.txt) |
| z80ex | [`COPYING`](third_party/z80ex/COPYING) |
