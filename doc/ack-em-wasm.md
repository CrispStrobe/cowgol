# Cowgol to ACK EM in the browser

`scripts/build-em-wasm-tools.py` packages the EM44 and EM22 compiler
stages (`cowfe`, `cowbe` and `cowlink` for each model) as WebAssembly
modules, with a host module, `cowgol-em.mjs`, that runs them in a browser,
a worker or Node. The package turns Cowgol source into readable ACK EM,
the same bytes `scripts/build-em.py` writes natively. It stops there:
encoding, linking and running the EM belong to ACK's own WebAssembly
package, through its external-EM ingress (ACK `doc/EXTERNAL-EM.md`).

```js
import { compileCowgolEm } from './cowgol-em.mjs';
const { em } = await compileCowgolEm(source, { model: 'em22' });

// ACK's WASM package (ack.mjs, em.mjs):
const compiler = createCompiler({ baseURL: ackPackage });
const { artifact } = await compiler.compile({
  language: 'em', model: 'em22', runtime: 'c', target: 'cpm', files: { 'program.e': em } });
```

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
| `cowgol-em.mjs` | host, from `rt/em-wasm/compiler-host.mjs` |
| `runtime.json` | `rt/*.coh`, both model runtimes' headers and wrapped `cowgol.coo` objects |
| `manifest.json` | source commit, compiler version and the size and SHA-256 of every file |
| `COPYING`, `COPYING.emscripten`, `COPYING.musl`, `COPYING.compiler-rt` | licences |

## Host

`compileCowgolEm(source, options)` returns `{em, model, diagnostics,
includeOrder}`; `em` is a `Uint8Array`. Options:

* `model`: `em44` (default) or `em22`.
* `filename`: the source's relative project path (default `program.cow`).
* `files`: further sources and headers, keyed by relative project path.
* `includePaths`: relative project directories (`.` is the root).
* `runtime`: the parsed `runtime.json`; browsers fetch the sibling file.
* `loadWasm(name)`: optional provider of a stage's bytes.

The include order is the native driver's: the source directory, `rt/`,
the model runtime, then `includePaths`. Every stage runs in a fresh
instance. Paths that are absolute or contain `..` are refused, and the
result must start with the model's `mes 2,W,P` header. A stage failure
raises `CowgolCompileError` with the stage, status and diagnostics.

`cowgolEmModels` lists the ACK destinations of each model: `em44` and
`linux386` for EM44; `em22`, `cpm`, `pc86` and `msdos86` for EM22.

## Qualification

`tests/em/check_wasm.py` runs every live program of `tests/em/check.py`
through the browser path in Node (`tests/em/wasm-chain.mjs`): the packaged
stages compile it, ACK's WebAssembly compiler builds each destination at
`-O0` and `-O1`, and ACK's WebAssembly EM interpreter and CP/M runner
execute the `em44`, `em22` and `cpm` images against the expected output.
The other images are checked by `scripts/em_image.py` and, given a runner,
executed: `pc86` on ACK's emulator, `linux386` under `qemu-i386`. MS-DOS
images are built and checked only; `tests/em/check.py --dosbox` runs the
same EM natively. With `--native-bindir`, every program's EM must equal
the native stages' output byte for byte.

```sh
python3 tests/em/check_wasm.py --cowgol-package dist/em-wasm-tools \
    --ack-package ACK_WASM --native-bindir bin \
    --pc86-runner ACK/.obj/plat/pc86/emu/+emu/emu --linux386-runner "$(command -v qemu-i386)"
node --test tests/em/test_wasm_host.mjs
```

`ACK_WASM` is an extracted `ack-wasm.zip` from an ACK
`brickwright-wasm-<revision>` release. The `ack-em` workflow pins the
revision and the archive's SHA-256 in `ACK_WASM_REVISION` and
`ACK_WASM_SHA256`.

Limits: the mixed-language programs (`interop`, `interop22`) link a C
module and are not run on this path. No EM24 and no 64-bit integers.
The package compiles to EM only; it does not include ACK.
