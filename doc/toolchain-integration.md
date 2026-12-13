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
| CrispLLVM WASI console | Standalone C from native or Wasm Cgen stages | Published Wasm-hosted Clang and LLD; WASI Preview 1 execution | Console input/output, EOF, exit, fixed-width arithmetic and the bounded Cowgol arena; original-source compilation can run entirely in a worker |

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
linker or output-validation failure preserves an existing application. Source,
include, provider and output aliases are rejected, including collisions with
bootstrap-cache destinations. The native driver stages its bootstrap cache
privately until the frontend has reported all included files and the final
module has passed validation. A later successful request can reuse the loaded
toolchain and the successful bootstrap cache after a failed compilation.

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

## Compile original Cowgol entirely in a worker

The `wasm-tools` package includes `crispllvm-compiler.mjs`,
`crispllvm-compiler-worker.mjs`, the C-to-Wasm bridge and
`crispllvm-package.json`. It keeps the three Wasm Cowgol stages and their
runtime in the same package; the much larger CrispLLVM compiler package is a
separate, explicitly selected dependency. Build Cowgol's package with the
pinned Emscripten SDK using `make brickwright/wasm-tools`, or use the verified
compiler artifact from the [CrispLLVM workflow](../.github/workflows/crispllvm.yml).

Once an asset loader has verified and loaded both compiler packages, the core
call is:

```js
import {compileCowgolWasi} from './wasm-tools/crispllvm-compiler.mjs';

const result = await compileCowgolWasi(cowgol, adapter, toolchain,
  'include "cowgol.coh"; print("Hello from Cowgol!\\n");', {
    filename: 'src/main.cow',
    files: {'src/answer.coh': 'const answer := 42;'},
    opt: '-O2',
  });
if (!result.ok) throw new Error(result.diagnostics.map(d => d.message).join('\n'));
// result.artifact contains the validated WASI command bytes.
```

Here `cowgol` is the Wasm package's `cowgol.mjs` namespace, `adapter` is the
verified CrispLLVM adapter and `toolchain` is its loaded compiler. The function
runs Cowgol's frontend, code generator and linker, then Clang and LLD. All
five stages execute in WebAssembly. It does not start a native subprocess or
call a compilation server. Optional `runtime` and `loadWasm` providers let an
asset manager supply the already verified Cowgol runtime and Wasm bytes.

Use the owned-worker helper for interactive compilation. The application
provides a dedicated module worker and a package loader inside it:

```js
// Application thread.
import {createCowgolWasiCompiler} from './wasm-tools/crispllvm-compiler-worker.mjs';
const compiler = createCowgolWasiCompiler({
  createWorker: () => new Worker('./compile-worker.mjs', {type: 'module'}),
  timeoutMs: 180000,
});
const result = await compiler.compile(source, {
  filename: 'main.cow', files, opt: '-O2', signal: abortController.signal,
});
// compiler.cancel() stops the active request. compiler.dispose() ends use.
```

```js
// compile-worker.mjs: loadVerifiedCompilers is the application's asset loader.
import {createCowgolWasiCompileHandler} from './wasm-tools/crispllvm-compiler-worker.mjs';
import {loadVerifiedCompilers} from './verified-compiler-assets.mjs';
const handle = createCowgolWasiCompileHandler({
  postMessage: value => self.postMessage(value),
  loadCompiler: context => loadVerifiedCompilers(context),
});
self.onmessage = ({data}) => handle(data);
```

The loader returns `{cowgol, adapter, toolchain, runtime?, loadWasm?}` after
checking the requested package identities. Loaders and runtime overrides stay
inside the worker. The helper also accepts a Node `worker_threads.Worker` with
the corresponding message transport. It creates a fresh worker for every
request, including package loading. A new compilation cancels the previous
one; cancellation and timeout terminate the worker, and disposal rejects
future requests. A result is delivered only after worker termination has
completed, so replacement or cancellation during Node shutdown cannot publish
an obsolete result.

The source API snapshots mutable project files and include configuration before
its first asynchronous stage. It admits only `embedded-console`, `-O0`/`-O2`
and the optional `configuration.ramSize`; typed callbacks and alternate
profiles need separate qualification. The default arena remains 64 KiB.
Request limits are 64 files including the main source, 1 MiB per file, 4 MiB
combined source bytes and 64 include paths. String limits count UTF-8 bytes.
Requests are checked before copying binary editor buffers or starting a worker.

Successful results include the original source and generated-C hashes, generated
C, include order, selected contracts, diagnostics and validated application
bytes. Ordinary compiler failures return `ok: false`, their failing stage and
`artifact: null`. Worker setup/transport errors, cancellation and timeout reject
the request promise. The Wasm command validator requires a zero-argument,
zero-result `_start` and refuses automatic start sections so guest code cannot
execute during instantiation.

The [source-bound qualification](../reports/crispllvm-browser-20261213/README.md)
records the integrated WASI-command pilot: Node 22 on Linux x64, Windows x64
and Intel macOS, plus Chromium, Firefox and Playwright WebKit pages/workers.
The browser fixtures passed with network requests denied after preload; the
full arithmetic oracle corpus runs in Node/native. Playwright WebKit on Linux
is not Safari or mobile-device qualification. Typed-host callbacks, a versioned
combined compiler distribution and adoption in the real Brickwright consumer
remain open C02 work. The native CLI above remains a convenient independent
route.

## Reproduce the qualification

```sh
node tests/crispllvm/qualify.mjs --package /path/to/crispllvm \
  --bootstrap-cc cc --output .obj/crispllvm/qualification.json

node tests/crispllvm/qualify-portable.mjs \
  --cowgol dist/brickwright/wasm-tools --package /path/to/crispllvm \
  --bootstrap-cc cc --output .obj/crispllvm/portable-node.json

python3 tests/crispllvm/qualify-portable-browser.py \
  --cowgol dist/brickwright/wasm-tools --package /path/to/crispllvm \
  --reference .obj/crispllvm/portable-reference.json \
  --browser chromium --output .obj/crispllvm/chromium.json
```

This gate uses actual Cowgol programs and the pinned published compiler.
It compares arithmetic with an independent integer oracle and checks console,
allocation, failure preservation, rejected package/input/module contracts and
fresh recovery. The portable gate also compares Wasm-generated C byte for byte
with the native frontend, and runs unchanged sources through all five Wasm
stages in Node and its worker. Browser runs use the native results only as
assertion data. Their page and worker executions preload the compiler packages,
then deny and count all browser-context requests while compiling and running
programs. A request-free window is required for each context; lifecycle package
loads are tested separately. The complete reference inventory is validated
before use, including the current arithmetic oracle and native execution rows. Replace
`chromium` with `firefox` or `webkit` to repeat the browser gate.

The [CrispLLVM workflow](../.github/workflows/crispllvm.yml) builds a fresh
Cowgol package, runs the native reference and portable Node gate, and reuses
that exact package and reference on Windows, macOS and all three browser
engines. It retains each source-bound JSON receipt. The
[ACK workflow](../.github/workflows/ack-em.yml) separately checks
native destinations, mixed-language linking, source lines and the browser
page/worker matrix.

See [qualification.md](qualification.md) for how to interpret compilation,
execution, emulation and physical-device evidence. Supplier packages retain
their own notices and redistribution inventories; this integration does not
change the default dependency-policy status of other Cowgol payloads.
