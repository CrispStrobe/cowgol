# Cowgol with ACK and CrispLLVM

Cowgol uses ACK and CrispLLVM through two separate compilation routes. ACK
consumes Cowgol's EM output. CrispLLVM consumes Cowgol's generated C and builds
a WASI application. The supported combinations below are qualified separately;
a target supported by either supplier does not automatically have a matching
Cowgol runtime or application ABI.

## Supported routes

| Route | Cowgol output | Final tools and execution | Scope |
| --- | --- | --- | --- |
| ACK EM44 | Readable EM with 32-bit words and pointers | ACK full EM interpreter or Linux i386 executable | Integer operations through 32 bits, console, files, arguments, mixed Cowgol/C modules and source-line diagnostics |
| ACK EM22 | Readable EM with 16-bit words and pointers | ACK full EM interpreter, CP/M 8080, pc86 or MS-DOS 8086 executable | Integer operations through 32 bits; destination-specific console, file and argument contracts |
| ACK STC89 | EM22 and the board runtime | ACK Intel HEX, executed on the pinned STC89 model | UART, GPIO, Timer 0, arithmetic and bounded allocation; physical hardware remains a separate gate |
| CrispLLVM WASI console | Standalone C from the Cgen bootstrap | Published Wasm-hosted Clang and LLD; WASI Preview 1 execution | Console input/output, EOF, exit, fixed-width arithmetic and the bounded Cowgol arena |

The ACK guides describe [EM44](ack-em-backend.md),
[EM22](ack-em22-backend.md) and the [browser packages](ack-em-wasm.md).
The current supplier pins live in the [ACK workflow](../.github/workflows/ack-em.yml).
The [13 December integration receipt](../reports/toolchain-integration-20261213/README.md)
records actual execution results and the exact supplier identities.

Cowgol's EM backends still reject `int64`/`uint64` and do not implement EM24
or ACK's newer native64 models. The Cgen route has a separate 64-bit arithmetic
contract. The wider EM work remains W64-1 through W64-4 in [PLAN.md](../PLAN.md).

## Compile a WASI console application with CrispLLVM

Install Node 22 or later, Python 3 and a host C compiler for Cowgol's bootstrap.
Download and extract the [CrispLLVM 0.6.0 minimal compiler package](https://github.com/CrispStrobe/CrispLLVM/releases/tag/v0.6.0).
The directory passed to `--package` must contain `manifest.json`,
`crispllvm-adapter.js`, the Clang/LLD modules and their runtime files.

```sh
node scripts/compile-crispllvm.mjs examples/helloworld.cow \
  --package /path/to/crispllvm --bootstrap-cc cc -o .obj/hello.wasm
```

The driver compiles the original Cowgol file to standalone embedded-console C,
then runs the package's actual Wasm Clang and LLD modules. It writes one
`hello.wasm` application and prints a JSON receipt containing the source, C,
application and compiler-manifest hashes. The output exports `memory` and
`_start`; run it with a WASI Preview 1 host supplying buffered console input.

Use `-I directory` for additional Cowgol include directories and
`--opt=-O0` or `--opt=-O2` for the final C optimization level. The default is
`-O2`. `--build-dir` chooses the native bootstrap cache. The normal host compiler
provider is used when `--bootstrap-cc` is omitted.

The package's exact release, source commit, archive hash and manifest hash are
recorded in [scripts/crispllvm-package.json](../scripts/crispllvm-package.json).
The driver verifies the manifest and adapter before importing code; the
supplier loader verifies the compiler/runtime payloads. Updating the package
requires updating this pin and repeating qualification. The workflow also
checks the downloaded release archive before extraction.

Keep an extracted package immutable while a process uses it. A different
manifest at the same canonical directory is refused to prevent Node from
mixing cached modules with replacement files; extract an update into a fresh
directory or restart the process.

### Runtime and compiler contract

This profile uses fixed 16 MiB Wasm memory, a 64 KiB C stack and the
embedded-console Cowgol runtime. Its generated C is compiled with
`-std=gnu99 -fno-strict-aliasing -fwrapv`. These flags preserve the C backend's
language and arithmetic assumptions. The bridge invokes CrispLLVM's exported
`Toolchain.run` interface because the high-level project API does not expose
these C options.

The output is checked for its required exports, fixed memory and permitted
WASI function imports before publication. A frontend, package, compiler,
linker or output-validation failure preserves an existing application. Source
and output aliases are rejected. A later successful request can reuse the
loaded toolchain after a failed compilation.

The console profile has no filesystem, application arguments, GPIO, canvas or
other board callbacks. Use Cowgol's established target-specific drivers for
those application contracts. CrispLLVM's RISC-V, ARM, AVR and Xtensa targets
need their own Cowgol startup, ABI, runtime, image and execution qualification.

### Reuse the C-to-Wasm stage

The module [rt/cgen-wasm/crispllvm.mjs](../rt/cgen-wasm/crispllvm.mjs) exports
`buildCowgolWasiC(adapter, toolchain, cSource, {opt})`. It accepts a verified
CrispLLVM adapter and loaded toolchain, and returns diagnostics, the Wasm
artifact and the build contract. It has no Node filesystem or subprocess
dependency. A browser caller should run compilation in an owned worker and
implement cancellation by terminating that worker.

The command above generates C using a native Cowgol bootstrap. The portable
C-to-Wasm module alone does not close the browser-only Cowgol-source-to-Wasm
milestone: C02 still needs the Wasm Cowgol frontend composed with this stage,
page/worker lifecycle tests in all declared browser engines and adoption in a
real consumer. Typed host callbacks remain a separate increment.

## Reproduce the qualification

```sh
node tests/crispllvm/qualify.mjs --package /path/to/crispllvm \
  --bootstrap-cc cc --output .obj/crispllvm/qualification.json
```

This gate uses actual Cowgol programs and the pinned published compiler.
It compares arithmetic with an independent integer oracle and checks console,
allocation, failure preservation, rejected package/input/module contracts and
fresh recovery. The [CrispLLVM workflow](../.github/workflows/crispllvm.yml)
runs it automatically for changes affecting this route and retains its JSON
receipt. The [ACK workflow](../.github/workflows/ack-em.yml) separately checks
native destinations, mixed-language linking, source lines and the browser
page/worker matrix.

See [qualification.md](qualification.md) for how to interpret compilation,
execution, emulation and physical-device evidence. Supplier packages retain
their own notices and redistribution inventories; this integration does not
change the default dependency-policy status of other Cowgol payloads.
