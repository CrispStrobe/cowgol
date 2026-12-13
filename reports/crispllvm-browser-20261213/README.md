# Browser-only Cowgol to CrispLLVM WASI — 13 December 2026

This continuation starts from aligned `main` and `master` at
[`34ea31999d38d7817715491d8b9332bbc24b77bf`](https://github.com/CrispStrobe/cowgol/commit/34ea31999d38d7817715491d8b9332bbc24b77bf),
after the ACK and native-source CrispLLVM integration in
[PR #121](https://github.com/CrispStrobe/cowgol/pull/121).

## Delivered contract

The packaged `compileCowgolWasi` API composes the actual Wasm Cowgol frontend,
backend and linker with the pinned CrispLLVM 0.6.0 Wasm Clang and LLD. All five
stages run without a native compiler subprocess or compilation server. The
original Cowgol program becomes a WASI command using the embedded-console
runtime, explicit C language/arithmetic flags, a fixed 16 MiB memory and a
64 KiB C stack. Typed host callbacks are outside this pilot.

The owned-worker API terminates a fresh worker on cancellation, deadline,
replacement or disposal. Cancellation remains effective during asynchronous
Node termination. Request snapshots include mutable byte buffers, include
order and configuration. The input envelope permits 64 files including the
main source, 1 MiB per file, 4 MiB aggregate UTF-8 bytes and 64 include paths.
It is checked before copying binary inputs or starting a worker.

The native CLI separately stages its bootstrap cache before discovering
transitive includes. Persistent cache destinations cannot overwrite source,
headers, provider/package inputs or other cache entries. The Wasm validator
now checks `_start: () -> void` and refuses automatic start sections.

See the [consumer guide](../../doc/toolchain-integration.md#compile-original-cowgol-entirely-in-a-worker)
for the API, trusted-loader boundary, request limits and runtime exclusions.

## Supplementary local evidence

The original [development receipt](node-development.json) preserves its exact
source, compiler and wrapper hashes. It uses the clean Cowgol compiler artifact
from [run 49120815702](https://github.com/CrispStrobe/cowgol/actions/runs/49120815702),
artifact `16678897928`, with archive SHA-256
`8168334d668ab1511ebc19ca3a6c1e0ff5ec9d8ea270a49a3eb100d1887f91ce`.
Its source is the intake revision above; its manifest SHA-256 is
`fe3ee4d9b61b50424688881c822098a385ffd071d0e6f4fe924f22fb635b1230`.
Current composition modules were loaded explicitly from the development
checkout, without modifying that archived package.

On Linux x64 with Node 24.24.0, this run passed:

- 32 complete source-to-WASI builds and executions in the direct context and
  32 in a worker, with exact native-generated C comparisons.
- 7,008 independently expected arithmetic rows in each context, or 14,016
  across both, including signed/unsigned 8/16/32/64-bit division/remainder.
- 30 independent native C executions used as reference evidence.
- Seven compiler/failure/snapshot controls per context and eight worker
  lifecycle controls: 22 controls in total.

The shared host had limited available memory. Two earlier attempts were killed
with status 137 and supply no pass evidence. The successful run records
`--max-old-space-size=192 --expose-gc --liftoff-only --wasm-lazy-compilation`.
It is supplementary Node 24 development evidence, not the declared Node 22
host qualification. Its compiler wrapper precedes the final input-limit
addition and its harness precedes small receipt/readiness corrections; those
exact historical hashes remain visible rather than being relabeled as the
final implementation. The focused final limits and lifecycle tests pass
separately; the hosted gate must rebuild and test the complete current tree.

Local Chromium could not start because its installed launcher lacked the
browser binary. No local browser pass is claimed. The hosted jobs install
the pinned Playwright 1.62.0 engines.

The separate [native-source regression receipt](native-local.json) covers the
final validator and cache-preservation implementation. All its recorded source
hashes match the current files. With the same explicitly recorded local Node
engine flags, it passed 26 WASI executions, 24 independent native-C comparisons,
7,008 arithmetic oracle rows and 26 controls. Six new control groups cover
cache/source and source-symlink collisions, actual transitive includes,
provider inputs, package symlinks, aliased cache entries and successful cache
reuse with executable modes preserved. The final focused suites passed 26
worker/limit/command-contract/reference-integrity tests; package contract, package build and target
catalog suites passed 17, six and three tests respectively with the declared
reference host compiler and pinned build-metadata provider.

## Hosted acceptance gate

The [CrispLLVM workflow](../../.github/workflows/crispllvm.yml) builds Cowgol's
compiler package freshly with pinned Emscripten 3.1.64, checks the complete
manifest against the exact clean checked-out source, and downloads the pinned
CrispLLVM release archive. It then runs the native-source regression and the
portable pipeline. The same verified compiler/supplier payloads and native
reference are transferred to Node 22 on Windows and macOS and to Chromium,
Firefox and WebKit pages and workers.

Portable fixtures cover console text and bytes, EOF, exit, fixed-width
arithmetic, pointers, heap exhaustion, source-local and explicitly ordered
includes, and a custom arena. Errors exercise invalid Cowgol, absent includes,
C compilation, missing callbacks, invalid profile/configuration, snapshots and
concurrent isolation. Browser compilation and guest execution run after
preloading both packages with all browser-context requests denied and counted.
Each page/worker execution window must finish with zero attempted requests;
service workers are disabled. Package loading for the separate lifecycle
controls remains online. Reference validation requires all 16 source fixtures,
the current independently regenerated arithmetic cases, both oracle source
hashes, all 16 native C artifacts and exactly 30 successful native executions.
Truncated or substituted reference inventories fail before compiler loading.
Owned-worker
lifecycle controls additionally check cancellation, deadline, supersession,
dispose and fresh recovery.

Acceptance requires every executed job in this workflow and the normal
repository checks to pass. A queued job, skipped opt-in job or incomplete local
run is not acceptance. Hosted run identities and original JSON receipts are
added after the complete matrix has passed.

## Reproduction

```sh
node --test tests/crispllvm/test-wasi-contract.mjs tests/crispllvm/test-portable-worker.mjs tests/crispllvm/test-portable-reference.mjs
make brickwright/wasm-tools
node tests/crispllvm/qualify.mjs --package /path/to/crispllvm \
  --bootstrap-cc cc --output .obj/crispllvm/native.json
node tests/crispllvm/qualify-portable.mjs \
  --cowgol dist/brickwright/wasm-tools --package /path/to/crispllvm \
  --bootstrap-cc cc --output .obj/crispllvm/portable-node.json
python3 tests/crispllvm/qualify-portable-browser.py \
  --cowgol dist/brickwright/wasm-tools --package /path/to/crispllvm \
  --reference .obj/crispllvm/portable-reference.json \
  --browser chromium --output .obj/crispllvm/chromium.json
```

Repeat the last command with `firefox` and `webkit`. The Node consumer can use
`--reference .obj/crispllvm/portable-reference.json` to compare against the
producer's native oracle without invoking a native compiler on that host.
Each gate writes a separate source-bound receipt and fails on a missing tool,
unexpected compiler/runtime error, mismatched source or incorrect result.

## Remaining work

This is the C02 WASI-command pilot. Typed host callbacks, an immutable versioned
combined distribution and real Brickwright consumer adoption remain open.
Firmware, physical-board qualification, wider ACK EM models and existing
runtime-redistribution tasks retain their own separate roadmap contracts.
