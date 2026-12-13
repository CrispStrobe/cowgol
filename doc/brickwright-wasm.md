# Cowgol WebAssembly targets

For the WASM-hosted compiler's explicit host and embedded-console C output
profiles, see [portable C profiles](portable-c-profiles.md). These generate
standalone C and retain the existing raw `compileCowgol` API.

The WebAssembly driver produces a standalone **wasm32 command module** from
Cowgol's checked-in C bootstrap and Emscripten. There are two target profiles:

| Target ID | Driver profile | Host contract | CI artifact path |
| --- | --- | --- | --- |
| `wasm32-wasi` | `wasi` | WASI Preview 1 console and exit; the two Brickwright print callbacks are implemented in C | `dist/brickwright/wasm32-wasi/` |
| `wasm32-brickwright` | `brickwright` | WASI Preview 1 plus the program's used typed `brickwright.coh` host callbacks | `dist/brickwright/wasm32-brickwright/` |

Both paths produce real `.wasm` binaries, without an Emscripten JavaScript
loader. They execute through the WebAssembly engine in the dedicated GitHub
Actions job. This is the C backend compiled to WebAssembly; it is not a new
Cowgol-native instruction-selection backend or a browser UI integration.

## Build

Install a C compiler, Python 3, and Emscripten. CI pins the official emsdk to
commit `0b3bcbc3b005cbb811d48e497eabcc6846d43001`, version `3.1.64`.
The compiler executable can be selected through `--emcc` or `EMCC`, and the
host bootstrap compiler through `--bootstrap-cc` or `HOSTCC`.

```sh
python3 scripts/compile-wasm.py examples/helloworld.cow \
  --profile wasi -o dist/brickwright/wasm32-wasi/hello.wasm

python3 scripts/compile-wasm.py examples/brickwright/embedded-console.cow \
  --profile wasi -o dist/brickwright/wasm32-wasi/embedded-console.wasm

python3 scripts/compile-wasm.py examples/brickwright/canvas-circuit.cow \
  --profile brickwright \
  -o dist/brickwright/wasm32-brickwright/canvas-circuit.wasm
```

Source-local headers and explicit `-I` directories retain the existing C
driver's precedence. The driver adds `rt/cgen-wasm` before the generic runtime
so allocation lengths are checked before conversion from Cowgol's 64-bit
`intptr` to wasm32 `size_t`. A failed frontend, compiler, linker or module
contract check leaves an existing output unchanged.

## Module and memory contract

The module exports `memory` and `_start`. Instantiate a new module instance
for every program run, provide the imported functions, and invoke `_start`
exactly once using a WASI command runner. There is no reactor or resumable
scheduler API. Empty command-line arguments are intentional, as in the
embedded-console profile.

Linear memory defaults to **16 MiB**, with equal minimum and maximum. It cannot
grow. `--memory-size` selects a multiple of 64 KiB between 256 KiB and 2 GiB.
`--stack-size` defaults to 64 KiB and must be a multiple of 16 bytes. The linker
refuses programs whose static storage and stack do not fit. The driver checks
the emitted module's imports, memory limits and required exports before
publishing it.

`--ram-size` defaults to 64 KiB and controls the Cowgol `LOMEM`/`HIMEM` arena;
it does **not** separately bound libc allocation. `malloc.coh` uses the C
allocator within the fixed total linear-memory limit. Requests exceeding the
configured module memory are rejected before integer narrowing, and allocation
failure returns `nil` from `RawAlloc` or exits with error from `Alloc`.
The linear-memory bound does not substitute for a program-specific stack
analysis or an execution-time limit.

## Brickwright host ABI

Every callback is imported from the module namespace `brickwright`, using
its existing C symbol as the import name, for example
`brickwright.cowgol_bw_digital_write`. The complete signatures are in
[rt/cgen/brickwright-wasm.h](../rt/cgen/brickwright-wasm.h), matching
[rt/cgen/brickwright.h](../rt/cgen/brickwright.h).

All numeric arguments and results are signed WebAssembly `i32`. Text parameters
are wasm32 offsets into the exported `memory`, pointing to NUL-terminated
UTF-8 bytes. Read the string during the callback and copy it if retaining it.
Missing callbacks fail WebAssembly instantiation. Only callbacks reachable
from the compiled program are imported.

Canvas, circuit and turtle calls keep their existing meanings. In particular,
the host owns pin numbering, analog values, clock and turtle state. `bw_delay`
is a synchronous host callback: this target does not supply Asyncify,
coroutines, or an asynchronous browser delay implementation.

Standard Cowgol `print`, input, and program exit use
`wasi_snapshot_preview1`. A browser embedding must provide the required WASI
Preview 1 functions as well as its Brickwright callbacks; merely supplying the
graphics callbacks is insufficient. The driver rejects unexpected namespaces
or unresolved arbitrary C functions instead of accepting accidental host
dependencies.

For a concrete host implementation, the execution oracle
[tests/brickwright-wasm/run.mjs](../tests/brickwright-wasm/run.mjs) uses Node's
WASI runner, decodes guest strings with bounds checks, records all 28 typed
callbacks, and verifies that memory growth is refused. It is a test host,
not the Brickwright application adapter.

## Portable application runner

The application bundles also ship
[`application-host.mjs`](../rt/cgen-wasm/application-host.mjs). This ES module
has no Node, DOM, filesystem, or network dependency. `runCowgolWasm` accepts
WASM bytes or a reusable `WebAssembly.Module`, creates a fresh instance for
each call, and runs its `_start` command once.

In a browser module or dedicated module worker, load the adjacent assets:

```js
import { runCowgolWasm } from './wasm32-wasi/application-host.mjs';

const response = await fetch(new URL('./wasm32-wasi/program.wasm', import.meta.url));
if (!response.ok) throw new Error(`WASM download failed: ${response.status}`);
const result = await runCowgolWasm(await response.arrayBuffer(), {
  stdin: 'buffered input\n',
});
console.log(new TextDecoder().decode(result.stdout));
console.log('exit status:', result.status);
```

In Node, the same API accepts the bytes from `readFile`:

```js
import { readFile } from 'node:fs/promises';
import { runCowgolWasm } from './wasm32-wasi/application-host.mjs';

const bytes = await readFile(new URL('./wasm32-wasi/program.wasm', import.meta.url));
const result = await runCowgolWasm(bytes);
process.stdout.write(result.stdout);
process.stderr.write(result.stderr);
process.exitCode = result.status;
```

The result contains `status`, independent `Uint8Array` values for `stdout`
and `stderr`, and `memorySize` in bytes. A normal return is status zero;
`proc_exit` supplies an unsigned 32-bit guest status. Traps, unsupported imports,
missing callbacks, and host exceptions reject the promise. A nonzero guest
status is still a completed command and must be checked by the caller.

| Option | Contract |
| --- | --- |
| `stdin` | String encoded as UTF-8, or copied `Uint8Array`; default empty. Reading past the supplied bytes yields EOF. |
| `args` | Array of strings without NUL; default empty. No executable name is synthesized. |
| `env` | Object of string values; names are nonempty and contain neither `=` nor NUL. Default empty. |
| `brickwright` | Object of synchronous callbacks using short names, such as `digital_write` and `canvas_text`. Every callback imported by the program is required. |
| `maxOutputBytes` | Combined stdout/stderr bytes plus UTF-8 bytes delivered to text callbacks. Default 1,048,576 (1 MiB); zero permits only empty writes/text. |
| `maxCallbackCalls` | Total typed Brickwright calls, including numeric/drawing calls. Default 100,000. Zero permits no callback calls. |

Both resource limits accept finite integer values from 0 to 4,294,967,295.
Exceeding a limit throws `CowgolResourceLimitError` with code
`COWGOL_RESOURCE_LIMIT` and `resource`, `limit`, `used`, and `requested`
fields. The offending write/callback is not published. Console buffers from
an unsuccessful command are not returned; earlier synchronous callback side
effects belong to the embedding application's worker-local state. The quota
counts bytes, including invalid UTF-8 console bytes, rather than characters.
Text callbacks count their original guest UTF-8 bytes before decoding. Tiny
console writes are coalesced, and validated iovec tables use bounded typed
storage instead of allocating one JavaScript object per entry.

The existing application build driver deliberately uses `--no-args`; providing
`args` to the runner does not change that compiled program contract. The host
implements argument/environment calls for guests that use those imports.

Brickwright callbacks receive signed i32 numeric arguments. `print_text` and
`canvas_text` receive copied JavaScript strings instead of guest offsets;
invalid pointers, missing NUL terminators, and invalid UTF-8 are errors. Leading
U+FEFF is preserved as text. `digital_read`, `analog_read`, `millis`, `x`, `y`,
and `direction` must return signed i32 integers. Promise/thenable results are
rejected, including from void callbacks. Applications own the actual drawing,
pin simulation or hardware adapter, clock, and turtle state.

The restricted WASI interface implements exactly the eleven imports allowed by
`compile-wasm.py`. Descriptors 0, 1, and 2 are unseekable character streams;
only stdin can be read, and only stdout/stderr can be written. Closing a
descriptor is effective for that run. Invalid addresses return `FAULT`, closed
or wrong-direction descriptors return `BADF`, and valid console seeks return
`SPIPE`. Entire iovec tables, payload ranges, and result pointers are validated
before input is consumed or output is appended. No filesystem, preopens,
sockets, clocks, or implicit host environment are exposed.

This adapter expects modules produced by `compile-wasm.py`. The build driver
checks fixed memory limits and the published module contract. JavaScript's
portable `WebAssembly.Module` reflection does not expose memory maximums,
complete function types, or internal start sections, so the runner does not
replace that binary validation. Imports called during instantiation are
rejected; a pure internal start section cannot be detected through reflection.

Execution is synchronous after module loading, including `delay`. The direct
runner bounds output and callback count, but an internal loop can still run
forever. Put such commands in dedicated workers when the UI must stay
responsive: a timer on the executing thread cannot interrupt a synchronous
guest or delay callback. Worker callbacks run inside the worker; asynchronous
RPC to a page is not supplied by this ABI.

### Owned worker execution

Both application bundles also ship `application-worker.mjs`. It exports
`createCowgolWorkerRunner` for the parent and `createCowgolWorkerHandler` for
a worker entry point. The module uses the same protocol in browsers and Node;
the application supplies the platform's Worker constructor/transport.

A minimal browser `command-worker.mjs` is:

```js
import { createCowgolWorkerHandler } from './wasm32-wasi/application-worker.mjs';
const handle = createCowgolWorkerHandler({ postMessage: value => self.postMessage(value) });
self.onmessage = event => handle(event.data);
```

The parent creates an owner and can reuse it for independent commands:

```js
import { createCowgolWorkerRunner } from './wasm32-wasi/application-worker.mjs';
const runner = createCowgolWorkerRunner({
  createWorker: () => new Worker(new URL('./command-worker.mjs', import.meta.url), { type: 'module' }),
  timeoutMs: 10000,
});
const abort = new AbortController();
const result = await runner.run(wasmBytes, {
  stdin: 'buffered input\n', maxOutputBytes: 65536, signal: abort.signal,
});
// For an active run, use abort.abort() or runner.cancel().
// On unmount/disposal, runner.dispose() also prevents future requests.
```

For Node, the entry point binds the same handler to `parentPort`:

```js
import { parentPort } from 'node:worker_threads';
import { createCowgolWorkerHandler } from './wasm32-wasi/application-worker.mjs';
const handle = createCowgolWorkerHandler({ postMessage: value => parentPort.postMessage(value) });
parentPort.on('message', handle);
```

The Node parent supplies `createWorker: () => new Worker(workerURL)` using
`Worker` from `node:worker_threads`. Source bytes/views, compiled modules,
stdin, args, environment and limits use the direct runner's contract. Shared
source/stdin views are copied by the parent before asynchronous worker
startup. The worker handler accepts one request only, and the runner creates
a fresh worker for every run. When selecting a runtime with a dynamic import,
install the worker's message listener before awaiting it and queue messages
through the import promise, so early requests are retained.

Typed callbacks are created inside each worker by a synchronous
`createCallbacks(context)` factory passed to its handler. A run's optional
`context` supplies structured-cloneable callback configuration; callback
functions cannot be passed from the parent. Shared buffers inside custom
context remain shared by the caller's choice. Keep UI messages and callback
state tied to the active request if adding an application-specific channel.
The supplied protocol returns a completed result/error and does not stream
partial output or implement callback RPC.

The parent-side deadline defaults to 10 seconds, covers startup and execution,
and can be overridden per request with `timeoutMs` (1…2,147,483,647 ms).
Cancellation rejects with `AbortError`/`COWGOL_CANCELLED`; a deadline rejects
with `TimeoutError`/`COWGOL_TIMEOUT`. Both terminate the worker. Starting a new
run cancels the previous one; disposing cancels it and rejects future runs.
Cancellation still suppresses results while Node's asynchronous termination
is completing. A pre-aborted signal creates no worker. Traps retain their
WebAssembly error class, resource failures retain their metadata, and nonzero
guest exit statuses remain completed command results for the caller to check.

### Host qualification without an SDK

```sh
node --test tests/brickwright-wasm/test_application_host.mjs
node --test tests/brickwright-wasm/test_application_worker.mjs
node tests/brickwright-wasm/test_application_programs.mjs
```

The first suite uses real, purpose-built WASM modules to check valid and invalid
ABI behavior. The second exercises worker execution and cancellation. The third
verifies the preserved producer manifests and compares two genuine compiled
Cowgol applications against Node's independent WASI runner: exact console
output and all 32 events across 28 Brickwright callbacks. Their
[provenance](../tests/brickwright-wasm/fixtures/cowgol-applications/README.md)
identifies the earlier successful CI build; these are preserved compatibility
fixtures, not newly compiled binaries from this continuation.

Browser and module-worker qualification uses Playwright:

```sh
python3 -m pip install playwright==1.62.0
python3 -m playwright install chromium
timeout --signal=TERM --kill-after=5s 90s \
  python3 tests/brickwright-wasm/test_application_browser.py --browser chromium
```

The external timeout bounds a page blocked in synchronous WASM. The same test
accepts `--browser firefox` or `--browser webkit` after installing that engine.
The dedicated `WASM application host` workflow checks Node on Linux, Windows,
and macOS, and browser pages/workers in Chromium, Firefox, and WebKit. Test
configuration does not itself establish a passing result; observed qualification
is recorded in the [continuation report](wasm-portable-host-20261130.md).

After a fresh application build, pass `dist/brickwright` to
`test_application_programs.mjs` to verify and execute the **packaged** host with
the freshly compiled images. The existing Emscripten workflow runs this gate
after its artifact contract checks. Browser tests can select the same directory
with `--artifact-root dist/brickwright`.

## Validation and CI

```sh
python3 -m unittest discover -s tests/brickwright-wasm -p test_wasm.py -v
```

The dedicated `Brickwright WebAssembly` workflow runs on relevant pushes and
pull requests and supports manual dispatch. It requires the tools instead of
silently skipping tests. The suite compiles and executes:

- Hello World and the embedded-console arrays/pointers/signed-arithmetic sample.
- All canvas, circuit, turtle and print callbacks with exact argument/result
  checks, including negative coordinates and guest text.
- Allocation reuse, zeroed allocations, and oversized 64-bit allocation
  requests that must not narrow to a small successful allocation.
- A smaller fixed memory configuration, process failure status, missing
  callbacks, and out-of-bounds guest memory traps.
- The upstream casts, conditionals, signed division and 32-bit shift fixtures.

It also checks invalid memory settings, source errors and unknown host imports.
Successful CI uploads `cowgol-wasm32-targets` with the two target directories
listed above. Existing C, AVR and native 65C02 CI remains independent.

## Toolchain references

- [Emscripten standalone WebAssembly](https://github.com/emscripten-core/emscripten/wiki/WebAssembly-Standalone)
- [Emscripten compiler settings](https://emscripten.org/docs/tools_reference/settings_reference.html)
- [Node WASI command interface](https://nodejs.org/api/wasi.html)

## Run the compiler itself in WebAssembly

For a complete native CP/M executable instead of C output, use the additional
[`compileCowgolCpm` package](wasm-cpm-board.md). It rebuilds the native 16-bit
frontend, Z80/8080 code generators, linkers and assembler as WASM and can feed
the resulting COM directly to the existing `bw-board` CP/M machine.

A separate `wasm-tools` target makes the compiler available to the browser,
a web worker, or Node. It builds the three **cgen bootstrap tools** as modular
ES modules with their own virtual filesystems:

```sh
python3 scripts/build-wasm-tools.py -o dist/brickwright/wasm-tools
```

The output contains `cowfe.mjs/.wasm`, `cowbe.mjs/.wasm`,
`cowlink.mjs/.wasm`, the `cowgol.mjs` host adapter, `runtime.json`, the
CrispLLVM source/worker composition modules and supplier pin, and the runtime
license. Each Cowgol tool has a fixed 64 MiB linear-memory limit and a
1 MiB stack by default; the build driver accepts explicit memory/stack limits.

Browser usage with the adjacent assets served from the same directory:

```js
import { compileCowgol } from './wasm-tools/cowgol.mjs';

const result = await compileCowgol(
  'include "cowgol.coh"; print("Hello from the browser!\\n");'
);
console.log(result.c);
```

The adapter creates a fresh compiler instance for every stage and request,
populates its MEMFS runtime headers and project files, runs
`cowfe → cowbe → cowlink`, and returns generated C plus diagnostics.
No native filesystem mount or compiler server is required for these stages.
Run it inside a web worker if compilation must not block the browser UI.

Optional `filename` and `files` parameters support source-local includes.
Project paths must stay inside the virtual `/work` directory.
The optional `runtime` and `loadWasm(name)` providers let Node or an existing
asset manager provide already loaded runtime JSON and binary bytes instead
of browser fetches. Compilation failures are `CowgolCompileError` objects
containing `stage`, `status`, and `diagnostics`.

The `compileCowgol` and `compileCowgolProfile` APIs produce C. For a complete
WASI console application, the packaged `compileCowgolWasi` composition runs
these stages followed by a separately verified CrispLLVM Clang/LLD package.
It compiles original Cowgol entirely in a worker and includes cancellation,
deadlines and fresh recovery. See the [CrispLLVM source/worker guide](toolchain-integration.md#compile-original-cowgol-entirely-in-a-worker)
for the loader contract, supported console profile and request limits.
The typed Brickwright application-host ABI remains a separate C02 increment.

The `compiler-tools` CI job builds and uploads
`dist/brickwright/wasm-tools/` as `cowgol-wasm-compiler-tools`.
Its Node test runs the actual WASM compiler pipeline with virtual include
files, then compiles the emitted C with the host C compiler and executes two
programs with exact expected output. It also verifies frontend failure
propagation, path validation, and successful compilation after a failure.

## Shared CI artifact paths

The common artifact builder provides `make brickwright/wasm32-wasi`,
`make brickwright/wasm32-brickwright` and `make brickwright/wasm-tools`.
Application outputs are `dist/brickwright/<target>/program.wasm`; compiler
tool outputs are under `dist/brickwright/wasm-tools/`. Every directory includes
`manifest.json` with the source revision and hashes plus the Cowgol license.
All three packages also include the pinned SDK notices and `wasm-link-inputs.json`.
Each module has its own archive/member selection, source hashes, startup
objects and Wasm digest. The shared notice set includes the allocator
attribution. The source list tells consumers which modules select it.

The workflow downloads the two Actions ZIPs, checks each outer digest and
verifies their complete contents. Use the producing checkout and its full
commit ID to repeat the checks on the original downloads.

```sh
python3 scripts/verify-brickwright-artifacts.py cowgol-wasm-compiler-tools.zip \
    --target wasm-tools --source-commit "$COWGOL_PRODUCER_COMMIT"
python3 scripts/verify-brickwright-artifacts.py cowgol-wasm32-targets.zip \
    --target wasm32-wasi --target wasm32-brickwright --source-commit "$COWGOL_PRODUCER_COMMIT"
```

A plain `scripts/compile-wasm.py source.cow -o program.wasm` still produces a
single module. Its optional `--link-inventory FILE` records a source-reviewed
module using the pinned SDK. New SDK inputs require source and notice review
before they can enter a catalog package.
