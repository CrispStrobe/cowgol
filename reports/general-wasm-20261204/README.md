# General Wasm package qualification

These two ZIPs were built from a clean checkout of Cowgol
`63e264b5d8b7ba8f18d81b9b2fd9f51f57338ce1` with Emscripten 3.1.64
`a1fe3902bf73a3802eae0357d273d0e37ea79898`. They preserve the complete
catalog package contents. The replay archives use a fixed ZIP timestamp,
sorted names and mode 0644. GitHub Actions assigns its own outer ZIP metadata.

The catalog verifier checked all 14 compiler-package files and all nine files
of each application. The checker resolved the 40 distinct SDK inputs
through upstream compiler-rt/Emscripten library recipes and checked each
source file's SHA-256. The applications passed six portable host runs and
two independent Node/WASI runs. The actual packaged frontend, backend and
linker compiled and ran the two generated programs and recovered from a
failed source. The machine-readable result records both archive hashes and
the expected application output.

Use the verifier from the producing checkout.

```sh
rev=63e264b5d8b7ba8f18d81b9b2fd9f51f57338ce1
python3 scripts/verify-brickwright-artifacts.py /downloads/cowgol-wasm-compiler-tools.zip \
    --target wasm-tools --source-commit "$rev"
python3 scripts/verify-brickwright-artifacts.py /downloads/cowgol-wasm32-targets.zip \
    --target wasm32-wasi --target wasm32-brickwright --source-commit "$rev"
```

The original Actions upload and a versioned release have separate identities.

Both ZIPs were downloaded again from immutable GitHub evidence commit
`3c41164c74081fc48db929833b5ee9a2c25e8e54`. Their SHA-256 values matched.
The downloaded bundles passed complete catalog verification. After extraction
into a fresh location containing spaces, both compiled applications ran again,
and the downloaded compiler modules produced and ran the two reference programs.

## Source selection in the shipped JavaScript

Each of the three generated compiler loaders selected the same 57 JavaScript
library symbols from 11 SDK source files. The emitter read four top-level
templates and 12 additional files through active include directives in those
templates or selected libraries. This gives 27 distinct SDK source files.
Twenty-six carry an explicit MIT header. For `postamble_modularize.js` the
record refers to the original SDK licence shipped as `COPYING.emscripten`.
The [per-loader inventory](js-glue.json) lists the symbol owners, include
edges, paths, SHA-256 and Git blob IDs, and all six final JS/Wasm hashes.
All 27 source files and the three traced compiler modules matched the Git
blobs in [Emscripten 3.1.64](https://github.com/emscripten-core/emscripten/tree/a1fe3902bf73a3802eae0357d273d0e37ea79898/src).

The replay observes SDK registration, emission and preprocessing in a temporary
copy. It rebuilds the three stages through the normal Cowgol producer and
requires all six resulting files to be byte-identical to the extracted
compiler ZIP. It also verifies the complete result against the saved inventory.

```sh
python3 reports/general-wasm-20261204/trace-js-glue.py \
    --emscripten "$EMSDK/upstream/emscripten" \
    --compiler-package "$EXTRACTED_COMPILER_PACKAGE" --output /tmp/cowgol-js-glue.json
```

The selection is recorded before JavaScript optimization. An active include
may contribute comments or code subsequently removed. Generated wrappers
and the minifier's rewrites have no per-byte source map in this report.
The separate Cowgol compiler host and both application host/worker pairs
are copied directly from the repository; their paths and package SHA-256
values are recorded in [the host comparison](cowgol-hosts.json).


The [combined producer replay](official-release-replay.json) rebuilt all three
packages at clean Cowgol source `e4a7af9f13c61ca5c15f8c269361f6a3a89ec5e0`
with the official activated 3.1.64 SDK. All five Wasm files and three generated
JavaScript loaders matched the retained download bytes. The host executed both
applications, the three compiler stages compiled the greeting and array examples
and the emitted programs produced their expected output. The source trace also
matched the saved inventory using the SDK's original configuration.
