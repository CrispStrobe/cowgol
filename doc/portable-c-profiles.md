# Explicit profiles for the portable C compiler

`compileCowgolProfile` runs Cowgol's existing C frontend, backend and linker
inside WebAssembly, then assembles the selected standalone C runtime. It
returns **C source**. A suitable C compiler/linker remains the next stage;
this API does not produce a native executable, firmware image or application
WASM. The original `compileCowgol` continues returning raw C beginning with
`#include "cowgol.h"`, with its existing project-root include behavior.

This is the bounded C01 API increment. D03's complete per-payload source and
license closure remains separate work; later board profiles are not enabled
merely because their native drivers exist.

## Browser or dedicated worker

Build the usual `make brickwright/wasm-tools` target and serve its files
together. Both APIs are exported by the same `cowgol.mjs` adapter:

```js
import { compileCowgolProfile, cowgolProfile } from './wasm-tools/cowgol.mjs';

const result = await compileCowgolProfile(`
  include "cowgol.coh";
  include "brickwright.coh";
  bw_print_text("Hello from Cowgol");
`, {
  profile: 'embedded-console',
  configuration: {ramSize: 4096},
});

console.log(result.c);                  // complete standalone C translation unit
console.log(result.contract);           // effective model and runtime settings
console.log(cowgolProfile('host'));     // inspect defaults without compilation
```

`runtime`, `loadWasm`, `files` and `filename` retain the existing loader and
project-file inputs. In Node, pass the parsed `runtime.json` and a `loadWasm`
function returning each tool's bytes, as for `compileCowgol`. No worker is
created automatically. Each compiler stage receives a fresh instance and
filesystem, including after a failed compilation. Put potentially slow
compilation in an owned worker and enforce its lifetime from the parent.
Filename, configuration, include directories, project bytes and loader are
snapshotted when the request starts. Supplied runtime files are also copied
before the first asynchronous yield; fetched runtime files are copied when
the response arrives. Editing these objects later cannot change the pending
request or its returned contract.

## Profile and configuration contract

The only accepted `profile` values are `host` (the default) and
`embedded-console`. A profile name such as `arduino-uno`, `riscv32`, `wasm32`
or `rp2040` is rejected. Those routes need their own runtime, compiler and
machine contracts before they can be enabled here.

| Configuration field | `host` default | `embedded-console` default | Meaning |
| --- | --- | --- | --- |
| `model` | `cgen64-le` | `cgen64-le` | Fixed backend model; other models are rejected. |
| `ramSize` | 4,194,304 | 65,536 | LOMEM/HIMEM arena bytes; a positive safe integer multiple of eight. |
| `noMain` | `false` | `false` | If true, the embedding C host supplies the entry point and calls `cmain()` once. |
| `noPosix` | `false` | required `true` | Omit POSIX headers; the program cannot use the POSIX `file.coh` API. |
| `noArgs` | `false` | required `true` | Use a safe empty argument table and `main(void)`, without argv allocation. |
| `withBrickwright` | `false` | required `true` | Include typed callback declarations in the standalone translation unit. |

Configuration fields other than these are rejected. Boolean fields must be
booleans. Explicitly requesting `false` for a required embedded-console
flag is rejected, so a caller cannot accidentally request a contradictory
runtime. The native driver forces these flags for that profile. An explicit
`ramSize` or `noMain` may be combined with either profile.

The backend has 64-bit **Cowgol logical pointer slots** and 8/16/32/64-bit
integer storage. This does not claim that the final C machine has 64-bit
pointers: the runtime also accommodates smaller native pointers. The selected
runtime requires little-endian C execution; the header rejects big-endian
builds. `ramSize` controls the LOMEM/HIMEM arena. The cgen `malloc.coh`
implementation still calls C `calloc`/`free`; the arena size is **not** a C
heap quota or an enlarged compiler object/workspace limit.

Host C supplies normal standard-C console I/O. By default it also supplies
POSIX file headers and command-line arguments. With `noMain: true` and
`noArgs: false`, the embedding host must initialize `global_argv` before
calling `cmain`; `noArgs: true` supplies the empty table instead.

The embedded-console runtime implements only `cowgol_bw_print_text` and
`cowgol_bw_print_number` through C `putchar`, including signed int32 limits.
It declares the remaining typed callbacks but supplies no GPIO, graphics,
clock or input implementation for them. A used callback without a real
embedding implementation fails at C link time. JavaScript callback functions
are not embedded into the generated C.

## Include search order

`filename` is a relative project path, default `program.cow`. `files` maps
relative paths to additional source/header contents. `includePaths` is an
array of relative project directories; `'.'` explicitly names the project
root. Absolute paths, empty path components and traversal are rejected.

```js
const result = await compileCowgolProfile(source, {
  filename: 'src/main.cow',
  files: {
    'src/local.coh': 'const localAnswer := 11;',
    'lib/answer.coh': 'const answer := 42;',
  },
  includePaths: ['lib', '.'],
  profile: 'host',
});
```

The effective order is the source directory, explicit directories in caller
order, `rt/cgen`, then the common `rt`. The returned `includeOrder` records
their virtual absolute paths. Cowfe implicitly prepends its working directory
to its `-I` list; this API binds that directory to the source directory. Native
parity therefore uses `scripts/compile.py` from that same source directory.
The legacy raw API keeps its working directory at the project root.

Each source is compiled separately. Project files cannot replace sibling
compiler output files because they occupy a separate `/work` subtree.
Cowgol permits native `@asm` emission; these compilation APIs are not a
sandbox for executing untrusted generated C.

## Qualification and reproduction

The shared scenarios cover signed arithmetic, pointer/array operations,
logical widths, zeroed allocation larger than the selected arena, command
arguments, stdin, include priority, signed console limits, empty arguments,
host entry points, typed callback input/results, and missing callback linkage.
They also reject unsupported models/profiles/configuration and confirm fresh
state after compiler/include failure. The legacy raw API is checked alongside
the new API.

```sh
make brickwright/wasm-tools
node tests/brickwright-wasm/test_compiler_profiles.mjs \
  dist/brickwright/wasm-tools .obj/profile-results
python3 tests/brickwright-wasm/verify_compiler_profile_outputs.py .obj/profile-results

python3 tests/brickwright-wasm/test_compiler_profiles_browser.py \
  dist/brickwright/wasm-tools --browser chromium --output .obj/profile-chromium
python3 tests/brickwright-wasm/verify_compiler_profile_outputs.py .obj/profile-chromium
```

The verifier requires exact bytes against native-driver C for all nine
fixtures, then executes eight with independent output/status expectations and
requires the ninth to fail linking its absent callback. Browser tests compile
the same scenarios in both a page and a dedicated worker and compare exact C.
The final-stage verifier rejects incomplete or modified artifact fixture
definitions against the checked-in scenarios before compiling anything.
Seven mutation controls check text/binary files, filename, configuration,
loader, runtime and include-directory snapshots while a request is pending.

The [portable profile workflow](../.github/workflows/wasm-cgen-profiles.yml)
builds one package with pinned Emscripten 3.1.64, verifies it on Node 22
Linux/Windows/macOS, and passes the same payload to Chromium/Firefox/WebKit
on Linux. Node hosts must match the producer's exact C bytes. Native C
compilation/execution is required on Linux and macOS; Windows qualifies the
WASM compiler and produced C bytes only, without claiming native Windows
POSIX execution. A successful configured workflow is distinct from an
observed run; the [C01 report](../reports/c01-profiles-20261130/README.md)
records actual environments and outstanding hosted gates.
