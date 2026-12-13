# Cowgol to ACK EM in the browser

`scripts/build-em-wasm-tools.py` packages the EM44 and EM22 compiler
stages (`cowfe`, `cowbe` and `cowlink` for each model, plus an STC89 board linker) as WebAssembly
modules, with a host module, `cowgol-em.mjs`, that runs them in a browser,
a worker or Node. The package turns Cowgol source into readable ACK EM,
the same bytes `scripts/build-em.py` writes natively. ACK's WebAssembly package
encodes and links the six general destinations through its external-EM
ingress (ACK `doc/EXTERNAL-EM.md`). Native ACK links the STC89 board module.

```js
import { compileCowgolEm } from './cowgol/cowgol-em.mjs';
import { createCompiler } from './ack/ack.mjs';
import { createEmRunner } from './ack/em.mjs';

const source = 'include "cowgol.coh"; print("Hello, world!\\n");';
const { em } = await compileCowgolEm(source, { model: 'em22' });
const compiler = createCompiler();
const runner = createEmRunner();
try {
  const { artifact } = await compiler.compile({
    language: 'em', model: 'em22', runtime: 'c', target: 'em22',
    files: { 'program.e': em },
  });
  const { exitCode, stdout } = await runner.run({ artifact });
  console.log(exitCode, new TextDecoder().decode(stdout));
} finally {
  compiler.dispose();
  runner.dispose();
}
```

Serve the extracted Cowgol and ACK packages under sibling `cowgol/` and
`ack/` directories on localhost or HTTPS. Serve `.mjs` as JavaScript and
`.wasm` as `application/wasm`. The default loaders resolve every compiler
stage, runtime and interpreter relative to its own package URL.

## Select the standalone full EM interpreter

A browser or Node application can link with one ACK SDK and execute the
resulting image with a separately packaged ACK interpreter. Extract
the full EM runner ZIP into a sibling `runner/` directory and change the
runner import in the example above. The compiler continues to load from
`ack/`. The runner loads its own worker, JavaScript glue and Wasm from
`runner/`.

```js
import { createEmRunner } from './runner/em.mjs';
```

The qualified runner reads version 3 load images for EM22 (two-byte words
and pointers) and EM44 (four-byte words and pointers). A runner handles
one active request. To stop it, pass an `AbortController`'s signal as
`runner.run({ artifact }, { signal })` and call `controller.abort()`.
The active request rejects with `ABORTED`. A subsequent call on the same
runner starts a fresh guest. Call `runner.dispose()` when finished.

Both qualification commands accept the extracted directory and its clean
40-character source revision. Verify the downloaded ZIP's SHA-256 before
extracting it. The commands check every extracted file against its manifest.
For each successful standalone EM program they compare the worker's source,
manifest, JavaScript and Wasm identities with the selected package. The Node
corpus reads its CP/M runner from the ACK compiler SDK.

```sh
python3 tests/em/check_browser.py --browser chromium \
    --cowgol-package "$COWGOL_PACKAGE" --ack-package "$ACK_PACKAGE" \
    --runner-package "$RUNNER_PACKAGE" --runner-revision "$RUNNER_REVISION" \
    --output em-standalone-chromium.json
python3 tests/em/check_wasm.py --only edges --only files \
    --cowgol-package "$COWGOL_PACKAGE" --ack-package "$ACK_PACKAGE" \
    --runner-package "$RUNNER_PACKAGE" --runner-revision "$RUNNER_REVISION" \
    --output em-standalone-node.json
```

The [current integration receipt](../reports/toolchain-integration-20261213/README.md)
and [ACK Wasm audit](../reports/ack-wasm-compatibility-20261213/README.md) record
current supplier pins and their qualification scope. The workflow derives the
standalone runner from the hash-checked published reduced SDK using ACK's
matching packager, then verifies the runner ZIP's hash. This is a separate
package identity, not a separately released runner product. The earlier
[source-addressed archives and replay results](../reports/em-standalone-runner-20261205/README.md)
remain available for historical reproduction.

## Source-bound breakpoints and replay stepping

The package's `cowgol-em-debug.mjs` composes original Cowgol source, the selected
ACK compiler and its full EM interpreter into one source-bound debugging session.
It supports main-file breakpoints and step into/over/out for EM22 and EM44.
Each operation verifies the source, filename and active image/session binding;
restart and cancellation invalidate older bindings. Execution replays original
inputs, so output streams and files are complete snapshots. See the
[source debugger guide](em-source-debugger.md) for the API, lifecycle and limits.

## Building

```sh
source emsdk/emsdk_env.sh   # CI pins Emscripten 3.1.64
python3 scripts/build-em-wasm-tools.py -o dist/em-wasm-tools
```

The driver builds the host (ncgen) stages with `scripts/build-native.py`,
compiles each stage's generated C with `emcc`, and wraps each model's
`cowgol.cos` with the native `cowwrap`. `--build-var NAME=VALUE` passes
`CC`, `AR` and other variables to the native build. Source metadata needs
`requirements-build.txt`, as for the other packages.

| File | Contents |
|---|---|
| `cowfe-em44`, `cowbe-em44`, `cowlink-em44` (`.mjs`, `.wasm`) | EM44 stages |
| `cowfe-em22`, `cowbe-em22`, `cowlink-em22` (`.mjs`, `.wasm`) | EM22 stages |
| `cowlink-stc89.mjs`, `cowlink-stc89.wasm` | STC89C52RC linker, loaded when the board is selected |
| `cowgol-em.mjs` | host, from `rt/em-wasm/compiler-host.mjs` |
| `cowgol-em-debug.mjs` | source/image-bound full-EM replay debugger, from `rt/em-wasm/debug-session.mjs` |
| `runtime.json` | `rt/*.coh`, model and STC89 headers, and a wrapped `cowgol.coo` object per model |
| `manifest.json` | source commit, compiler version and the size and SHA-256 of every file |
| `COPYING`, `COPYING.emscripten`, `COPYING.musl`, `COPYING.compiler-rt` | licences |

## Host

`compileCowgolEm(source, options)` returns `{em, model, target, diagnostics,
includeOrder}`; `em` is a `Uint8Array`. Options:

* `model`: `em44` (default) or `em22`.
* `target` selects the destination. It defaults to the model. Set `model: 'em22', target: 'stc89'` for the STC89C52RC memory layout.
* `sourceLines` is a boolean. Set it to `true` for the same EM `lin` markers as native `build-em.py -g`. It defaults to `false`.
* `filename`: the source's relative project path (default `program.cow`).
* `files`: further sources and headers, keyed by relative project path.
* `includePaths`: relative project directories (`.` is the root).
* `runtime`: the parsed `runtime.json`; browsers fetch the sibling file.
* `loadWasm(name)`: optional provider of a stage's bytes.

The include order is the native driver's: the source directory, `rt/`,
the model runtime, then `includePaths`. Every stage runs in a fresh
instance. Paths that are absolute or contain `..` are refused, and the
host checks the supplied runtime directory and header against the selected
compiler model before starting any stage. It independently verifies that the
emitted module begins with the model's `mes 2,W,P` header. A stage failure
raises `CowgolCompileError` with the stage, status and diagnostics.

For example, `compileCowgolEm(source, { model: 'em22', sourceLines: true })`
marks executable statements in the main source. The line number refers to the
source string passed to that call. Includes have no markers and the emitted
module carries no filename. Preserve the matching source revision with the
debug build. The [native EM guide](ack-em-backend.md#source-line-information)
describes loop heads and the interpreter's line-stop interface. The current
CI job passes `--require-source-lines` to `tests/em/check_browser.py` to
check both plain and marked output. Omit that flag when replaying a package
built before this compiler option was added.

`cowgolEmModels` lists the ACK destinations of each model: `em44` and
`linux386` for EM44; `em22`, `cpm`, `pc86` and `msdos86` for EM22.

## Compile the STC89C52RC catalog source

Pass the board selection explicitly when compiling code that uses its
`brickwright.coh` services or 32-byte heap. In a page or a dedicated module
worker, this produces the bytes to save as `catalog.e`.

```js
import { compileCowgolEm } from './cowgol/cowgol-em.mjs';

const response = await fetch('./examples/brickwright/stc89c52rc.cow');
if (!response.ok) throw new Error(`Catalog source returned HTTP ${response.status}`);
const { em } = await compileCowgolEm(await response.text(), {
  model: 'em22',
  target: 'stc89',
  filename: 'stc89c52rc.cow',
});
```

Serve the catalog source at the URL used above. The Cowgol package supplies the
board headers and linker. The frontend and backend are the ordinary EM22
stages. The linker reserves 32 bytes for the heap, and the frontend checks the
heap declaration it actually opened when compiling the standard runtime.
The package manifest lists this board under `readableEmProfiles`.

Native ACK can link this module and the catalog's
`rt/em22-stc89/board.c` services into Intel HEX. ACK's current browser
external-EM interface accepts the six general destinations listed above.
Browser-only HEX delivery depends on that interface gaining the STC89 board
ABI. The [native board guide](brickwright-8051.md#build-with-the-native-ack-em22-provider)
documents firmware construction, memory limits and execution on the board model.

## Bound the full EM interpreter

Pass `instructionLimit` on an EM22 or EM44 run request. The accepted range
is 1 through 1,000,000,000,000. Omitting it allows the guest to run until
completion or another runner limit. Pass the wall-clock deadline in the
second argument. It also covers worker startup and package loading.

```js
const runner = createEmRunner();
try {
  const result = await runner.run({ artifact, instructionLimit: 10000 }, { timeoutMs: 15000 });
  console.log(result.exitCode, new TextDecoder().decode(result.stdout));
} catch (error) {
  if (error.code !== 'INSTRUCTION_LIMIT') throw error;
  console.log(new TextDecoder().decode(error.stdout)); // Guest output up to exhaustion.
  console.error(new TextDecoder().decode(error.stderr));
} finally {
  runner.dispose();
}
```

At budget exhaustion the run rejects with `code === 'INSTRUCTION_LIMIT'`
and `exitCode === 152`. A wall-clock deadline rejects with `TIMEOUT`.
A normal guest exit returns a result. The caller can reuse a live runner
after exhaustion, and each run starts the supplied image in a fresh worker.
The budget counts EM instructions across runtime and application code.
The [source debugger adapter](em-source-debugger.md) supplies main-file source
binding and replay-based stepping. Resumable execution and typed workspace
inspection remain separate work.

## Qualification

The Node corpus and the real-browser fixture use the same public package APIs.
`tests/em/check_wasm.py` verifies both compiler-package inventories before
importing their JavaScript and records their source and manifest identities,
including when using the bundled interpreter. Pass `--cowgol-revision` and
`--ack-revision` to require clean packages from exact commits. It compiles
each eligible program for EM44 and EM22, requests both ACK optimization levels for every eligible destination, and
checks the returned program, model, destination, mode and file hashes against
its plan. With `--native-bindir` it compares readable EM with the native
compiler byte for byte. The ACK Wasm interpreter runs EM44 and EM22, its
CP/M runner executes CP/M COM images, and external runners execute pc86 and
Linux i386 when selected. For MS-DOS the Node chain emits a COM image.
With `--dosbox`, the Python check executes that same image in DOSBox-X using
ACK's DOS harness. It compares the guest file's SHA-256 to the Wasm compiler
output and requires a zero host exit, normal guest termination with exit code
zero (`00 00`), empty guest stderr, and the expected stdout with only CRLF
folded to LF. The JSON report records the digest of the original stdout
bytes, the termination word and the runner inputs. Omitting the DOS options
keeps MS-DOS as an image-format check. The [MS-DOS execution record](../reports/em-browser-20261204/msdos86/README.md)
covers all 49 eligible programs at both settings, including the filesystem fixture.

Mixed Cowgol/C fixtures require a separate link path. The pc86 BIOS target
also omits the filesystem fixture.

```sh
# DOS_DEPS is the output directory of ACK's scripts/fetch-dos-test-deps.py.
# ACK_SOURCE and the native ACK staging directory use the workflow's ACK_REVISION.
source "$DOS_DEPS/env.sh"
python3 tests/em/check_wasm.py --cowgol-package dist/em-wasm-tools \
    --ack-package ACK_WASM --native-bindir bin \
    --pc86-runner ACK/.obj/plat/pc86/emu/+emu/emu --linux386-runner "$(command -v qemu-i386)" \
    --dosbox "$ACK_DOSBOX" --ack ACK/.obj/staging/bin/ack --ack-source "$ACK_SOURCE" \
    --dos-dependency-receipt "$DOS_DEPS/provisioning.json"
node --test tests/em/test_wasm_host.mjs
```

`tests/em/check_browser.py` serves the two packages from loopback with a
same-origin fetch policy. In a fresh page context and a fresh module-worker
context it requests a missing include, checks the frontend diagnostic, then
compiles the signed-arithmetic fixture and runs it on the full EM interpreter.
It checks the execution realm, model, both optimization requests, expected
console bytes and exit status. The page and worker must agree on the readable
EM and executable-image digests. Each context also executes a Cowgol loop that
prints once and reaches its instruction limit, then measures the smallest
passing budget for the signed-arithmetic fixture. It verifies the failure
one instruction below that boundary and reruns at the boundary on the same
runner. The [browser receipts](../reports/em-browser-20261204/instruction-limit/README.md)
give the limits and partial output for the recorded package pair.
CI runs this check on Chromium, Firefox and
WebKit using the artifact from the producer job and checks both source revisions.

```sh
python3 -m pip install playwright==1.62.0
python3 -m playwright install chromium
python3 tests/em/check_browser.py --browser chromium --cowgol-package dist/em-wasm-tools \
    --ack-package ACK_WASM --require-source-lines \
    --require-counted-stops --require-optimizer-stages --output em-browser-chromium.json
```

`ACK_WASM` is the extracted `ack-external-em-wasm.zip` selected by
`ACK_WASM_ASSET`, `ACK_WASM_REVISION` and `ACK_WASM_SHA256` in the
[ACK EM workflow](../.github/workflows/ack-em.yml). The command above assumes a
fresh Cowgol compiler package with source-line support and the current ACK
optimizer/counting contracts. The [current integration receipt](../reports/toolchain-integration-20261213/README.md)
records the exact pins and gates. The earlier
[qualification record](../reports/em-browser-20261204/README.md) retains its
historical package identities and three-browser corpus results. The versioned
Cowgol browser product release and downstream Brickwright adoption remain open.

### Qualification of optimizer stages and counted stops

For suppliers that contain ACK #165, check the stage trace for an omitted
option, explicit zero and level one. Record the two finite-program image
hashes, prove omitted and explicit zero agree, and execute each actual image.
For ACK #166, cross-check the interpreter's reported instruction count and
next EM text offset against the guest diagnostic. The last refusing budget
and first successful budget must be adjacent, and the same runner must
recover on the next request. Check both models in a page and a module worker.
A source-addressed review archive can qualify this protocol before the
versioned supplier release is available. Keep both package identities explicit.

The [three-browser and native results](../reports/em-counted-budget-20261204/README.md)
record the actual images and fixture-specific instruction budgets on the combined
ACK review build. Pass `--require-optimizer-stages --require-counted-stops` to
`tests/em/check_browser.py` with a supplier that implements both contracts.


### EM05 mixed C and Cowgol execution

The current interoperable path uses the full `ack-wasm.zip` from ACK source
`77307c1b76adce6d862971824382d7783385637c`, pinned independently in the
workflow's mixed-language lane. It accepts named C and external EM entry points
in one request. The reduced external-EM package omits the C frontend; its
six-destination qualification uses Cowgol-generated EM and the target runtime.
The [current mixed-language receipt](../reports/ack-wasm-compatibility-20261213/mixed-six-targets.json)
records all six destinations, while the
[earlier standalone-runner report](../reports/em-standalone-runner-20261205/README.md)
retains the historical `0845a659` supplier pin for reproduction.

The scoped acceptance work runs the repository's existing `interop` and
`interop22` fixtures with their actual C translation units. Check calls from
Cowgol into C with positive and negative values, the EM22 int/long boundary,
C callbacks into Cowgol, and workspace contents after the callback. Require
the recorded stdout and exit status on both interpreters, preserve the native
EM byte comparison, and retain a rejection control for the missing C module.
Record the producer digest in the resulting receipt. Record optimizer option
values separately from actual optimizer-stage evidence under ACK #165.
