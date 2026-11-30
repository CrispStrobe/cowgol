# Qualification and regression workflow

This project's portability claims are grounded in actual compiler and runtime behavior, not in the number of source files or configured CPU backends. The public target catalog, regression suites and workflow receipts are different kinds of evidence. Use the exact source revision and tools that produced a result.

## Interpret results correctly

| Stage | What a success establishes | What it does not establish |
| --- | --- | --- |
| Frontend | Source accepted with the selected type/target layout | Correct generated code or runnable program |
| Code generation | Valid intermediate or generated C/assembly produced | Final binary links or executes |
| Final build | Toolchain produced a target executable/image | Correct runtime behavior or device compatibility |
| Artifact validation | Format, memory bounds, loader metadata and digests checked | Successful program execution |
| Host or guest execution | Actual program ran; required output, successful completion and relevant state matched | All inputs, peripherals or physical hardware qualified |
| Physical-device test | Observed behavior on that device/configuration | Every variant or all untested programs qualified |

A successful stdout comparison alone is insufficient if the process or emulator reported failure. Expected-error fixtures must verify the intended failure, not count it as a successful execution. Missing required tools/artifacts and unexpected skips must fail the relevant qualification gate. A skipped opt-in workflow job supplies no target evidence.

For generated firmware, distinguish host-level SDK boundary tests from emulated CPU execution. SDK cross-builds validate genuine firmware and framework linkage; they do not prove that the board booted. Check each target guide for exact scope.

## Application-corpus research

Real application source exercises compiler paths that minimal examples may miss. The corpus-driven workflow is:

1. Record each source's provenance, license evidence, original revision and digest. Keep licensing tiers and restricted/research-only inputs separate from distributable code.
2. Select the compatible target and include/runtime context. Preserve original source identity; record any normalization separately. Do not silently remove foreign inline assembly or missing OS dependencies to inflate success.
3. Record frontend, generator, assembler/linker and execution results separately for every source/target pair. Keep diagnostics and artifacts associated with the exact compiler, source and toolchain identities.
4. Reduce unexpected failures to independent, public regression fixtures with clear expected behavior. Avoid copying corpus material that cannot be redistributed.
5. Fix the owning layer (shared frontend, backend, linker, runtime, assembler or driver), regenerate the checked-in bootstrap when required, and run both focused tests and the applicable cross-target suites. Compare previous successes to detect regressions.
6. Retain the reviewed outcomes, including source-specific limitations, infrastructure errors, non-reproducible outputs and emulator gaps. A compile-success ratio is not a language conformance or execution-success percentage.

The wider corpus is separate from this public compiler repository; the public, minimized fixtures and fixes remain independently useful. Examples:

| Discovered failure | Public regression or implementation |
| --- | --- |
| Signed division by powers of two rounded incorrectly for negative operands; signed minimum / -1 and unsigned native edge cases | [Arithmetic portability](arithmetic-portability.md), [Cgen execution test](../tests/test_cgen_division.py), [native x86 test](../tests/test_x86_division.py), [PowerPC test](../tests/test_powerpc_division.py) |
| Narrow pointer indices and Thumb2 register selection | [PR #9](https://github.com/CrispStrobe/cowgol/pull/9) |
| Width-sensitive register-cache aliases, partial writes and legacy runtime behavior | [PR #10](https://github.com/CrispStrobe/cowgol/pull/10) |
| Invalid empty C storage and native 65C02 indirect arithmetic or interface sentinels | [PR #8](https://github.com/CrispStrobe/cowgol/pull/8), [8051 tests](../tests/8051/test_8051_execution.py), [Eater tests](../tests/test_eater6502.py) |
| Misleading assembler diagnostics or accepted failed pass | [zmac diagnostics](zmac-diagnostics.md), [PR #11](https://github.com/CrispStrobe/cowgol/pull/11) |
| Matching output after unsuccessful native execution | [PR #14](https://github.com/CrispStrobe/cowgol/pull/14) |
| Source/output aliases and inconsistent arithmetic bootstrap | [PR #15](https://github.com/CrispStrobe/cowgol/pull/15), [arithmetic and driver guide](arithmetic-portability.md) |

The compiler's regression evidence is public without exposing source-archive content or assuming the archive's license permits publication. Rebuild native tools after native code-generator changes. Regenerated bootstrap tools must include applicable shared/C backend changes, or the convenient and WASM compiler routes will continue using old behavior.

## Native platform coverage

The native suite in [tests/build.py](../tests/build.py) currently schedules 46
fixtures for each of 15 execution configurations when their required tools are
installed. The [C/C++ workflow](../.github/workflows/ccpp.yml) installs those
tools and runs the suite. These configurations are separate from the 23 public
artifact paths: for example, the BBC Tube environments have native execution
tests even though they have no `brickwright/<target>` artifact recipe.

| Native configurations | Execution route |
| --- | --- |
| `nncgen` | Rebuilt C compiler output on the Linux host |
| `ncpm`, `ncpmz` | Bundled CP/M emulator |
| `unixv7` | Bundled PDP-11 Unix `apout` emulator |
| `fuzix6303` | Bundled Fuzix 6303 emulator |
| `lx386`, `lxthumb2`, `lx68k`, `lxppc` | QEMU user-mode executors for the matching Linux ABI |
| `bbct`, `bbctiny`, `bbct6502` | Bundled BBC Tube emulator |
| `msdos` | Bundled 8086/DOS emulator |
| `ataritos`, `amigacpm` | Bundled Atari TOS and Amiga CP/M-68k emulators |
| `bk10dx` | Binary builds only; no configured BK10DX execution emulator |

Each corresponding [catalog](brickwright-targets.json) entry records its
`nativeQualification` toolchain, workflow, scope and runner. This describes the
configured gate; use the run for the relevant commit to establish a pass.
`tests/test_platform_catalog.py` compares these records with the actual native
toolchain declarations and checks that every advertised artifact path has a
build command in its assigned workflow. It does not count missing local tools,
skipped jobs or build-only targets as execution results.

## Local execution and workflow reference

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
python3 tests/test_artifact_contract.py -v
python3 tests/test_platform_catalog.py -v
python3 tests/test_qualification_requirements.py -v
```

These suites include compiler-selection precedence, paths containing spaces,
failure preservation, and the public artifact interface.

The AVR, Nano, Mega, Eater and SDK cross-build suites remain optional on a
developer machine without their prerequisites. Their hosted qualification
steps set `COWGOL_REQUIRE_PLATFORM_TESTS=1`: missing tools, emulator selection
or SDK board selection then fail instead of producing a successful all-skipped
suite. The prerequisite regression runs each suite without its dependencies
and checks both required and optional behavior.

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
| [C/C++ CI](../.github/workflows/ccpp.yml) | Full upstream compiler build and native regression paths | — |
| [Brickwright C bridge](../.github/workflows/brickwright.yml) | Host, artifact-interface, Eater, and AVR execution | — |
| [Brickwright target artifacts](../.github/workflows/brickwright-targets.yml) | Seven host/AVR/Eater catalog builds | `cowgol-cgen-host`, `cowgol-cgen-console`, `cowgol-arduino-uno`, `cowgol-arduino-nano`, `cowgol-arduino-mega`, `cowgol-atmega168p`, `cowgol-eater6502` |
| [Brickwright CP-M and DOS](../.github/workflows/brickwright-retro.yml) | Native compilation, executable validation, OS execution, and packaging | `cowgol-cpm8080`, `cowgol-cpmz80`, `cowgol-msdos` |
| [Brickwright RV32 console](../.github/workflows/brickwright-riscv.yml) | RV32 execution, image validation, and packaging | `cowgol-riscv32` |
| [Brickwright RP2040 SRAM](../.github/workflows/brickwright-rp2040.yml) | Cortex-M0+ startup, UART/GPIO/timing, allocation, image validation, and packaging | `cowgol-rp2040-sram` |
| [Brickwright embedded boards](../.github/workflows/brickwright-embedded.yml) | Seven pinned SDK cross-builds, host runtime checks, and firmware packaging | `cowgol-microbit-v2`, `cowgol-esp8266`, `cowgol-stm32`, `cowgol-pybadge`, `cowgol-esp32`, `cowgol-esp32-c3`, `cowgol-esp32-s3` |
| [Brickwright 8051](../.github/workflows/brickwright-8051.yml) | SDCC cross-builds, `s51` execution, and Intel HEX packaging | `cowgol-stc89c52rc` |
| [Brickwright WebAssembly](../.github/workflows/brickwright-wasm.yml) | WASM application and compiler-tool execution/packaging | `cowgol-wasm32-targets`, `cowgol-wasm-compiler-tools` |

For target downloads, dispatch the corresponding expanded workflow or label the
pull request, then open its successful run in
[GitHub Actions](https://github.com/CrispStrobe/cowgol/actions) and download its
artifacts. The two application WASM directories share one
archive, so the complete successful build set packages twenty-three target
directories as **twenty-two archives**. A target's archive is available only
after its job has passed. Artifact builds invoke the same public make paths
used locally.

The [2026-11-28 validation record](brickwright-validation-20261128.md)
documents source/toolchain distinctions and issues found during implementation.
[Integration PR #2](https://github.com/CrispStrobe/cowgol/pull/2) records the
completed 14-check qualification and independent archive/manifest verification.
The [five-target continuation record](brickwright-expansion-20261128.md)
and [PR #5](https://github.com/CrispStrobe/cowgol/pull/5) record the subsequent
CP/M, DOS, Mega, and RP2040 qualification. The
[embedded integration audit](embedded-targets-20261128.md) and
[PR #7](https://github.com/CrispStrobe/cowgol/pull/7) record the eight new board
profiles, merged branch ancestry, and their software qualification, including
all 28 successful jobs across nine workflows and independent verification of
22 archives containing 23 target manifests. The
[completed qualification record](embedded-targets-20261128.md#completed-hosted-qualification-and-merge)
identifies the exact tested and merged source tree.
The compiler and driver changes in [PR #8](https://github.com/CrispStrobe/cowgol/pull/8)
have their own checks. Assess that follow-up and subsequent merges using the
workflow results for the exact revision being built; the PR #7 record does not
describe those later revisions.
Machine execution uses emulators and pinned Brickwright CPUs; SDK board
qualification uses cross-compilation, package validation, and host boundary
tests. Neither establishes physical-board testing or deployment of a changed
application/service.

## Verify published artifacts

From the repository root, extract a successful target archive into its catalog layout and run:

```sh
python3 scripts/verify-brickwright-artifacts.py dist/brickwright/esp32-c3
```

The verifier requires a known catalog target, matching source/profile/build
metadata, a full Git commit ID, every required payload and its recorded size
and SHA-256 digest. Missing files remain failures even if their rows have also
been removed from the manifest. Manifest entries outside the catalog contract,
duplicate entries and symlinked payloads or manifests are rejected.
Repeated JSON member names are rejected at every object level, including file
entries, so different JSON readers cannot interpret conflicting package metadata.
Every artifact-producing workflow runs this check with the expected target and
checked-out commit before uploading any public target package.

To bind a download to the target and source revision you requested, supply the
expected identity from the producing workflow:

```sh
python3 scripts/verify-brickwright-artifacts.py dist/brickwright/esp32-c3 \
  --target esp32-c3 --source-commit "$EXPECTED_COMMIT"
```

`EXPECTED_COMMIT` must contain the full commit ID. Without these options, the
verifier checks the identity recorded in the manifest against this checkout's
catalog; it cannot establish that you downloaded the intended workflow run.
Use the catalog from the producing revision when verifying older packages.
Hash validation detects package inconsistency and is not a signature of origin.
Image-format and memory-layout checks run in the target build drivers; this
standalone verifier does not rerun them or establish device execution. Keep the
manifest, notices and complete image set, and run the target test when execution
evidence is required.

The [target catalog](brickwright-targets.json) and [build guide](brickwright-builds.md) define build IDs, expected outputs and workflow routing; the [documentation index](README.md) locates the per-target prerequisites. The workflow reference above was adapted from the previous extended README so that the full local test commands remain in the current documentation.
