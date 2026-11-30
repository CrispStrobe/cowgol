# Portable WebAssembly application host continuation

## Recovery checkpoint

Work branch: `work/wasm-portable-host-20261130` in `CrispStrobe/cowgol`.
Baseline: `25f9fd95bcd1e49713ccf5a148022382415b6fc7`, preserving the
previous CP/M emulator fixes. Related corpus work remains at
`5e00fdeb91f620e00bfaab84f3c5c3ee351bbc28` in
`CrispStrobe/cowgol-corpus`, branch
`work/native-application-scenarios-20261130`.

The next increment supplies a reusable ES module host for existing standalone
WASM applications. It targets Node, browsers, and web workers, with buffered
console input/output and explicit typed Brickwright callbacks. Each run uses
a new instance. Unsupported imports, invalid guest memory, and missing
callbacks must not become silent successes.

## Implemented

`rt/cgen-wasm/application-host.mjs` supplies a reusable `runCowgolWasm` API
without Node or DOM dependencies. It provides buffered byte I/O, isolated
instances, all eleven allowed WASI console imports, and the complete typed
Brickwright callback surface. Bad guest ranges are checked before stream
state changes; traps and callback failures remain distinct from guest exits.
The [application guide](brickwright-wasm.md#portable-application-runner)
describes the complete API and its limits.

Both application artifact contracts now include the host next to
`program.wasm`, and the existing generic `copyFiles` path includes its size
and SHA-256 in each manifest. No change to the generic builder was needed.
The full Emscripten workflow compares freshly built applications using the
packaged host against the independent Node WASI runner.

The separate `WASM application host` workflow qualifies the portable host
with Node 22 on Linux, Windows, and macOS, plus pages and dedicated workers
in Chromium, Firefox, and WebKit. These runtime jobs use the preserved
fixtures without an SDK. A separate job installs the pinned Emscripten SDK,
builds both application bundles, verifies their manifests, and executes the
packaged host against the independent Node WASI oracle. Browser runs have an
external process deadline, since same-thread timers cannot stop WASM.

## Observed local qualification

| Gate | Observed result |
| --- | --- |
| Host ABI and Node worker tests | 49 passed; zero failures or skips |
| Genuine application comparison | Six portable runs and two independent Node WASI runs passed |
| Embedded-console program | Exact console text, status zero, empty stderr, 16 MiB memory |
| Brickwright program | All 32 ordered events across 28 callbacks, status zero, empty console streams, 16 MiB memory |
| Worker execution | Both genuine applications pass the same six-run scenario inside a worker |
| Worker cancellation | Guest `_start` signals before entering an infinite loop; parent heartbeat continues, termination succeeds, and a distinct fresh worker passes |
| Artifact verifier regressions | 12 passed |
| Artifact build-path regressions | Six passed, including existing-output preservation |

The 49-test gate covers binary and UTF-8 I/O; retained leading U+FEFF;
descriptor closure, rights, and seek errors; argument/environment encoding;
bad addresses and sizes; overlapping iovecs and result buffers; 32-bit total
length overflow; source/input snapshots; fresh and concurrent instances;
exit/trap/exception distinctions; all six numeric callback results; required
callbacks; malformed strings; thenable rejection; unsupported imports; and
malformed command entry points.

The two real program binaries were recovered from successful GitHub Actions
[run 46358017476](https://github.com/CrispStrobe/cowgol/actions/runs/46358017476),
artifact `15348912494`. Their untouched producer manifests identify checkout
`74e23b8007408139f27a2411482c4a539862f32f`. All 27 compared build-input blobs
match the continuation baseline exactly. Their hashes, original manifests,
licenses, and source comparisons are retained with the
[fixtures](../tests/brickwright-wasm/fixtures/cowgol-applications/README.md).

These compatibility runs are separate from the fresh Emscripten build. The
local volume had about 40 MiB free, insufficient for the SDK. The installed
Chromium launcher also pointed to an absent executable, and no Playwright
browser binary was available. Remote CI supplies those missing environments.

## Remote qualification

The fresh-application job in
[run 46424332871](https://github.com/CrispStrobe/cowgol/actions/runs/46424332871)
passed at code revision `48487ef705702433997d0d231bf1ed0fa9fbc4b7`.
It built both applications with pinned Emscripten 3.1.64, verified all three
declared files in each target, and passed six portable executions plus two
independent Node WASI runs using the packaged host.

The resulting [application bundles](../reports/wasm-portable-host-20261130/application-bundles.zip)
are retained in Git. The original 15,278-byte Actions archive has SHA-256
`6567eb67bc44b2cf4da22bbd848030381991c8cfcd94a9952fa217ab5898ff3a`.
After downloading it, all eight archive members and both target manifests
were checked, both packaged hosts matched the source, and the six-plus-two
execution comparison passed again locally. The
[verification receipt](../reports/wasm-portable-host-20261130/verification.json)
records each member's hash and size, producer identity, and local results.

The [CI receipt](../reports/wasm-portable-host-20261130/ci.json) records the
observed jobs and artifact identities. Results at this checkpoint are:

| Remote job | Result |
| --- | --- |
| Pinned Emscripten application bundles | Passed |
| Node 22 on Ubuntu 24.04 | 49 tests passed; six portable and two independent WASI runs passed |
| Node 22 on Windows | 49 tests passed; six portable and two independent WASI runs passed |
| Node 22 on macOS | Queued, awaiting a runner |
| Chromium 151.0.7922.34 on Linux | Page, worker, cancellation, and recovery passed |
| Firefox 153.0 on Linux | Page, worker, cancellation, and recovery passed |
| WebKit 26.5 on Linux | Page, worker, cancellation, and recovery passed |

Each browser performs six application runs in a page and six in a dedicated
worker: three runs per program in each context. Exact output and all 32 callback events agree,
the parent stays responsive while another guest loops, worker termination
succeeds, and a fresh worker passes. Individual receipts are retained for
[Chromium](../reports/wasm-portable-host-20261130/chromium.json),
[Firefox](../reports/wasm-portable-host-20261130/firefox.json), and
[WebKit](../reports/wasm-portable-host-20261130/webkit.json). These are Linux
browser-engine results, not mobile-device or Safari-on-macOS qualification.

The initial Windows job passed all 49 runtime/worker tests, then exposed a
checkout preservation issue: `core.autocrlf` changed the archived 1,301-byte
`COPYING` file to 1,325 bytes, so the exact manifest check correctly failed.
The new `.gitattributes` rules disable text conversion for archived fixtures
and evidence. A local `checkout-index` probe with `core.autocrlf=true`
reproduced the failure before the rule and retained the exact original bytes
afterward. The [regression receipt](../reports/wasm-portable-host-20261130/windows-checkout-regression.json)
records the failing job, both sizes, and the successful corrected Windows
job `141867297702`. No manifest oracle was relaxed.

The macOS job remained queued without an assigned runner for about twenty
minutes after the corrected run was created. It is an outstanding remote
verification gate, not a passing result. All runtime, test, packaging, and
workflow files at later evidence checkpoints remain identical to code
revision `48487ef705702433997d0d231bf1ed0fa9fbc4b7`; those checkpoints add
or update the report and preserved receipts only.

## Reproduction

```sh
node --test tests/brickwright-wasm/test_application_host.mjs \
  tests/brickwright-wasm/test_application_worker.mjs
node tests/brickwright-wasm/test_application_programs.mjs
python3 -m unittest discover -s tests -p test_artifact_contract.py -v
```

For a fresh compiler build with the existing pinned Emscripten SDK:

```sh
make brickwright/wasm32-wasi brickwright/wasm32-brickwright
node tests/brickwright-wasm/test_application_programs.mjs dist/brickwright
```

Browser setup and commands are in the application guide. The browser harness
compares page and worker results and verifies cancellation plus fresh-worker
recovery. A passing configuration is reported only after execution is observed.

## Remote checkpoints

- `38d7a769aa028435f7c4c71804cd5b1e23fb91f3`: recovery baseline and scope.
- `6675f80060b085f02ac29a0262a9b019c80f5d2f`: first host implementation,
  executable ABI tests, original application fixtures, and artifact catalog.
- `21730fc3f2a97d7a68d3a6805f466056e34e7854`: reviewed host, full local
  qualification, worker/browser harnesses, documentation, and platform matrix.
- `27feebfa43397c63841d7f33b47c07b896cb70e6`: fresh application-build CI.
- `030216158d81875bbec83454c6f6cf4864e8219d`: build-input trigger coverage.
- `2096c4fe3af55d451fd64304820f3f1e5e400b12`: first fresh bundle and verified
  execution evidence preserved in Git.
- `48487ef705702433997d0d231bf1ed0fa9fbc4b7`: exact-byte Windows checkout fix
  and recorded regression; runtime and test code are unchanged.

Later commits retain the review corrections, broader qualification, and
observed CI results. All checkpoints extend the work branch without rebasing
or overwriting the earlier branches.

## Scope

This host runs already compiled application modules. The existing WASM-hosted
Cowgol compiler still emits C; a C-to-WASM toolchain is required afterward.
The current command ABI is synchronous. Worker termination, rather than a
timer on the executing thread, is required to interrupt an unbounded run.
Compatibility with JS/WASM environments does not claim WASM execution on
retro hardware or direct hardware I/O without host adapters.

## Later completion of the queued macOS gate

The original run `46424332871` later completed successfully at implementation
`48487ef705702433997d0d231bf1ed0fa9fbc4b7`: all seven jobs passed. Its previously
queued macOS job used the observed `macos-26-arm64` image, macOS 26.7.2 and an
ARM64 Node 22.23.5 installation. All 49 tests and the exact genuine Cowgol
application comparison passed. The queued observation above remains the
historical state when this report was first written.

The [CP/M WASM continuation report](wasm-cpm-replay-20261130.md) preserves the
[original completed-run receipt](../reports/wasm-cpm-replay-20261130/prior-application-host-completed.json)
and [direct macOS job evidence](../reports/wasm-cpm-replay-20261130/prior-application-host-macos.json),
as well as a separate successful macOS Intel matrix at the continuation revision.
