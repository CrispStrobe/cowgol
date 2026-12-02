# Portable CP/M compilation and the existing Brickwright Z80 machine

`compileCowgolCpm` compiles Cowgol source to a complete native CP/M COM image
inside Node, a browser page, or a dedicated worker. The same package provides
`runCowgolCpm`, which loads that COM through `bw-board`'s existing bootable
CP/M system. No compiler service is involved in either operation.

The frontend, target backend, linker and assembler run as WebAssembly. The
resulting COM contains Z80 or 8080 instructions and executes on the existing
JavaScript Z80 core. A COM image is not an application WASM module.

This promotes the native CP/M stage selection already implemented by
Brickwright's offline compiler into a reusable package owned by Cowgol. It
rebuilds the current source compiler instead of reusing Brickwright's older
compiler payload. The source attribution is retained in
[`COPYING.brickwright`](../rt/cpm-wasm/COPYING.brickwright).

## Build the package

Requirements: Python 3, GNU Make, Ninja, C/C++, Lua, Flex, gpp, moreutils
(`chronic`) and Emscripten. CI pins **Emscripten 3.1.64**.

```sh
python3 scripts/build-cpm-wasm-tools.py --output-dir dist/cpm-wasm-tools
python3 tests/cpm-wasm/verify-bundle.py dist/cpm-wasm-tools
```

`--emcc`, `--emxx`, `--emscripten-root`, `--make`, and `--jobs` select build
tools. `--memory-size` and `--stack-size` select fixed per-tool linear memory
and stack sizes; defaults are **64 MiB** and **1 MiB**. The compiled program
still has the CP/M machine's 64 KiB address space and native stack/workspace
contract.

The builder copies its source inputs, regenerates native tools in that
snapshot through `make cpm-package-inputs`, compiles the generated C to WASM, and finishes all
payloads before replacing existing files. A failed build preserves the previous
package. Destination preflight rejects directory conflicts and aliases of
source or notice files. Individual replacements are atomic; the complete
directory is not a crash-atomic transaction.

The normal package contains seven ES-module/WASM pairs (`cowfe-16bit`, `cowbe-z80`,
`cowbe-8080`, `cowlink-ncpmz`, `cowlink-ncpm`, `cowasm-8080`, `cowasm-z80`),
`cowgol-cpm.mjs`,
`board-host.mjs`, runtime headers/objects in `runtime.json`, component notices,
a prepared-input source archive, and a manifest. Its manifest records the
source revision, dirty/change flags, original-input hashes, generated-input
hashes, every payload's size and SHA-256, and the assembler selection for
each target. Both owned assemblers are generated from the same source
snapshot as the other Cowgol stages. The verifier checks this selection in
both the public manifest and the prepared-source build configuration.
The production snapshot contains Lemon and the compiler generator, with all
optional emulator and zmac source trees absent. The default source archive
contains no zmac implementation, Bison parser, or reference entry point.

The machine modules and CP/M/BIOS images are explicit caller inputs. The
repository's existing 23 catalog targets remain unchanged; this package has
its own builder and workflow.

## Explicit optional reference package

Reference and legacy build paths remain supported. Request them deliberately:

```sh
python3 scripts/build-cpm-wasm-tools.py --include-zmac-reference
python3 tests/cpm-wasm/verify-bundle.py dist/cpm-wasm-reference --package-variant reference
```

This selects `packageVariant: "reference"`, uses a separate default output
folder, and additionally requires Bison. It includes zmac, its exact historical
notices and generated-parser exception, plus `cowgol-cpm-reference.mjs`.
Import that entry point and select `assembler: 'zmac'` to run a comparison:

```js
import { compileCowgolCpm } from './cpm-wasm-reference/cowgol-cpm-reference.mjs';
const result = await compileCowgolCpm(source, { target: 'cpmz80', assembler: 'zmac' });
```

The normal `cowgol-cpm.mjs` entry has no import of zmac. It rejects a zmac
request before loading any tool unless an explicit `referenceAssemblers.zmac`
factory is supplied. Hosts managing their own optional downloads may use that
factory with `loadWasm`; ordinary callers need only the seven owned tools.
There is no automatic reference download or fallback. A reference package
cannot be relabelled as production or overlaid with production output while
leaving stale reference files: the verifier and publication preflight reject it.

## Compile in a browser or worker

Serve the package files together:

```js
import { compileCowgolCpm } from './cpm-wasm-tools/cowgol-cpm.mjs';

const compiled = await compileCowgolCpm(
  'include "cowgol.coh"; print("Hello from Cowgol!\\n");',
  { target: 'cpmz80' }
);
console.log(compiled.com, compiled.memory);
```

Tool modules load their adjacent WASM files; the adapter fetches adjacent
`runtime.json`. An asset manager can supply `runtime` and `loadWasm(name)`.
Loading is asynchronous; tool execution is synchronous. Use a dedicated worker
for responsive UI, and terminate that worker for cancellation. A timer on the
executing thread cannot interrupt the compiler or CPU loop. Start a fresh
worker for the next request.

### Compiler options and result

| Option | Contract |
| --- | --- |
| `target` | `cpmz80` (default) or `cpm8080`. The latter produces 8080-compatible code; qualification uses the existing Z80 CPU. |
| `assembler` | `cowasm8080` (default for `cpm8080`), `cowasmz80` (default for `cpmz80`), or explicit `zmac` with the optional reference entry point/provider for either target's reference comparison or legacy inline-assembly dialect. Selecting an owned assembler for the other architecture is rejected. |
| `referenceAssemblers` | Explicit optional provider map `{zmac: factory}`; absent by default. Captured before asynchronous loading. |
| `filename` | Canonical relative project path, default `program.cow`. |
| `files` | Extra project paths mapped to strings or `Uint8Array` bytes. The main filename cannot also appear here. |
| `includeDirs` | Relative project directories, searched in caller order after the main source directory. |
| `runtime` | Parsed package `runtime.json`; fetched beside the adapter when omitted. |
| `loadWasm(name)` | Optional synchronous/asynchronous provider of tool bytes; names match the selected variant's tool basenames; the owned assemblers request `cowasm-8080` or `cowasm-z80`. |
| `tpaEnd` | Exclusive transient-area ceiling, default `0xe400`, range `0x200..0xff00`. It must fit the consuming machine. |
| `maxOutputBytes` | Combined diagnostic stdout/stderr limit across compilation; default 16 MiB. |
| `maxArtifactBytes` | Maximum size of each intermediate file; default 16 MiB. |

Include precedence is main source directory, explicit include directories,
project root, target runtime, common runtime. Source-local headers can override
bundled headers. Normal local compiler features, including inline target
assembly, remain available; the hosted service's header whitelist is not
imposed on this local API.

Supplied options, project bytes and runtime files are copied before the first
asynchronous wait. Loader bytes are copied on receipt. Each stage has fresh
memory and MEMFS, with `/work` inputs and `/out` intermediates. Only named
outputs cross stage boundaries. No native filesystem is mounted.

The result contains `com`, `assembly`, `listing`, `target`, `assembler`,
`layout`, `memory`, and per-stage `diagnostics` records (`stage`, `status`, `stdout`, `stderr`).
`CowgolCpmCompileError` identifies the producing stage on failure; the output
limit uses `CowgolCpmOutputLimitError`. Loader failures propagate to the caller.
A nonzero tool status or missing/empty intermediate cannot return a successful
artifact. Guest compiler failures do not change Node's process exit code.
`layout` is the validated `cowasm-layout-v1` JSON object for owned assembly
and `null` for zmac. The owned stage is named `cowasm-8080` or `cowasm-z80`
in diagnostics, matching the target. An architecture mismatch is rejected.

Both routes validate complete loaded COM size, startup SP, `TOP`, the native
linker's 128-byte stack/workspace layout, and eight bytes for the allocator
header below the TPA ceiling. The owned route binds every JSON layout field
to the actual bytes and linker layout, rejecting duplicate or unexpected
metadata members. The zmac route retains its unique-listing-symbol check.
Like `compile-retro.py`, both accept unused assembler bytes after `TOP` while
rejecting truncated live code. There is no automatic assembler fallback; an
unsupported inline-assembly dialect produces an explicit error.

## Compile and execute in Node

This example assumes a `bw-board` checkout beside the script:

```js
import { readFile, writeFile } from 'node:fs/promises';
import { compileCowgolCpm } from './dist/cpm-wasm-tools/cowgol-cpm.mjs';
import { runCowgolCpm } from './dist/cpm-wasm-tools/board-host.mjs';
import { Z80Machine, CPM64K } from './bw-board/src/z80-machine.js';
import { createCpmSystem } from './bw-board/src/cpm-system.js';

const bundle = new URL('./dist/cpm-wasm-tools/', import.meta.url);
const runtime = JSON.parse(await readFile(new URL('runtime.json', bundle), 'utf8'));
const compiled = await compileCowgolCpm(
  'include "cowgol.coh"; print("Hello, CP/M!\\n");',
  {
    target: 'cpm8080', runtime,
    loadWasm: name => readFile(new URL(name + '.wasm', bundle)),
  }
);
await writeFile('program.com', compiled.com);

const result = runCowgolCpm(compiled.com, {
  createCpmSystem, Z80Machine, CPM64K,
  ccpBdos: await readFile(new URL('./bw-board/roms/cpm/cpm22-64k.bin', import.meta.url)),
  bios: await readFile(new URL('./bw-board/roms/cpm/bios.bin', import.meta.url)),
  stdin: '', argv: [], files: {},
});
process.stdout.write(result.programStdout);
console.log('Completed CP/M warm boot:', result.completed);
```

### Existing-machine options and result

`runCowgolCpm(com, options)` constructs a fresh machine/disk. The caller supplies
`createCpmSystem`, `Z80Machine`, `CPM64K`, `ccpBdos`, and `bios`. Other options:

| Option | Contract |
| --- | --- |
| `programName` | ASCII 8.3 COM filename, default `COWGOL.COM`; cannot shadow a CCP builtin. |
| `argv` | Printable ASCII command arguments. The complete command, including the program name, must fit the CCP's 127-byte input buffer. |
| `stdin` | Buffered string or bytes, queued only after the loader enters the guest; maximum 1 MiB. |
| `files` | Object or `Map` of drive-A filenames to strings or bytes. Duplicate canonical names and disk/directory overflow are rejected. |
| `maxSteps` | Shared cold-boot/loading/guest/warm-boot budget; default 100 million CPU steps. |
| `maxOutputBytes` | Complete console transcript limit; default 16 MiB. |
| `onOutput(byte)` | Synchronous observer of each unsigned console byte; exceptions propagate and thenables are rejected. |

Completion requires guest entry at `0x0100`, a subsequent BIOS warm boot, then
idle BIOS console input. The adapter decodes the supplied BIOS jump table;
it verifies the relevant BIOS executable code, observes pristine CCP/BDOS
reentry and checks that the final console call returns to the OS. Printing
`A>` or patching WBOOT to return to guest code cannot fake completion. Unused
guest input is drained at warm boot so it cannot become a second shell command.

The result reports `completed`, `reason`, `guestStarted`, `warmBooted`, total
and guest step counts, input consumption, the actual command tail, full raw
`stdout`, guest-only `programStdout`, and an independent complete `disk`
snapshot. `programStdout` includes guest-requested input echo. Disk padding,
extents and empty-file representation retain the existing `bw-board`/CP/M
behavior; original file lengths before 128-byte record padding are not inferred.
The supplied BIOS's console-input routine uses CP/M's seven-bit character
behavior; high input bits are not preserved as a transparent binary stream.

CP/M warm boot supplies no numeric application exit code. Application checks
must inspect output and files as appropriate. `CowgolCpmRunError` identifies
step/output exhaustion, CPU halt, failed program entry or a machine-ABI
mismatch, with the observed phase and output. Hardware execution is not claimed.

The continuation also repairs the existing board BIOS's page-zero vector in
[bw-board PR #814](https://github.com/CrispStrobe/bw-board/pull/814). Its fixed
implementation is `23eba2a2`, integrated at `7deea79d`; the loaded CP/M modules
and ROMs match between those identities. The [qualification report](wasm-cpm-board-20261130.md)
distinguishes the six-platform baseline-machine matrix from the additional
Node/Firefox and application checks against the corrected BIOS.

Routine package qualification now pins
`7ae919fdd9c88901617d0379bb537152154868de` in all three board checkouts.
Its 17 imported modules, configuration and ROM files match BIOS merge
`7deea79d756af130ac8ec44c1a52b140a44eeb70` byte for byte; the later controller
display changes do not enter this dependency closure. Compared with the old
routine pin, only `bios.bin` changes in that closure: byte 137 becomes `03h`
instead of `46h`, publishing the WBOOT jump-table slot rather than the
implementation address. The
[P01 closure receipt](../reports/p01-bios-20261130/board-closure.json) records
every input hash. These identity checks do not replace execution receipts.

## Qualification and reconstruction

The [workflow](../.github/workflows/wasm-cpm-board.yml) builds one package and
tests that payload with Node on Linux, Windows and macOS and with Chromium,
Firefox and WebKit pages/workers. Native references compile the same sources
with `compile-retro.py`; each portable COM must match byte for byte before
executing. Machine and source identities are preserved in JSON receipts.

The fixtures cover arithmetic, arrays/pointers, source/explicit include
precedence, command input and real BDOS disk writes. Additional checks cover
failed-build recovery, concurrency, mutation during asset loading, output
bounds, fake-prompt loops, entered-guest cancellation, parent responsiveness
and fresh-worker recovery. The disk oracle independently reads directory
extents and records from the resulting disk.

Every Node process, browser page and dedicated-worker qualification also
runs the same hand-encoded BIOS witness independently of the compiler. It
derives CONIN/CONOUT from page zero, checks exact seven-bit echo and actual
warm boot, and checks both cold and warm vectors. A negative control changes
the single repaired BIOS operand back to its historical value: the witness
must enter the guest, produce no program output, and fail the BIOS-integrity
check instead of completing. A subsequent fresh machine must still pass.
The JSON `biosVector` receipt binds those observations to COM, CCP/BDOS and
corrected/reverted BIOS hashes. The build job additionally runs the upstream
four-test serial/VDP BIOS-vector suite; only the serial BIOS is used by this
portable compiler package matrix.

```sh
BW_BOARD_ROOT=/path/to/bw-board node --test \
  tests/cpm-wasm/test_compiler_host.mjs tests/cpm-wasm/test_board_host.mjs
python3 tests/test_cpm_wasm_tools_build.py -v
python3 tests/cpm-wasm/prepare-native.py --board /path/to/bw-board
node tests/cpm-wasm/qualify-node.mjs dist/cpm-wasm-tools /path/to/bw-board \
  .obj/cpm-wasm-native/manifest.json .obj/cpm-wasm-node.json
python3 -m pip install playwright==1.62.0
python3 -m playwright install --with-deps chromium
python3 tests/cpm-wasm/qualify-browser.py --bundle dist/cpm-wasm-tools \
  --board /path/to/bw-board --manifest .obj/cpm-wasm-native/manifest.json \
  --browser chromium --output .obj/cpm-wasm-chromium.json
```

Extract `sources.tar.gz` in a fresh directory, enter `cowgol-cpm-wasm-inputs`,
and run `python3 rebuild.py --emcc /path/to/emcc --emxx /path/to/em++ -o ../payload`.
The standalone rebuilder requires a new or empty output directory. Failed
reconstruction can leave partial files in that directory; the main package
builder provides the staged replacement of an existing package.
The archive contains exact prepared C/C++ inputs, not the full original
Cowgol repository. Native source regeneration uses the pinned checkout and the
main builder. Original build-source hashes and prepared-input hashes are
separate manifest fields. Observed results belong to the exact producer in
their receipts; workflow configuration alone is not evidence of a pass.

## Component boundaries and following work

Cowgol sources retain BSD-2-Clause; the adapted Brickwright pipeline retains
BSD-3-Clause. The optional reference variant includes zmac's historical notice unchanged; it must not be
relabeled as an unqualified BSD/MIT grant. Emscripten runtime components and
the existing machine/OS assets retain their own notices.

The GPL Z80Ex package remains an optional reference executor. This route uses
the existing `bw-board` Z80 machine and real CP/M loader. Browser-only Cowgol
source to an application WASM module still needs a C-to-WASM compiler.
The owned assemblers now serve both reusable CP/M routes by default. The
explicit reference/legacy-dialect choice uses the separately requested reference package. This does not resolve its
earlier-author authority or the complete linked SDK notice closure.
Updating Brickwright's currently pinned offline payload remains the separate
P02 consumer integration increment. See the [A02 scope](a02-adoption.md).
