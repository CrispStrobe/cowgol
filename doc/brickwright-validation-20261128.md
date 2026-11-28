# Brickwright target validation — 2026-11-28

This records observed checks for the extension in [PR #2](https://github.com/CrispStrobe/cowgol/pull/2). The independent implementation checks used checkpoint [`4640fbec29c77a0b6b0e3eee129eb7f2bdbc7836`](https://github.com/CrispStrobe/cowgol/commit/4640fbec29c77a0b6b0e3eee129eb7f2bdbc7836). Subsequent CI-driven corrections are recorded below. They fix malformed-ELF test vectors and redundant Emscripten linker flags; the generated-language runtime implementation is unchanged.

## Source and build-path checks

The exact source archive for that checkpoint contained 671 files and was 1,566,658 bytes, with SHA-256 `f8aef508f4576c27d71bb7672ad7356a20086bf3f86faa4068940e3a0c76745e`.

All 83 Python files parsed, all six JavaScript module files passed Node syntax checks, and all five workflow files parsed with job definitions. The actual artifact dispatcher produced the expected ten target IDs and workflow-filtered matrices. Every source, driver, workflow and copied runtime path resolved. GNU Make routed `brickwright/list`, `brickwright/all`, and all ten individual paths correctly, including an output directory containing spaces, and rejected mixed legacy/Brickwright goals.

A separate review checked dispatcher options, catalog entries, declared files, workflow groups and artifact upload directories. The emsdk pin contains release 3.1.64, whose settings retain the `TOTAL_STACK` compatibility alias used by the drivers.

## Actual native host execution

The three checked-in C bootstrap compiler stages were rebuilt, then used as frontend, backend and linker. The final driver's `standalone_c` output was compiled with GCC using `-std=gnu99 -O2 -fno-strict-aliasing -fwrapv`.

All ten programs exited successfully and matched their expected output: hello, embedded-console, arrayinitialisers, recordinitialisers, pointers, nested-calls, divrem-32bit-s, mul-32bit-u, shifts-32bit and malloc. The embedded-console case includes signed limits, arrays, pointers and an empty argument list.

Because the workspace filesystem was full, these independent checks used anonymous memory-backed files. They executed real generated programs; they did not exercise the CLI's filesystem staging and publication. Those checks are covered separately by the GitHub workflow and `tests/test_brickwright_build.py`.

## AVR and classic Nano

A direct cross-build used the checked-in Cowgol compiler stages, exact profile flags and standalone runtime, with official Debian AVR GCC 5.4, binutils 2.26 and avr-libc 2.0. The Nano sample produced a valid AVR ELF and checksummed Intel HEX. It used 3,618 bytes of flash and 879 bytes of static SRAM.

The flash-only test began with a 360-byte minimal program and retained 30,616 bytes of PROGMEM data. Its total 30,976 bytes linked for Uno's 32,256-byte limit. Nano's 30,720-byte limit rejected it with a 256-byte overflow. This independently exercises the profile's meaningful difference.

The actual [GitHub AVR job](https://github.com/CrispStrobe/cowgol/actions/runs/46172438030/job/141063633889) at the Nano checkpoint passed **22 Uno/ATmega168P tests and 11 Nano tests**, using AVR GCC 7.3 on Ubuntu 24.04 and pinned avr8js 0.21.1. The Nano suite includes cold SRAM initialization, UART input/output, GPIO banks and pull-ups, timed delays, signed arithmetic and records, allocation bounds/reuse, unsupported-operation refusal, static-memory overflow, and preservation of the previous ELF after flash overflow. The corresponding host and Eater jobs also passed.

These results qualify emulator execution and linker limits. They do not claim testing on physical boards.

## RV32IMAC / ILP32

Official Debian GCC 12.2 and binutils 2.40 produced actual RV32IMAC/ILP32 executables using the new startup, freestanding runtime, linker script and libgcc. Each executable passed the driver's ELF contract checks.

The same ten program fixtures executed on the pinned Brickwright CPU, `CrispStrobe/bw-board@d21d6d8b819263eb08231134b7556efa82289a90`, from dirty RAM. Their exact outputs and exit status matched expectations; measured stack use was 32–80 bytes. The harness checked stack bounds, cold BSS initialization and immutable code.

The final allocator fixture at `6745a0feef7decd823e488ee9fce5bd4d171ca20` passed with a 128-byte arena: exhaustion, zeroed reuse, coalescing, null free, string duplication, rejection of 2^32 and UINT64_MAX lengths, and no narrowing to 32-bit allocation sizes. It printed `RV32 bounded allocator OK`, exited zero, and used 96 bytes of stack. Explicit allocation failure produced `Out of memory` and exit status 1.

A deliberately excessive arena failed the linker's stack-overlap assertion. An actual objcopy-generated 240-byte hello flat image matched its ELF load bytes and executed successfully. BSS-only ELF segments are excluded from the flat-file length calculation.

An older CI run exposed three ineffective corruption vectors: GNU ld placed PT_RISCV_ATTRIBUTES before the load headers, while the tests assumed PT_LOAD came first. The test correction at `e3924f5b7cc8350d0efcf69a8fc475bf98b547fe` enumerates actual nonempty PT_LOAD records and gives each corruption a name. The exact corrected test method was executed against a retained real GNU ELF: the valid image was accepted and all nine corruptions were rejected. The overlapping-ranges case specifically reached the overlap error, rather than a physical-address or alignment error.

The new drivers add a C-backend runtime port; they do not add a native Cowgol RISC-V code generator.

## WebAssembly applications

The independent execution check used official Debian Clang/lld 19.1.7, WASI libc and wasm32 compiler builtins. Actual Cowgol-generated C became real wasm32 modules with the shipped runtime header, fixed memory, 64 KiB stack and 64 KiB Cowgol runtime arena. Node 24.22.3 executed the modules through the checked-in WASI harness.

Observed passes:

- Exact hello and embedded-console output.
- All 28 typed Brickwright callbacks, including arguments, return values and decoded text.
- Fixed 16 MiB memory accepted by the driver's binary parser; memory growth refused.
- A smaller 256 KiB fixed-memory configuration.
- Zeroed allocation and reuse, plus refusal of runtime-constructed 2^32 and over-memory requests.
- Explicit nonzero program exit, out-of-bounds trap, and a link error for missing host callbacks.
- Upstream casts, conditionals, 32-bit shifts and signed division/remainder golden outputs.

The checked-in bootstrap has 32-bit literal behavior: decimal 4294967296 wraps and hexadecimal 0xffffffff is sign-extended. The new allocation fixtures therefore construct 2^32 from 65536 × 65536; the RV32 fixture also checks the high word. This ensures the test actually presents a wide allocation request.

## WebAssembly-hosted compiler cores

All three bootstrap compiler programs were also compiled to WebAssembly with fixed 64 MiB memory. A virtual WASI filesystem hosted the actual cowfe → cowbe → cowlink sequence. Both a hello program and an array/pointer/local-include program compiled successfully; GCC then compiled their emitted C, which produced exactly `Hello from WASM compiler!\n` and `42\n`. Invalid Cowgol exited the frontend with status 1.

This independent WASI experiment used a validation-only adapter mapping the bootstrap's numeric Linux open flags to WASI libc's constants. The shipped Emscripten/MEMFS target already uses Linux-compatible flags and does not include that adapter.

These checks prove execution of the actual compiler cores in WebAssembly. Exact Emscripten 3.1.64 compilation, generated ES-module loading, MEMFS integration and browser/worker packaging require the separate pinned-SDK CI job; the Clang/WASI experiment does not qualify that packaging.

### Pinned SDK linker correction

The actual pinned-Emscripten application and compiler-tool jobs exposed a linker conflict: `ALLOW_MEMORY_GROWTH=0` already emits `--no-growable-memory`, which cannot be combined with an explicit `--max-memory`. [The application job log](https://github.com/CrispStrobe/cowgol/actions/runs/46172658463/job/141064312061) records the error.

Commit `c07f8748efc95563ebb7790f5d3560be24a5df19` removes only the redundant maximum-memory argument from both drivers. Fixed memory remains controlled by `ALLOW_MEMORY_GROWTH=0` and `INITIAL_MEMORY`, and the application post-link validator still requires exact minimum and maximum bounds.

The retained actual Hello object was relinked with LLD 19 using `--no-growable-memory --initial-memory=16777216` and no explicit maximum. The unchanged validator accepted its 16 MiB minimum and maximum; the checked-in Node runner executed its expected output and confirmed that `memory.grow(1)` throws. Exact pinned-Emscripten packaging is still a separate CI qualification.

## GitHub qualification and reproduction

The full legacy cross-build passed at the [original baseline](https://github.com/CrispStrobe/cowgol/actions/runs/46172284216), [Nano checkpoint](https://github.com/CrispStrobe/cowgol/actions/runs/46172438100), and [audit merge](https://github.com/CrispStrobe/cowgol/actions/runs/46172443094).

Final combined-revision CI results are tracked on [PR #2](https://github.com/CrispStrobe/cowgol/pull/2). The independent checks above do not turn a queued or cancelled workflow into a passing qualification. The maintained gates are:

| Workflow | Qualification |
| --- | --- |
| [Brickwright C bridge](../.github/workflows/brickwright.yml) | Host artifact publication, AVR execution, Eater ROM execution |
| [Brickwright target artifacts](../.github/workflows/brickwright-targets.yml) | Six host/AVR/Eater public make paths and uploaded manifests |
| [Brickwright RV32 console](../.github/workflows/brickwright-riscv.yml) | Full RV32 CLI/CPU/validator suite and public artifact path |
| [Brickwright WebAssembly](../.github/workflows/brickwright-wasm.yml) | Pinned Emscripten applications, ESM/MEMFS compiler chain and all three WASM paths |
| [C/C++ CI](../.github/workflows/ccpp.yml) | Complete legacy cross-build |

For a normal writable checkout, use the commands and dependencies in [the build guide](brickwright-builds.md). The five checked-in workflows run the exact supported test commands, pinned execution oracles, public make paths, and artifact uploads. Each published target directory includes a source revision and SHA-256 manifest.
