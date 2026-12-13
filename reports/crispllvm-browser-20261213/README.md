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

## Hosted results and integration

[PR #122](https://github.com/CrispStrobe/cowgol/pull/122) integrated the pilot at
[`d84807e58510edc3942f9ed76365ed1fcec9d497`](https://github.com/CrispStrobe/cowgol/commit/d84807e58510edc3942f9ed76365ed1fcec9d497).
The tested branch head `8fef324fe15f11cfb0cd15e5b6b09bb026c685d4`, hosted merge
snapshot `d20df150150b856db480c08445b4f6d33b324ce7` and integration commit all
have exactly the same tree, `4130c4412e92e17df1b9db18244c9ec0470887d1`.
This later evidence-only follow-up preserves those producer identities; it
changes reports and Markdown status only. It does not claim another compiler
qualification on the evidence commit.

All six jobs in [CrispLLVM run 49129686710](https://github.com/CrispStrobe/cowgol/actions/runs/49129686710)
passed without a retry. The ordinary [C/C++](https://github.com/CrispStrobe/cowgol/actions/runs/49129953623),
[C bridge](https://github.com/CrispStrobe/cowgol/actions/runs/49129953598) and
[isolated core/bootstrap](https://github.com/CrispStrobe/cowgol/actions/runs/49129686923)
gates also passed: **12 executed passing jobs** in total. Opt-in skips and
superseded cancelled runs are excluded from this count.

| Original receipt | Qualified execution | Additional checks |
| --- | --- | --- |
| [Linux Node 22.23.5](node-linux-hosted.json) | 32 direct + 32 worker executions | 7,008 arithmetic rows per surface; 22 controls |
| [Windows Node 22.23.5](node-windows-hosted.json) | 32 direct + 32 worker executions | Exact Linux result equality; 7,008 arithmetic rows per surface; 22 controls |
| [Intel macOS Node 22.23.5](node-macos-hosted.json) | 32 direct + 32 worker executions | Exact Linux result equality; 7,008 arithmetic rows per surface; 22 controls |
| [Chromium 151.0.7922.34](chromium-hosted.json) | 24 page + 24 worker executions | 22 controls; zero requests in each preloaded execution window |
| [Firefox 153.0](firefox-hosted.json) | 24 page + 24 worker executions | Same exact browser results; 22 controls; zero requests |
| [Playwright WebKit 26.5](webkit-hosted.json) | 24 page + 24 worker executions | Same exact browser results; 22 controls; zero requests |
| [Native-source bridge](native-hosted.json) | 26 WASI executions | 24 native C comparisons; 7,008 arithmetic rows; 26 controls |

The three Node hosts are x64 and use ordinary engine settings. The portable
matrix contains **336 successful source builds and executions**, with seven
semantic controls per surface and eight lifecycle controls per host/engine.
All browser result records equal the corresponding Node semantic subset.
The large division corpus is a Node/native qualification: its 3,504 independent
oracle rows run at both optimization levels, producing 7,008 checked rows per
surface. Browser fixtures still exercise ordinary arithmetic, but do not run
that full oracle corpus. Windows and macOS consume the Linux-produced native
reference rather than invoking a native C compiler locally.

Browser qualification uses Playwright engines on Linux. It does not establish
Safari, iOS, Android or Apple Silicon device qualification. Offline proof
covers compilation and execution after package preload. Separate lifecycle
loads remain online; fresh offline installation/cache recovery remains outside
this pilot.

The [machine-readable audit](hosted-audit.json) records jobs, archive IDs,
SHA-256 digests, original-member identities and preserved-file hashes. All nine
downloaded archives match their original API digests and sizes. Every one of
the 18 payloads in the [compiler manifest](cowgol-compiler-manifest.json) was
verified, as were the [Wasm link inputs](cowgol-wasm-link-inputs.json) and exact
runtime/harness sources. The supplier remains published CrispLLVM 0.6.0 with
the original archive and manifest pins; its separate transfer archive was
validated by the hosted producer/loaders and was not downloaded again for this
audit.

The complete original [Cowgol compiler archive](cowgol-wasm-tools.zip) and
[native reference archive](portable-reference.zip) are retained. The compiler
manifest SHA-256 is
`308c8890b178f74cee9dc08ad4a9f4cfafad49a98b81fb24ccb3d4123a8c68be`;
the uncompressed reference SHA-256 is
`e6269a8c7f634165c198a49cb0b49cc3324f8e9bb42dd173ace8ed4fd9d325d4`.
These are source-bound CI artifacts, not a versioned combined release.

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
separately; the hosted matrix above rebuilt and tested the complete implementation.

A subsequent [final local portable receipt](node-final-local.json) repeats the
complete run once on clean commit
`8fef324fe15f11cfb0cd15e5b6b09bb026c685d4`, including the final request limits,
strict reference validation and readiness corrections. All recorded source and
runtime hashes match that implementation. The freshly regenerated native
reference produced 30 passing executions; all 64 portable executions, 14,016
arithmetic rows and 22 controls passed again. Its report SHA-256 is
`47bec1f2b76a3054070e9787393c81651851a02a35212105b2de443820e50535` and its native
reference SHA-256 is
`f17aea8c7f75ae31d709386c596d579364aa0d3e73be9abb567a383073967c2a`.
It retains the explicit archived-compiler/current-runtime distinction and
Node 24 engine flags; fresh-package Node 22/browser acceptance remains separate.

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

The accepted run and original receipts are recorded above. Every executed job
in the selected workflow and the ordinary integration checks passed before the
implementation merge. A queued job, skipped opt-in job or incomplete local run
is not acceptance; later push/integration jobs retain their own identities.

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
