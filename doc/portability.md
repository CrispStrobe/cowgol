# Portable compilation and target selection

Cowgol's original compiler is deliberately designed for small systems: strongly typed data, statement-by-statement compilation, table-driven code generation and whole-program static workspace placement. No recursion lets the linker reuse storage for subroutines whose lifetimes do not overlap. This repository extends the compiler and runtimes without replacing that model. See [language](language.md) and [toolchain internals](toolchain.md).

## Compilation routes and two uses of Wasm

```text
Cowgol source + runtime headers
    |
    +-- C bootstrap tools (host C or WASM)
    |      cowfe -> .cob -> cowbe -> .coo -> cowlink -> C
    |                                               |
    |                                      host or cross C compiler
    |                                               |
    |                         native / MCU / ELF / WASM application
    |
    +-- rebuilt native Cowgol tools
           cowfe -> .cob -> cowbe -> .coo -> cowlink -> assembly
                                                         |
                                              assembler / linker
                                                         |
                                      platform executable / ROM
```

The checked-in C bootstrap contains actual Cowgol compiler stages, not an interpreter of Cowgol source. The convenient Python driver uses the C backend and builds/caches these tools on the host. Compiler-source development and native backends use the full self-hosting build.

The additive [ACK EM44 route](ack-em-backend.md) uses target-specific Cowgol
frontend/backend/linker stages to emit EM, then an explicitly selected ACK
toolchain to build a full-interpreter image or native Linux i386 output.
Its internal static-workspace and no-recursion rules remain Cowgol's.
The full interpreter and ACK's compact integer-only EMVM are separate
runtime profiles; selecting one does not qualify the other.

The `wasm-tools` route instead runs the three C bootstrap compiler stages in WASM and returns C plus diagnostics. The `wasm32-wasi` and `wasm32-brickwright` routes produce **compiled applications**; neither needs a Cowgol compiler to be present at runtime. The WASM-hosted compiler still needs a separate C compiler to finish an application. See [WebAssembly](brickwright-wasm.md).

ACK already supplies public EM44 Wasm ingress and a runner with Node
evidence. The complete Cowgol browser EM compiler/stage/runtime chain is
still a [delivery task](ack-em-roadmap.md#complete-and-publish-the-actual-products),
alongside the distinct application-Wasm and browser DOS pipelines. An EM
program interpreted inside Wasm is not a directly generated Wasm application.

Do not mix frontend/backend/linker intermediates from different target or compiler revisions. They carry target layout and compiler metadata. Rebuild the compiler when its Cowgol sources change; update the checked-in C bootstrap with [update-bootstrap.sh](../update-bootstrap.sh) when those changes must reach the C driver and browser tools.

## Choose a route for your own program

Run from the Cowgol checkout. Begin with the host console; add a target runtime only when a program needs it.

```sh
# Python 3 and host GCC-compatible C compiler; no GUI or cross tools
python3 scripts/compile.py examples/helloworld.cow -o .obj/hello
.obj/hello

# Standalone generated C; keep the arithmetic and aliasing flags
python3 scripts/compile.py examples/helloworld.cow --emit c -o .obj/hello.c
cc -std=gnu99 -O2 -fno-strict-aliasing -fwrapv .obj/hello.c -o .obj/hello-from-c
.obj/hello-from-c

# Prebuild the compiler cache without compiling an application
python3 scripts/compile.py --bootstrap-only --build-dir .obj/brickwright
```

The host C compiler for bootstrap tools (`--bootstrap-cc` / `HOSTCC`) is separate from the application compiler (`--cc` / `CC`). Select the latter for cross builds; keep the former runnable on the build host. The standalone host export includes the C runtime and required notice, but cross-target C still needs the target's flags, runtime, startup and linker configuration. See [the C driver](brickwright.md#compile-with-python-and-a-c-compiler).

| Desired output | Route / guide |
| --- | --- |
| Native host executable or standalone C | [scripts/compile.py](../scripts/compile.py), [C driver](brickwright.md) |
| Full EM interpreter image or ACK Linux i386 executable | [ACK EM44 backend](ack-em-backend.md), [scripts/build-em.py](../scripts/build-em.py) |
| Classic AVR firmware | [scripts/compile.py](../scripts/compile.py) with AVR profile, then AVR objcopy; [AVR guide](brickwright.md), [Mega](brickwright-mega.md) |
| SDK board firmware or editable PlatformIO project | [scripts/compile-embedded.py](../scripts/compile-embedded.py); [embedded boards](brickwright-embedded.md) |
| STC89 firmware | [scripts/compile-8051.py](../scripts/compile-8051.py); [MCS-51 runtime](brickwright-8051.md) |
| Native W65C02 ROM | [scripts/compile-eater6502.py](../scripts/compile-eater6502.py); [Eater guide](brickwright.md#native-eater-65c02-rom) |
| CP/M COM or DOS MZ EXE | [native retro guide](brickwright-retro.md) |
| Freestanding RV32 ELF or raw image | [scripts/compile-riscv.py](../scripts/compile-riscv.py); [RV32 contract](brickwright-riscv.md) |
| RP2040 SRAM ELF or raw image | [RP2040 guide](brickwright-rp2040.md) |
| WASM application or compiler | [scripts/compile-wasm.py](../scripts/compile-wasm.py), [scripts/build-wasm-tools.py](../scripts/build-wasm-tools.py); [WASM guide](brickwright-wasm.md) |
| Other native compiler backends | [full native build](building.md), [target definitions](../src/toolchains.py) |

`make brickwright/list` lists named, tested catalog paths. `make brickwright/<target>` builds the catalog's fixed example, **not your custom source**. Use the individual drivers for custom source. The [build guide](brickwright-builds.md) maps all catalog entries to output files, prerequisites and manifests.

## What portability means

For desktop use, consult the
[host and application matrix](native-host-build.md#desktop-host-and-application-matrix).
Linux x86-64 and Intel macOS have scoped native execution evidence; Linux
AArch64, Apple Silicon and Windows native delivery have separate remaining
gates. Existing Node/Wasm results establish their tested portable hosts,
not native PE/Mach-O/ELF application support on every architecture.

The first desktop milestone reuses Cgen and the selected C compiler/runtime.
It can deliver native 64-bit applications before ACK's new native64 backends
exist. W64-4 still owns exact wide EM values and separately ratified pointer/
address models; an output ISA or host process width does not settle them.

A language, CPU architecture, ABI, runtime, loader and application host are different contracts. Before moving a program, establish all of the following:

1. **Language semantics.** Does it depend on target integer/pointer sizes, layout, casts, inline assembly, or platform-specific runtime functions? Cowgol uses explicit integer widths and two's-complement rollover; see [arithmetic portability](arithmetic-portability.md).
2. **Target execution.** Native assembly or generated C must use the correct instruction set, ABI and memory layout. An RV32 Linux binary is not a freestanding RV32 image; a Linux Thumb2 binary is not Pico firmware. A CP/M COM and DOS executable require their corresponding OS services.
3. **Runtime facilities.** Console, files, arguments, GPIO, time, analog I/O and graphics have different availability on different targets. The typed host interface makes the supported operations explicit rather than pretending every target implements them.
4. **Capacity.** The compiler's 16-bit object and static-workspace limits are separate from physical flash, static RAM, stack and dynamic allocation limits. A successful link is not proof of sufficient runtime stack or arena for arbitrary inputs.
5. **Artifact and execution evidence.** Verify the image/manifest and execute the actual output under the intended runtime. A C export, assembly output or cross-compile is not an execution result.

### Host interface and portable hardware

The [Cowgol declarations](../rt/cgen/brickwright.coh) and [C declarations](../rt/cgen/brickwright.h) provide the typed `bw_*` / `cowgol_bw_*` interface. It originated in Brickwright but can be implemented by other C or WASM application hosts. A full host can provide all 28 console, GPIO, timing, analog, canvas and turtle operations. The linked or imported host owns the actual semantics, coordinate system, device IDs and clock.

Concrete board runtimes admit narrower subsets; check the target guide and its headers rather than calling an absent function. Some boards reserve console pins or timers. An output toggle inverts the requested latch, not the sampled electrical level. Code using graphics or analog/PWM cannot automatically be deployed on a board that provides digital GPIO and console only.

Native CP/M/DOS paths and RV32 console use the portable console subset. AVR and RP2040 have checked digital calls and blocking delays. SDK boards and STC89 have their own distinct pin, clock and runtime contracts. Never extrapolate one board's API or flash layout to an entire MCU family.

### Applications and consumers

A standalone compiled program can run directly on its matching host or machine. To embed it in an application, a C host can own the entry point (`--no-main` / `cmain()`) and supply callbacks via `--host-source`. The static workspace is not reentrant. WASM applications require their declared WASI and optional application imports and a fresh instance per run.

Brickwright's code editor, visual source translation, simulator, hosted compiler service and media loaders are separate consumers. An ordinary Cowgol program need not translate to Blocks to compile or execute. See the [host interface](brickwright.md) for a deterministic trace-host example.

The compiler is not a sandbox: `@asm` can emit arbitrary code including C. Isolate untrusted compilation and execution, and enforce resource limits at the actual host boundary. See [qualification](qualification.md) for regression and execution checks.

Desktop and runner distribution also require an extracted/relocated package
to build or execute the advertised sample without the producer checkout.
The [shared delivery gates](ack-em-roadmap.md#integrated-em44-and-desktop-delivery)
cover durable versions, complete assets, actual licences/notices, exact
source/tool/runtime/runner identities and downstream adoption. A source build,
CI artifact and released SDK are separately recorded outcomes.
