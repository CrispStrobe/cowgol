# CP/M reference emulator in WebAssembly

The CP/M reference emulator runs native COM binaries in Node, browser pages,
and dedicated workers. It combines the existing Z80Ex CPU with Cowgol's
host-implemented BIOS/BDOS services, including the
[file-cache coherence repairs](cpmemu-file-cache.md). Programs execute their
actual Z80 instructions; 8080-compatible COM programs run on the same Z80 CPU.

This is a **separate GPL v2 emulator package**. Z80Ex is GPL-2.0-only; the
Cowgol portions and the JavaScript adapter retain their BSD-2-Clause notices.
The [portable WASM application host](brickwright-wasm.md#portable-application-runner)
remains a separate deliverable. The reference emulator does not add a target
to the existing 23-entry compilation catalog.

The emulator injects a COM at address `0x0100` and services its supported
BIOS/BDOS calls. It does not boot a complete CP/M operating system, CCP, or
disk image. Programs requiring an unimplemented BDOS service, a particular
hardware peripheral, or a full CP/M boot environment need a different machine
integration. See [native computer ports](brickwright-retro.md) for the existing
CP/M and DOS compilation routes.

## Build and package

Build requirements are Python 3.10 or newer, a host C/C++ compiler, Bison, and
Emscripten. The qualified SDK version is **Emscripten 3.1.64**. Activate that
SDK before running:

```sh
python3 scripts/build-cpmemu-wasm.py \
  --output-dir dist/cpmemu-wasm \
  --native-output .obj/cpmemu-native

python3 tests/cpmemu-wasm/verify-bundle.py dist/cpmemu-wasm \
  --source-commit "$(git rev-parse HEAD)" --source-root .
```

The builder assembles the BIOS shim with the owned `cowasmz80`, validates its
Z80 metadata and `0xff00` origin, then builds the
headless emulator from the Z80Ex CPU and shared CP/M file/BDOS implementation.
The native comparison executable is optional; omit `--native-output` for the
web package alone. No readline debugger is linked into this headless runner.

| Option | Purpose |
| --- | --- |
| `--output-dir` / `-o` | Package directory; default `dist/cpmemu-wasm` |
| `--native-output` | Also build a native executable using the same CPU and BDOS sources |
| `--emcc` | Emscripten command; defaults to `EMCC`, then `emcc` |
| `--emscripten-root` | Emscripten source directory for runtime notices when the command location cannot identify it, for example with a wrapper |
| `--cc`, `--cxx`, `--bison` | Host tool commands; defaults use `HOSTCC`, `HOSTCXX`, `BISON`, then ordinary tool names. C++ and Bison are needed only for a locally built zmac reference. |
| `--assembler` | `cowasmz80` by default, or explicit `zmac` for a reference build |
| `--cowasm` | Use an existing native owned Z80 assembler instead of rebuilding it from the included bootstrap/source closure |
| `--zmac` | Use an existing native zmac and select that explicit reference route |
| `--memory-size` | Fixed WASM linear memory in bytes; default 16 MiB |
| `--stack-size` | C stack in bytes; default 1 MiB |
| `--verbose` | Print build commands and their output |

Memory size must be a multiple of 65,536 between 8 MiB and 2 GiB. Stack size
must be a multiple of 16, at least 64 KiB, and leave more than 4 MiB outside
the stack. The builder validates these settings before compiling. The virtual
filesystem and captured JavaScript output also consume host memory; the fixed
WASM linear-memory size is not a total host-memory limit.

The package contains:

| File | Contents |
| --- | --- |
| `cpm-host.mjs` | Public `runCpmWasm` API and `CpmOutputLimitError` |
| `cpmemu.mjs`, `cpmemu.wasm` | Emscripten loader and the compiled emulator |
| `manifest.json` | Source provenance, CPU/toolchain identity, memory settings, and file hashes/sizes |
| `sources.tar.gz` | The corresponding local sources and build scripts, with `BUILD.txt` |
| `COPYING`, `COPYING.z80ex` | Cowgol and Z80Ex notices |
| `COPYING.emscripten`, `COPYING.musl`, `COPYING.compiler-rt` | Notices from the actual SDK used for the build |

Keep the three module/runtime files adjacent when serving or installing the
package. The builder snapshots its source inputs, compiles that snapshot, and
archives those same bytes. Its manifest identifies each source by SHA-256 and
records checkout identity and changes during the build. Outputs are prepared
before publication, and output paths that alias build sources are rejected.
Publishing each file is atomic; publication of the entire directory is not a
transaction against a process crash or concurrent filesystem changes.

## Run a COM in Node

Save this as `run.mjs` beside the package files and a program named
`application.com`:

```js
import {readFile} from 'node:fs/promises';
import {runCpmWasm} from './cpm-host.mjs';

const program = await readFile(new URL('./application.com', import.meta.url));
const result = await runCpmWasm(program, {
  stdin: '',
  argv: [],
  files: {},
});

process.stdout.write(result.stdout);
process.stderr.write(result.stderr);
process.exitCode = result.status;
```

Run it with `node run.mjs`. The loader finds the adjacent `cpmemu.wasm`
automatically in Node and browsers. To control asset loading explicitly, add:

```js
const wasmBinary = await readFile(new URL('./cpmemu.wasm', import.meta.url));
const result = await runCpmWasm(program, {wasmBinary});
```

`wasmBinary` is an optional byte override; it is not required by Node ESM.
Only the example's explicit assignment changes `process.exitCode`.
`runCpmWasm` itself does not change the parent Node process's exit status.

## Browser use and worker cancellation

Serve the package over HTTP with `.mjs` as JavaScript and `.wasm` as
`application/wasm`. A browser module can load a program and run it directly:

```js
import {runCpmWasm} from './cpm-host.mjs';

const response = await fetch(new URL('./application.com', import.meta.url));
if (!response.ok) throw new Error(`COM download failed: ${response.status}`);
const program = new Uint8Array(await response.arrayBuffer());
const result = await runCpmWasm(program, {stdin: 'help\nquit\n'});

// Decode only when the application's output is text; result.stdout keeps bytes.
console.log(new TextDecoder().decode(result.stdout));
```

Instantiation is asynchronous, but CPU execution is synchronous. A page
running the emulator cannot process UI events until the run returns. Use a
dedicated worker for responsive applications and an external cancellation or
wall-clock deadline. A timer on the executing thread cannot interrupt WASM.

For example, put `cpm-worker.mjs` beside the package:

```js
import {runCpmWasm} from './cpm-host.mjs';

self.onmessage = async ({data}) => {
  try {
    const result = await runCpmWasm(data.program, data.options);
    self.postMessage({result});
  } catch (error) {
    self.postMessage({error: String(error)});
  }
};
```

Create a new worker for a run and terminate it on completion or cancellation:

```js
function runInWorker(program, options = {}, timeoutMs = 10000) {
  return new Promise((resolve, reject) => {
    const worker = new Worker(new URL('./cpm-worker.mjs', import.meta.url), {
      type: 'module',
    });
    const timer = setTimeout(() => {
      worker.terminate();
      reject(new Error('CP/M execution deadline exceeded'));
    }, timeoutMs);
    const finish = () => {clearTimeout(timer); worker.terminate();};
    worker.onerror = event => {finish(); reject(new Error(event.message));};
    worker.onmessage = ({data}) => {
      finish();
      if (data.error !== undefined) reject(new Error(data.error));
      else resolve(data.result);
    };
    try {worker.postMessage({program, options});}
    catch (error) {finish(); reject(error);}
  });
}
```

Options sent to a worker must be structured-cloneable. Install `onOutput`
inside the worker if streaming messages are required; functions cannot be
sent through `postMessage`. Terminating a worker discards that invocation's
virtual files and unfinished result. Start a new worker for recovery. The
[browser qualification harness](../tests/cpmemu-wasm/replay-browser.py)
checks termination only after an output callback confirms that the guest
has entered its COM program.

## API contract

```js
const result = await runCpmWasm(program, options);
```

`program` accepts an `ArrayBuffer` or an ArrayBuffer view, including
`Uint8Array`, Node `Buffer`, and `DataView`. The COM must contain **1 through
65,020 bytes**. It is loaded at `0x0100`; its last allowed byte is `0xfefb`,
before the emulator's return stack and exit trampoline. Empty and oversized
images are rejected before execution. This is the reference emulator's
loading boundary, not a promise that a full CP/M machine provides that much
transient-program memory.

| Option | Type and default | Behavior |
| --- | --- | --- |
| `stdin` | Bytes or a string; empty | One buffered input tape. Strings are encoded as UTF-8. |
| `argv` | Array of strings; `[]` | Guest command tail; no synthesized program name. Strings cannot contain NUL. |
| `files` | Object mapping file names to bytes or strings; `{}` | Initial contents of the virtual drives. Strings are encoded as UTF-8. |
| `wasmBinary` | Optional bytes | Overrides automatic loading of `cpmemu.wasm`. |
| `maxSteps` | Positive safe integer; `100000000` | Maximum number of calls to `z80ex_step`, including boot code and separate opcode-prefix steps. |
| `maxOutputBytes` | Positive safe integer; `16777216` | Combined stdout/stderr byte limit. |
| `onOutput` | Optional synchronous function | Called as `onOutput('stdout' or 'stderr', byte)` with an unsigned byte from 0 through 255. |

The CPU budget counts Z80Ex steps, not complete instructions, clock cycles,
or milliseconds. Reaching it returns status `124` and an explicit diagnostic
on stderr. Set a worker deadline as well when elapsed time matters. The two
numeric limits must be integers from 1 through `Number.MAX_SAFE_INTEGER`.

The arguments are joined with one space between entries; their combined
UTF-8 encoding, including these separators, must fit **125 bytes**. The
emulator applies its existing bytewise uppercase conversion when writing the
CP/M command tail. It does not perform Unicode-aware case conversion or
populate the default argument FCBs. Pass only the guest arguments; the host
inserts its own option terminator before the private COM path.

All program bytes, input, argument entries, file values, and an optional WASM
binary are snapshotted before instantiation yields. Every invocation creates
fresh CPU state, 64 KiB of emulated RAM, a WASM instance, console cursor, and
MEMFS filesystem. Concurrent calls do not share their mutable guest state.

### Files and input

All sixteen CP/M drives, **A through P**, map to fresh in-memory directories.
The selected drive starts at A. Input names accept an optional drive prefix,
such as `input.asm` or `B:DATA.BIN`, with an ASCII 8.3 basename and optional
extension. Case aliases and implicit/explicit A: aliases are the same name;
duplicate normalized names are rejected. Paths, wildcards, and drives outside
A through P are rejected by the JavaScript API.

Results use canonical uppercase keys with an explicit drive, for example
`A:INPUT.ASM` and `B:DATA.BIN`. The returned object includes all remaining
files, whether unchanged, modified, or newly created; deleted files are
absent. The injected COM is kept outside the virtual drive directories and
is not returned as a drive file. No host filesystem or network filesystem is
mounted. Persist selected result bytes explicitly in the embedding application.

Input is a one-shot tape, not an interactive terminal. Polling reports whether
bytes remain and does not consume them. Character input translates LF to CR
using the existing emulator convention; exhausted character input returns
zero. Buffered line input uses the existing BDOS shim's bounded byte-read
behavior and trims a trailing LF. It does not supply terminal line editing or
wait for a later asynchronous keystroke. Use application-specific input tapes
for deterministic replay.

### Output, errors, and result fields

Output preserves every byte, including NUL, high bytes, and CR/LF. The optional
observer receives the same unsigned byte values. It runs synchronously on
the emulator's thread. Returning a promise or thenable is rejected with a
`TypeError`; observer exceptions propagate with their original identity.
Emscripten control-flow names do not convert these exceptions into guest
success. Rejected async observer promises are consumed to avoid a second
unhandled rejection.

Exceeding the combined output budget rejects with `CpmOutputLimitError`;
its `limit` property records the configured byte limit. Invalid API inputs,
module-loading errors, WASM traps, and host callback failures also reject.
These failures are distinct from a returned guest/emulator status. The API
does not return a partial filesystem result after a rejected run, although
an output observer may already have received earlier bytes.

| Result field | Meaning |
| --- | --- |
| `status` | Integer exit status; zero is normal completion; `124` marks CPU-budget exhaustion. |
| `stdout`, `stderr` | Independent `Uint8Array` byte streams. |
| `files` | Object with no prototype, mapping canonical drive/file names to copied `Uint8Array` contents. |
| `steps` | Exact number of `z80ex_step` calls performed. |
| `inputBytesRead` | Number of bytes consumed from the supplied tape. |

The shared BDOS bridge validates complete FCB, DMA, rename, and input-buffer
spans before accessing them through host pointers. Invalid spans terminate
with a nonzero status and a diagnostic. Valid spans ending at the last byte
of CP/M RAM remain supported. Console string output checks for a `$`
terminator within one complete address-space traversal, preserving valid
16-bit wraparound while preventing an unbounded host loop.

## Qualification and reproduction

The local continuation qualified the following independent checks:

| Gate | Observed local result |
| --- | --- |
| Node host/worker API and replay-harness tests | 23 tests passed, including nine generic replay-harness tests |
| Public native reference and WASM comparison cases | 55 exact cases: 29 file/BDOS cases and 26 memory-boundary cases |
| Separate private application corpus | 33 exact replays: 25 positive cases and eight retained negative controls |
| Source package | Required notices and source hashes verified; rebuilding the extracted sources reproduced the emulator JS/WASM bytes |

The public cases are minimized regression programs generated in this
repository. The application corpus remains separately maintained and is not
included in the public emulator bundle. An exact replay compares status,
stdout, stderr, and the complete resulting filesystem to an observed native
reference. It also checks the application's independent expected verdict;
the negative controls must retain their documented mismatch instead of
silently being counted as passing applications.

Reproduce the public qualification after building the package:

```sh
CPMEMU="$PWD/.obj/cpmemu-native" python3 tests/test_cpmemu_bdos_files.py -v
CPMEMU="$PWD/.obj/cpmemu-native" python3 tests/test_cpmemu_memory.py -v
python3 tests/test_cpmemu_fileio.py -v
python3 tests/test_cpmemu_wasm_build.py -v

python3 tests/cpmemu-wasm/prepare-public.py --emulator .obj/cpmemu-native
node --test tests/cpmemu-wasm/test_host.mjs tests/cpmemu-wasm/test_replay.mjs
node tests/cpmemu-wasm/replay-node.mjs \
  dist/cpmemu-wasm .obj/cpmemu-wasm-fixtures/manifest.json \
  .obj/cpmemu-wasm-node.json
```

Set `CPMEMU_WASM_DIR` when the API tests should use a bundle outside the default
`dist/cpmemu-wasm` directory. An external corpus can use the same Node replay
command with its own manifest. The harness loads and verifies every registered
asset before running a guest, snapshots the oracle bytes, and gives each run
fresh copies of its inputs.

For a browser qualification run on a Linux host:

```sh
python3 -m pip install playwright==1.62.0
python3 -m playwright install --with-deps chromium
timeout --signal=TERM --kill-after=5s 90s \
  python3 tests/cpmemu-wasm/replay-browser.py \
  --bundle dist/cpmemu-wasm \
  --manifest .obj/cpmemu-wasm-fixtures/manifest.json \
  --browser chromium --output .obj/cpmemu-wasm-browser.json
```

Select `firefox` or `webkit` to exercise the other configured engines. Keep
the external process deadline: a synchronous run in the page cannot be
stopped by the page's own timer. The harness repeats the reference cases in
both a page and a dedicated worker, compares their receipts, checks parent
responsiveness while another guest loops, terminates that worker, and verifies
a fresh worker afterward.

The [CP/M WASM workflow](../.github/workflows/cpmemu-wasm.yml) defines a fresh
SDK build, Node 22 jobs on Linux/Windows/macOS, and Chromium/Firefox/WebKit
page-and-worker jobs on Linux. A configured job is not a passing receipt.
Local results above do not claim completion of that remote matrix, mobile
device coverage, or Safari on macOS. Consult the actual run and retained
receipts for a particular revision.

## Source and license scope

The linked CPU in [Z80Ex](../third_party/z80ex/z80ex.c) includes FUSE-derived
code and is licensed under [GPL v2](../third_party/z80ex/COPYING).
The package preserves that license alongside Cowgol's
[BSD-2-Clause notice](../COPYING) and the runtime notices from the selected
SDK. `sources.tar.gz` contains the emulator/adapter sources, BIOS assembly,
Z80Ex sources and the selected assembler's complete source closure: Cowgol/C
bootstrap inputs and runtime for the default owned route, or zmac sources
for an explicitly selected reference build. Build/publication helpers are
included for both choices.
Emscripten and the host build tools remain external prerequisites.

This package is suitable for replaying the existing reference emulator's
behavior. For embedding that requires exclusively permissive dependencies,
the GPL CPU is a separate dependency decision; use the
[BSD application runner](brickwright-wasm.md#portable-application-runner)
for Cowgol programs already compiled to WASM, or qualify a separate CPU
implementation for native COM execution. Native application source and
binary licenses remain those of their authors; they are not changed by the
emulator package.
