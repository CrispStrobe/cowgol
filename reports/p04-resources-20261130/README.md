# P04 application-WASM resource and worker qualification

Tested public implementation: `e6970a55c7ffd73415a76b1eb3147d177f29be59`.
Exact tree: `d06f9519be870276290b6fb8aae352e093a3a6bb`.
This evidence commit changes no runtime or test implementation. The complete
source/tool/payload identities and observed results are in
[qualification.json](qualification.json).

## Implemented contract

The portable host caps combined console/text-callback bytes (default 1 MiB)
and typed callback invocations (default 100,000), throwing an explicit resource
error before excess output is published. Limits are configurable finite uint32
values. Tiny writes use coalesced buffers, and iovec snapshots occupy at most
their validated guest table's byte length. The host still preserves console
bytes, independent instances, typed i32 callbacks, and exit/trap distinctions.

The new portable `application-worker.mjs` owns a fresh dedicated worker for
each request. Its parent-side deadline, AbortSignal/cancel, replacement and
disposal all terminate an executing guest. Results remain cancellable during
Node's asynchronous termination, preventing a finished old result from being
delivered after a replacement request. Shared source/stdin views are copied
before asynchronous startup. Callback functions and their state live inside
the worker; the protocol does not add asynchronous callback RPC.

Both application bundles now carry the host and worker helper. The runtime
guide documents callable APIs, finite limits, synchronous delay behavior,
Node/browser entry points, and consumer responsibilities.

## Observed qualification

All tests below used a clean detached checkout of the public implementation.
Fresh WASM application binaries were compiled with pinned Emscripten 3.1.64;
their manifests bind the runtime files and bytes to that source commit.

| Gate | Observed result |
| --- | --- |
| Node 22.16.0, Linux x86-64, host and actual workers | 58 tests passed, zero failures or skips |
| Artifact contract | 13 tests passed |
| Target catalog | 3 tests passed |
| Fresh application bundles | Both four-file payload contracts verified |
| Portable and independent execution | Six portable runs of two fresh programs; both compared with independent Node WASI |
| Chromium 151.0.7922.34, Linux | Page/worker applications and resource tests; 13 managed workers; all passed |
| Firefox 153.0, Linux | Same packaged payload and acceptance cases; all passed |
| WebKit 26.5, Linux | Same packaged payload and acceptance cases; all passed |

Each browser exercised actual guest entry before cancellation, timeout,
replacement and disposal, responsive parent timers, runaway-output rejection,
worker-local typed callback state, pre-aborted requests, and fresh successful
requests after failures. These are execution observations, separate from the
existence of a configured matrix. Linux WebKit is not a Safari/macOS result.

The same [application-bundles.zip](application-bundles.zip) payload was used
for Node and all three browser engines. Its manifests and archive hashes are
preserved alongside the receipts. Source tests and fresh packaged helper bytes
are explicitly compared. The original pinned application fixtures remain
unchanged.

## Initial failures and review

Independent review found a stale-result race during asynchronous Node
termination and a shared-buffer snapshot race. Both were corrected before
the published implementation and have direct regressions. Review also led
to bounded typed iovec storage instead of per-entry JavaScript objects.

The first Chromium run failed because the test worker dynamically imported
its runtime before installing `onmessage`. An early request was lost and the
parent correctly timed out. The adapter now installs the listener immediately
and queues through the import promise. Final packaged runs pass on all three
engines. This failed attempt is retained in the qualification record.

Local WebKit uses an already installed supplemental `libGLESv2` loader path.
Its system-package preflight was disabled because that check cannot see the
supplemental path; actual browser execution was neither skipped nor mocked.

## Reproduce

```sh
make brickwright/wasm32-wasi brickwright/wasm32-brickwright
node --no-warnings tests/brickwright-wasm/test_application_programs.mjs dist/brickwright
COWGOL_APPLICATION_RUNTIME_ROOT=dist/brickwright/wasm32-wasi \
  node --test tests/brickwright-wasm/test_application_host.mjs \
  tests/brickwright-wasm/test_application_worker.mjs
python3 tests/test_artifact_contract.py -v
python3 tests/test_platform_catalog.py -v
python3 tests/brickwright-wasm/test_application_browser.py \
  --browser chromium --artifact-root dist/brickwright
```

Repeat the last command for Firefox and WebKit with their browser dependencies
installed. The hosted workflow builds one payload, then distributes it to the
Node Linux/Windows/macOS and browser jobs for qualification.

## Remaining qualification

The hosted matrix is still pending. Node 22 Windows/macOS and the ordinary
native/C-bridge workflows must finish before the task is declared fully
qualified and integrated. No physical hardware result or new browser-only
C-to-WASM compilation pipeline is claimed by this change.
