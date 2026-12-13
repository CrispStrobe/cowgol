# Cowgol development plan

Updated 13 December 2026. This is the short execution index: current state, ordered
next work and scoped open tasks.

- Completed work and dated receipts: [HISTORY.md](HISTORY.md).
- Detailed task contracts, code entry points and definitions of done:
  [WASM/target roadmap](doc/wasm-portability-roadmap.md),
  [EM/desktop roadmap](doc/ack-em-roadmap.md).
- Qualification rules: [doc/qualification.md](doc/qualification.md).

## Snapshot

A source/image-bound EM replay debugger is implemented in
[PR #124](https://github.com/CrispStrobe/cowgol/pull/124). Its
[local development receipt](reports/em-source-debugger-20261213/README.md)
records 104 completed EM22/EM44 replays, 48 controls and 39 focused tests.
Fresh-package Node and browser qualification remains pending; EM-DEBUG and
integration remain open until the requested hosted gates pass.

The browser-source WASI pilot is integrated through
[PR #122](https://github.com/CrispStrobe/cowgol/pull/122) at `d84807e5`, on the
exact qualified implementation tree. Node 22 on Linux, Windows and Intel macOS
and Chromium/Firefox/WebKit pages and workers passed the fresh-package matrix.
The [original receipts](reports/crispllvm-browser-20261213/README.md) preserve
those source identities and the remaining C02 scope.
The [ACK/CrispLLVM guide](doc/toolchain-integration.md) and
[dated receipt](reports/toolchain-integration-20261213/README.md) record supplier
pins, exact checks and remaining exclusions. Read live `main` and `master`
before branching; keep them aligned when integrating.

| Area | State |
| --- | --- |
| Compiler and native targets | Cgen bootstraps reach byte-identical fixed points on Linux, macOS and Windows x64. The normal native aggregate and the portability matrix remain green. |
| Desktop SDK | 0.1.0 is published for Linux x86-64, Linux AArch64, Intel macOS and Apple Silicon. Fresh public downloads extract, relocate, build and run the sample on all four hosts. |
| Windows | Windows x64 reproduces the four compiler PEs across the seed and both source generations. Four sample builds produced identical PEs, and all 22 files in the archived 394,535-byte SDK matched its manifest; stages and applications import only KERNEL32.dll with no delay-load entries. Versioned release, runtime redistribution review and Windows ARM64 remain open. |
| EM | EM44 and EM22 are integrated, including the full interpreter, native destinations, mixed Cowgol/C calls and destination-specific file/console behaviour. Browser pages/workers, Node and MS-DOS execution are qualified. |
| CrispLLVM | A hash-pinned 0.6.0 package compiles original Cowgol through Wasm Cgen and Clang/LLD to bounded WASI. The worker owns cancellation/deadlines and snapshots bounded requests; the native CLI also protects bootstrap-cache collisions. See the [browser-source receipt](reports/crispllvm-browser-20261213/README.md) for qualification. Typed hosts, versioned combined distribution, real-consumer and firmware adoption remain separate. |
| Browser and retro | Browser source-to-COM works for CP/M. STC89C52RC has native ACK EM22 and browser compiler routes. The BBC Tube self-host disk executes on the owned hosts. |
| Dependencies | Normal paths select qualified permissive providers. `defaultPayloadPolicySatisfied` remains **false**; optional GPL references stay explicit. |

Receipts: [Windows SDK](reports/windows-sdk-20261205/README.md) ·
[Windows PE/runtime](reports/windows-pe-20261205/README.md) ·
[combined Linux compiler and SDK](reports/windows-pe-20261205/README.md#combined-windows-audit-and-em-source-line-changes) ·
[Windows fixed points](reports/windows-cgen-fixed-points-20261205/README.md) ·
[desktop SDK 0.1.0](reports/desktop-sdk-20261204/release-0.1.0/README.md) ·
[EM browser](reports/em-browser-20261204/README.md) ·
[BBC Tube](reports/bbc-tube-host-20261204/README.md) ·
[STC89 native](reports/stc89-ack-20261204/native-profile/README.md).

## Now (do in this order)

1. **WIN-X64-RUNTIME** — review the four archive hashes in the native Windows SDK ledger. Record the applicable vendor/source terms, scope, notices and decision for each. The [four-stage LINK replay](reports/windows-load-symbols-20261206/README.md) identifies the duplicate KERNEL32 and UCRT members. Account separately for inputs outside LINK's trace and map coverage.
2. **WIN-X64-RELEASE** — publish and verify a versioned Windows x64 SDK.
3. **EM-RUN-1** — ship a versioned full-EM runner with a stable session contract.
4. **EM-DEBUG** — add source maps, stepping and workspace inspection.
5. **B05-BROWSER** — finish browser-only STC89 Intel HEX through the ACK external-EM path.
6. **B05-HW** — qualify the STC89 route on a physical board.
7. **L01-BROWSER** — package ca65/ld65 for browser BBC final assembly.
8. **P02** — adopt the shared CP/M package in the real Brickwright consumer.

## Rules

- Take one scoped task at a time. Branch from live `main`, save checkpoints remotely,
  and integrate only the exact tested tree.
- Done means implementation, integration and a source-bound receipt. A working
  branch, CI artifact, queued job or skipped check is not a pass.
- Test unchanged source through every claimed stage, including expected results,
  negative controls and recovery after failure.
- Failed builds must preserve input files and previously published outputs.
- Browser/worker claims need the declared Node and Chromium/Firefox/WebKit matrix;
  absent environments stay explicitly unqualified.
- Physical hardware claims require physical-device results. Emulator, model and
  cross-build evidence stay separate.
- Move completed detail to [HISTORY.md](HISTORY.md) when closing a task; keep this
  file to state, order and open work.

## Track A — Windows and desktop delivery

| ID | Scope | Done when |
| --- | --- | --- |
| **WIN-X64-RUNTIME** | Review redistribution of the selected Microsoft runtime/archive inputs and finalize the Windows x64 dependency manifest. | Linker-selected archives and members are listed with hashes; each has an accepted redistribution/source disposition or a documented replacement/exclusion; notices are updated. |
| **WIN-X64-RELEASE** | Publish the qualified Windows x64 ZIP as an immutable versioned SDK. | Tagged assets and hashes exist; a fresh download extracts, relocates and builds/runs the sample with the packaged tools; cross-host C equality and failure controls pass. |
| **WIN-ARM64** | Add a native Windows ARM64 compiler/package/execution route. | All four stages build on ARM64; sample, relocation, Unicode arguments and binary I/O pass on native hardware; receipt records the toolchain and PE ABI. |
| **DSK-CLOSURE** | Close the installed host-tool/SDK transitive runtime and notice inventory for all desktop hosts. | Package contents, linked libraries and notices match the reviewed inventory; default-policy status is recorded without asserting blanket clearance. |

## Track B — EM runner, debugger and browser EM

| ID | Scope | Done when |
| --- | --- | --- |
| **EM-RUN-1** | Versioned native/Wasm full-EM runner package and stable session contract. Cowgol’s independent [standalone runner qualification](reports/em-standalone-runner-20261205/README.md) covers the source-addressed pilot. | Contract covers load/validate/start, byte stdin/stdout/stderr, arguments/files, exit/trap diagnostics, limits, cancellation, restart and dispose; shipped assets execute a sample and pass failure controls on each declared host. |
| **EM-RUN-2** | Resumable interpreter hooks for yielding, pausing and stepping. | Instrumented and uninstrumented runs preserve guest results; stopping/restart boundaries pass at both optimization levels. |
| **EM-DEBUG** | SC06 source debugger: mappings, breakpoints, pause/continue, step-in/over/out and typed workspace inspection. | Maps are bound to the active session; stale and out-of-lifetime values are rejected; native and browser UI adapters have their own tests. |
| **EM-REF** | Full-interpreter reference mode with diagnostics and benchmarks. | Trap/instruction coverage and native-vs-interpreter/optimized-vs-unoptimized comparisons pass; startup, steady execution, memory and package size are measured. |
| **EM-BROWSER** | Versioned browser chain: Cowgol source → EM stages → ACK encode/link/runtime → full interpreter, including mixed Cowgol/C linking. | Shipped offline bundle runs in Node and three browser engines, in pages and module workers, with no hidden native service; mixed-language fixture passes; consumer pin exists. |
| **EM-EMVM** | Keep the compact integer-only EMVM a separate measured profile. | Names, images, admitted operations, limits and runtime are distinct; a constrained-runtime use case is measured; full-EM results are not used as proof. |
| **EM-ACK-INV** | Inventory selected ACK stages, startup, libraries, build tools and runner per payload. | Each payload has a source/licence disposition; GPL/copyleft legacy paths remain explicit and optional; installed-tool boundaries stay visible. |
| **EM-ADOPT** | Promote the exact supplier package into Brickwright or another real consumer. | End-to-end execution, lifecycle/failure controls and offline extraction pass at the consumer's combined tree; the consumer records the immutable package pin. |

The [portable line-marker qualification](reports/em-wasm-source-lines-20261205/README.md)
covers main-file breakpoints and replay for EM22 and EM44. Next, bind the
source revision and filename to the linked image in the active debugger
session, and test refusal of a stale source or image before exposing a stop.

## Track C — Firmware and retro

| ID | Scope | Done when |
| --- | --- | --- |
| **B05-BROWSER** | Complete browser STC89C52RC compilation, including ACK external-EM ingress for the STC89 destination and its board C services. | A worker produces browser-only Intel HEX matching the native reference; the 8051 memory model, pointers, startup, UART/GPIO/timer, allocator and overflow cases pass; SDCC remains an optional route. |
| **B05-HW** | Qualify the STC89 route on a physical board. | A flashed board runs the catalog program, prints the expected values, exercises P1/Timer 0/UART and returns the expected status; receipt identifies the hardware. |
| **B05-CAP** | Resolve the five larger STC89 programs that exceed the board data budget. | Each program is reduced or its limit is documented; allocator/alignment repairs hold; capacity matrix and reproduction are committed. |
| **L01-BROWSER** | Package ca65/ld65 for browser BBC final assembly and compiler-disk creation. | Offline worker output matches the reference compiler stages and 204,800-byte disk; page/worker tests pass. |
| **L01-HW** | Qualify BBC Tube autoboot on physical hardware. | The delivered disk autoboots on a real BBC; receipt records machine, media and observed output. |
| **L01-ASM** | Supply the external BBC assembler used by the disk's `!BOOT`. | The `assemble` utility is packaged or an equivalent is documented and tested; a guest build completes from the boot flow. |
| **L02** | Provide a permissive 6303/Fuzix executor. | A permitted core implements the Fuzix syscall/loader/memory contract; ISA, interrupt, trap and exit tests pass; native and portable packages are qualified; the GPL reference stays optional. |

## Track D — Portable targets

| ID | Scope | Done when |
| --- | --- | --- |
| **P02** | Adopt the shared CP/M compiler package in the real Brickwright workers/assets. | Fresh 8080/Z80 builds load and run through the existing CP/M machine; offline cache, errors, cancellation, disposal and fresh recovery pass; no duplicate CPU/BDOS or GPL executor enters default assets. |
| **A02-CORPUS** | Migrate the private corpus to the owned 8080 provider and record incompatible inline assembly. | Corpus builds, images and execution match recorded oracles; every retained exception is explicit; consumer pin is updated. |
| **A03-DIST** | Finish A03: private-corpus/application migration, relocatable-object disposition and optional zmac distribution. | All affected consumers use the owned Z80 route; the `.rel` route is retired or scoped separately; zmac is an explicit optional download, not a production dependency. |
| **A04c** | Qualify an explicit alternative native assembler provider (production side). | The candidate handles emitted syntax, relaxation, layout metadata, range diagnostics and safe publication; differential tests pass; selection stays opt-in until accepted. |
| **A04d** | Qualify an explicit alternative portable/WASM assembler provider. | A worker-hosted package passes the same contracts and D02/D03 distribution gates; no default dependency changes before acceptance. |
| **X01** | Produce DOS MZ images with owned/permissive assembly and linking. | Real Cowgol programs produce valid MZ without djlink; relocation, segments, stack, BSS and bounds are independently checked; behaviour matches the NASM/djlink reference on fixtures. |
| **X02** | Package complete browser DOS compilation and execution. | Frontend, 8086 backend, linker and image stage run in a worker; MZ loads with correct PSP/relocations/console/files/exit; cancellation and fresh recovery pass; 80186/80286 sub-gates are reported separately. |
| **C02** | Complete browser source-to-application-WASM compilation. The [WASI-command pilot](reports/crispllvm-browser-20261213/README.md) composes Wasm Cowgol and pinned CrispLLVM in an owned worker; typed-host callbacks, versioned combined distribution and real-consumer adoption remain. | WASI-command pilot then typed-host increment compile original Cowgol to real application Wasm entirely in a worker; module structure, imports, memory, callbacks and execution pass; no native subprocess in the advertised route. |
| **B01** | Package the browser Eater W65C02 ROM build with a qualified ca65/ld65 route. | Worker produces validated ROM images with vectors, RAM/workspace and write protection; boots on the W65C02 machine; Wasm link closure and notices are audited. |
| **B02-U/N/M/168** | Package AVR builds one MCU/profile at a time: Uno first, then Nano, Mega and ATmega168P. | Each row produces validated worker-built ELF/HEX with correct startup, flash/SRAM/stack and ABI; independent I/O/arithmetic/allocation execution passes; later rows stay open until taken. |
| **B03** | Package freestanding RV32IMAC compilation. | Worker produces exact-ISA ELF/raw images; entry, loadable regions, stack/arena and overflow validate; ECALL console/exit, EOF, arithmetic and allocator cases pass; unsupported GPIO/delay/canvas calls stay rejected. |
| **B04** | Package the RP2040 SRAM compilation route. | Worker produces validated ELF/BIN with Cortex-M0+ ABI, entry, SRAM/vectors, stack/arena, clocks and UART/GPIO; documented SRAM loader passes positive and negative cases. |
| **F01** | Add RP2040 flash boot and UF2 as a separate target. | New target defines boot2/XIP/flash/vector/data-copy contracts; ELF/BIN/UF2 structure, addresses, bounds and coverage validate; cold boot/reset passes; SRAM target remains intact. |
| **B06-S/M/P/8266/32/C3/S3** | Package SDK boards independently: STM32F103 pilot, then micro:bit v2, PyBadge, ESP8266, ESP32, ESP32-C3 and ESP32-S3. | Each row runs the complete selected cross toolchain/SDK in a worker, emits every required image with offsets/hashes, passes host and execution gates, and publishes its licence closure; one board per PR. |
| **L03-FPU** | Resolve retained Musashi SoftFloat 2b/FPU closure. | Both includes and linked code are traced; a FPU-free 68000 build passes, or the retained FPU gets an accepted disposition/replacement with rounding, bit and exception tests; existing 68040 route is not silently broken. |
| **L04-DIST** | Finish Amiga CP/M distribution work. | Broader D03 source/component manifests, portable GNU-tool packaging and retained FPU disposition are reviewed; physical-device qualification is either observed or explicitly open. |
| **L05-V7** | Package Unix V7/PDP-11 for portable compilation. | Browser/worker frontend/backend/linker/image stage preserves a.out and syscalls; native and portable execution match; notices/source published. |
| **L05-BK** | Package BK10DX for portable compilation. | Browser/worker build preserves the BK loader/OS contract; an execution route is supplied or the sub-gate is explicitly open. |
| **L05-63** | Package Fuzix6303 for portable compilation. | Owned 6303 assembler and image stage work in a worker; execution uses L02's permissive core; native regressions hold. |
| **L05-TOS** | Package Atari TOS/m68k for portable compilation. | Distributable assembler/linker stage preserves TOS executable semantics and passes native/portable execution; L03 FPU disposition is respected. |
| **L05-ACP** | Package Amiga CP/M/m68k for portable compilation. | Distinct CP/M-68k image and OS contract pass in a worker; L03/L04 dependencies are satisfied; native reference holds. |
| **L05-386** | Complete browser packaging for Linux i386. | Native LLVM prerequisite stays green; worker compiler/image stage and installed host-tool closure are qualified; full package matrix passes. |
| **L05-TH** | Complete browser packaging for Linux ARM/Thumb-2. | Native LLVM prerequisite stays green; worker stage preserves A32/Thumb interworking and syscalls; package matrix and notices pass. |
| **L05-68** | Package Linux m68k for portable compilation. | Worker stage preserves Linux m68k ABI/syscalls; QEMU execution and native reference match; optional Musashi behaviour is reported separately. |
| **L05-PPC** | Package Linux PowerPC for portable compilation. | Worker stage preserves endianness/ABI and division regressions; execution and native reference pass. |
| **L05-BBC** | Package the three BBC compiler variants for browser use. | `bbct`, `bbctiny` and `bbct6502` build and execute with matching CPU modes; final assembly uses L01-BROWSER; distribution and consumer adoption are receipted. |
| **D02-REF** | Finish optional-reference acquisition/distribution isolation. | Core and selected targets build without optional emulator bundles; reference packages are explicit, separately acquired and correctly noticed. |
| **D03-DIST** | Complete per-payload licence/source manifests and reconstruction for remaining packages and linked SDKs. | Every shipped payload has a manifest and reconstruction input; notices match; unresolved items stay explicit and `defaultPayloadPolicySatisfied` is not flipped without proof. |

## Track E — Shared platform work

| ID | Scope | Done when |
| --- | --- | --- |
| **W64-1** | Consume ACK's exact signed/unsigned 64-bit values, helpers and serialization. | Cowgol arithmetic expectations pass; unsupported profiles are rejected; no Cgen 64-bit result is presented as EM-wide proof. |
| **W64-2** | Consume ACK's word/pointer/address models and versioned images. | Model/version identity is checked; Cowgol object/workspace limits remain explicit; cross-model fixtures pass. |
| **W64-3** | Consume ACK native64 backends, initially Linux x86_64/AArch64. | Output and mixed-language ABI tests pass at the supplier/profile gate; macOS and Windows stay separate deliverables. |
| **W64-4** | Add Cowgol wide-integer/profile/runtime consumption and cross-model regressions. | Exact arithmetic and serialization hold across models; unsupported combinations fail cleanly; all consumer pins are updated. |
| **T01** | Keep the host/target/stage matrix current and enforce required CI gates. | Matrix includes each declared host, compiler stage, generated artifact, image and execution result; CI selects the applicable gates and rejects unsupported claims. |
| **T02** | Take contextual corpus regressions one minimized defect at a time. | Each increment has a minimal reproducing input, an independent expected result and preserved prior successes; fixes migrate all affected consumers. |
| **SC08** | Generate current status and docs from validated capability/evidence records. | Status pages match receipts; historical reports stay linked; no live branch or CI upload is presented as a release. |

## Definition of done

Every task inherits the shared contract in
[doc/wasm-portability-roadmap.md](doc/wasm-portability-roadmap.md#shared-definition-of-done):

- Exact source, toolchain, machine/OS and artifact identities are recorded.
- The actual unchanged source runs through all claimed stages, with independent
  expected results and relevant negative controls.
- Failures preserve inputs and previous outputs; missing required tools fail the gate.
- The full applicable host/browser/worker matrix passes, or absent environments are
  named as open exclusions.
- Cancellation, stale-output and fresh-recovery behaviour is tested where a worker or
  tool is involved.
- All affected consumers are migrated, not just the producer.
- A source-bound receipt is committed and the exact tested tree is integrated.
