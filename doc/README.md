# Cowgol documentation

Cowgol is a small-system language and compiler toolchain spanning historical computers, embedded devices, native hosts and WebAssembly. This documentation follows the actual compilation and runtime contracts, including the inherited compiler infrastructure and the ports, interfaces and validation developed in this repository.

## Learn and use Cowgol

| Task | Guide |
| --- | --- |
| Follow a build recipe for C, firmware, or WebAssembly | [Compilation workflows](compilation-workflows.md) |
| Compile a first program or export standalone C | [Getting started](../README.md#quick-start), [portable compilation and target selection](portability.md) |
| Choose a desktop compiler host and native application route | [Desktop host/application matrix](native-host-build.md#desktop-host-and-application-matrix), [desktop delivery gates](ack-em-roadmap.md#deliver-desktop-tools-and-applications-through-cgen) |
| Build, verify or use a relocatable native compiler SDK | [Desktop Cgen SDK](desktop-sdk.md) |
| Learn the language | [Language reference](language.md), [FAQ](faq.md), [examples](../examples) |
| Embed Cowgol in a C application or implement the typed host callbacks | [C driver and host interface](brickwright.md) |
| Build compiler tools from the self-hosted sources | [Normal native build](native-host-build.md), [compatibility builds](building.md), [compiler internals](toolchain.md), [object file format](coofile.md) |
| Rebuild the C-hosted compiler and bootstrap without optional target tools | [Isolated core and bootstrap builds](core-build.md) |
| Discover target IDs, prerequisites and output formats | [Build and artifact catalog](brickwright-builds.md), [machine-readable catalog](brickwright-targets.json) |
| Compile and run EM22 or EM44 in a browser page or worker | [Cowgol and ACK Wasm packages](ack-em-wasm.md), [browser qualification](../reports/em-browser-20261204/README.md) |
| Use Cowgol with ACK or the published CrispLLVM package | [Toolchain integration and compatibility](toolchain-integration.md) |
| Compile or run the compiler in a browser | [WebAssembly applications and compiler tools](brickwright-wasm.md) |
| Compile native CP/M entirely in a browser and execute on the existing Z80 machine | [Portable CP/M compiler and bw-board](wasm-cpm-board.md) |
| Replay native COM programs in Node, a browser, or a worker | [CP/M WASM reference emulator](cpmemu-wasm.md) — separate GPL v2 tool with exact file/console replay |
| Emit readable EM or run a Cowgol EM program | [EM44 destinations](ack-em-backend.md), [EM22 destinations](ack-em22-backend.md), [full-EM runner and reference roadmap](ack-em-roadmap.md#package-the-full-em-runner-and-reference) |

## Target guides

| Environment | Guide |
| --- | --- |
| Arduino Uno, classic Nano and ATmega168P | [AVR runtime and C driver](brickwright.md#atmega328p--arduino-uno-c-profile), [classic Nano](brickwright-builds.md#classic-nano-profile) |
| Arduino Mega 2560 | [Mega port](brickwright-mega.md) |
| micro:bit v2, ESP8266, ESP32/C3/S3, STM32 Blue Pill and PyBadge | [SDK board ports](brickwright-embedded.md) |
| STC89C52RC / MCS-51 | [8051 runtime](brickwright-8051.md) |
| W65C02 ROM | [Eater 65C02](brickwright.md#native-eater-65c02-rom) |
| CP/M 8080/Z80 and DOS 8086 | [Native computer ports](brickwright-retro.md) |
| Amiga CP/M-68k absolute images | [Checked image loading](amigacpm-loader.md), [68000 host dependency profile](musashi-68000.md) |
| Linux i386 and ARM/Thumb-2 | [Checked i386 LLVM images](lx386-llvm.md), [checked ARM/Thumb-2 LLVM images](lxthumb2-llvm.md) |
| RV32IMAC freestanding console | [RISC-V runtime](brickwright-riscv.md) |
| RP2040 SRAM loader | [RP2040 runtime](brickwright-rp2040.md) |
| WASI and typed WASM host | [WebAssembly](brickwright-wasm.md) |
| Linux i386 with LLVM assembly/linking | [ELF32 provider and image contract](lx386-llvm.md) |
| Other inherited native architectures/OSes | [Native build](building.md), [target definitions](../src/toolchains.py) |

The `brickwright/` make namespace and many guide filenames retain their historical names. The tools and runtime ports can be used without the Brickwright GUI. Each target has its own supported capabilities; a CPU match alone does not establish a compatible runtime.

## Compatibility and qualification

- [Qualification and regression workflow](qualification.md): what a passing check establishes, local execution commands, CI selection, corpus-driven fixes and artifact verification.
- [Development plan](../PLAN.md): current state, execution order and scoped open tasks.
- [Development history](../HISTORY.md): completed work, dated qualifications and superseded plans.
- The [EM44](ack-em-backend.md) and [EM22](ack-em22-backend.md) guides cover the interpreter, native destinations, mixed Cowgol/C calls and destination-specific I/O.
- The [shared toolchain roadmap](ack-em-roadmap.md) covers portable EM22/EM44 toolchains, exact 64-bit values, wider machine models and native64 outputs.
- The [EM and desktop delivery milestones](ack-em-roadmap.md#integrated-em44-and-desktop-delivery) cover Cgen desktop SDKs, browser EM production and versioned releases. Linux RV64, FreeBSD and RP2350 remain use-case-gated follow-ons.
- [Production and reference dependencies](production-dependencies.md): current provider roles, package contents and remaining dependency work.
- [Source reproducibility](source-reproducibility.md): deterministic generation, source reconstruction and bootstrap checks.
- [WASM, target and dependency roadmap](wasm-portability-roadmap.md): scoped implementation tasks, code entry points, dependencies and definitions of done for all target families.
- [zmac provenance and replacement decision](zmac-provenance-20261130.md): same-release CC0 evidence, remaining rights questions and the staged assembler transition.
- [Owned native Z80 assembler pilot](cowasmz80.md): explicit native usage, checked operands/expressions, branch relaxation, layout/publication contract and qualification boundaries.
- [Integer arithmetic portability](arithmetic-portability.md): shared semantics, boundary cases and backend-specific corrections.
- [30 November platform continuation](platform-continuation-20261130.md): fixes, exact qualification revisions and artifact receipts.
- [Portable native CP/M WASM continuation](wasm-cpm-board-20261130.md): reused Brickwright pipeline/Z80 machine, source-to-COM qualification and reproducible package.
- [zmac diagnostics](zmac-diagnostics.md): controlled assembler regressions.
- [Initial target validation](brickwright-validation-20261128.md), [five-target expansion](brickwright-expansion-20261128.md), [embedded integration](embedded-targets-20261128.md): historical evidence and exact revision scope.
- [Branch integration record](branch-integration-20261128.md): original and extended compiler histories.

## Contributing

Start from [the repository map and contribution guide](compilation-workflows.md#repository-map-and-contributing). Changes to the compiler must account for the original Cowgol sources and the generated C bootstrap. Changes to ports must define runtime/ABI, startup, memory and loader contracts, declare the artifacts and add meaningful execution or explicitly scoped build/host checks. Use public, minimized regression fixtures rather than redistributing application-corpus files with uncertain licensing.

The [upstream language and compiler](https://github.com/davidgiven/cowgol) are the foundation. Consult [COPYING](../COPYING) and the component notices described in [credits and licenses](credits-and-licenses.md) when distributing artifacts.
