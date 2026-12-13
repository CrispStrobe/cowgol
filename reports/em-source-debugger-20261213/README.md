# Source-bound EM replay debugger — local qualification

The implementation in [PR #124](https://github.com/CrispStrobe/cowgol/pull/124)
compiles original Cowgol, links that exact readable EM with ACK and binds the
resulting image to its main source, filename and debugger session. It provides
main-file breakpoints and replay-based step into, over and out.

This checkpoint preserves **local development evidence and hosted Node
qualification** for implementation `ddb6e2993643f5f97b02d7a63db6831d92f73e0e`,
tree `2cbf9591626d4e2206cc5c37bb0df8339f080e78`. The fresh compiler package,
Node debugger, native EM/STC89, ordinary C/C++ and C bridge gates have passed.
The three page/worker engines in the
[hosted ACK matrix](https://github.com/CrispStrobe/cowgol/actions/runs/49136307842)
remain queued at this checkpoint. Integration remains gated on that browser
matrix. No browser pass is claimed here.

## Partial hosted qualification

The [focused contract job](https://github.com/CrispStrobe/cowgol/actions/runs/49136307842/job/151150758740)
passed all 39 tests on Node 22.23.5, with zero failures and skips. GitHub tested
checkout `5d5535620e4ed59beff16c27e513c45431ab290f`; its tree is exactly the
implementation tree above. The [receipt](hosted-contracts.json) and
[original test-step log](hosted-contracts.log) preserve this narrow result.
The later [fresh-package job](https://github.com/CrispStrobe/cowgol/actions/runs/49136307842/job/151150759005)
also passed. Its [original Node receipt](hosted/ack-em-reports/em-source-debugger-node.json)
records all four model/optimization cases: 104 successful replay requests,
48 controls and four cancellations at actual interpreter entry. Each case has
23 source stops and three normal completions; the 104 replies are not 104
whole-program completions. All eight recorded source hashes match the tested
implementation, and all 21 fresh package payloads match the
[compiler manifest](hosted/cowgol-compiler-manifest.json). The original clean
producer remains `5d5535620e4ed59beff16c27e513c45431ab290f`.

The original [compiler ZIP](hosted/cowgol-em-wasm-tools.zip) and
[EM report ZIP](hosted/ack-em-reports.zip) are retained unchanged. Their SHA-256
digests are `280c702b249cd9ecda5d9ceb5c33598fb8ac8536733cf1ff17311eb6cdcfad56`
and `b27b825c4986903355212f8bc0b0f6fbca8ca1f01cce8613f76cf3b4f3acc7e6`;
both match the GitHub artifact API. Browser and standalone-runner results are
still pending and are excluded from this checkpoint's passing results.

## Observed local results

Node 24.24.0 on Linux x86-64 ran the original
[source-lines.cow](../../tests/em/source-lines.cow) through the public debugger
API, actual Cowgol Wasm compiler, published ACK linker and full EM interpreter.

| Model | Optimization | Completed replays | Full-trace source events | Refusal/lifecycle controls | Deliberate cancellations |
| --- | ---: | ---: | ---: | ---: | ---: |
| EM44 | 0 | 26 | 17 | 12 | 1 |
| EM44 | 1 | 26 | 17 | 12 | 1 |
| EM22 | 0 | 26 | 17 | 12 | 1 |
| EM22 | 1 | 26 | 17 | 12 | 1 |
| **Total** | | **104** | **68** | **48** | **4** |

The 17-event oracle is independent of the adapter's statement table:
`7,8,9,(10,4,11,9)×3,13,14`. Repeated callee breakpoints stop at line 4;
step-out reaches line 11 in the caller, and step-over goes from line 10 to
line 11. Completion prints exactly `14\n` and exits zero. Optimization level
1 actually invokes the optimizer and produces a different image from level 0.

Each interpreter request is checked against the original binary stdin,
arguments, files and linked-image hash. Every completed replay verifies the
selected runner's source, manifest, JavaScript and Wasm identities. Returned
buffers and stop records are mutated deliberately to prove isolation. Output
is a complete replay snapshot, not an increment appended to prior output.

The lifecycle controls cover changed source and filenames, foreign image and
session bindings, obsolete generations, invalid breakpoints, concurrent
actions, cancellation after actual interpreter entry, fresh recovery and
disposal. The [full Node receipt](node-development.json) retains every stop
and identity. [Focused contracts](focused-contracts.log) passed 39 tests:
24 debugger tests and 15 existing compiler-host tests, with no failures or
skips. The [package contract suite](package-contracts.log) passed all five
tests.

## Exact inputs and limits of this evidence

The Cowgol compiler comes from the original hosted artifact
`16679085746` in
[run 49119612398](https://github.com/CrispStrobe/cowgol/actions/runs/49119612398).
Its original clean producer is
`e5e152777dd2e7ad44172065de1b7ba38d02ee2e`.
The [unchanged intake ZIP](cowgol-compiler-intake.zip) has SHA-256
`3a491345bb944e91543cf0160c67ea0ad112afee93849c89fa43ae6792ca9276`.
Its compiler host equals the current source byte for byte.

For local development, the current `rt/em-wasm/debug-session.mjs` was added
as `cowgol-em-debug.mjs`. Its SHA-256 is
`2b98d0417e91485acb392c0eb13675c3b81ae196906d8fa906dc6ec8bd04a9fd`.
The [development manifest](development-manifest.json) retains the original
compiler revision, explicitly sets `sourceDirty: true`, records the overlay
and hashes the added module. This is not a relabelled fresh compiler build.

ACK is the published reduced external-EM package from
`77307c1b76adce6d862971824382d7783385637c`; its archive SHA-256 is
`98e15ddecf3820af24e210e6dbf1a55de9da50a1a38a9b064ef29b140b59098e`.
The original release URL and all implementation/harness digests are retained
in [local-audit.json](local-audit.json). Package inventories were verified
before any package JavaScript was imported.

No local browser executed. The installed browser executable was missing, and
downloading the pinned Playwright Chromium failed with HTTP 403 and connection
resets. Hosted CI has now built and qualified the fresh package on Node 22.
Chromium, Firefox and Playwright WebKit in pages and module workers, including
the separately packaged interpreter, remain the pending acceptance gate.

## Reproduction and remaining work

Use the implementation commit above. Extract the intake ZIP into a new
directory, copy its exact debugger module to `cowgol-em-debug.mjs`, and
replace the manifest with the retained development manifest. Verify the ACK
release archive before extracting it. Then run:

```sh
node --test tests/em/test_wasm_host.mjs tests/em/test_debug_session.mjs
python3 -m unittest discover -s tests/em -p test_em_wasm_tools.py -v

node tests/em/check-debug-session.mjs \
  --cowgol-package /path/to/development-cowgol \
  --ack-package /path/to/verified-ack \
  --ack-revision 77307c1b76adce6d862971824382d7783385637c \
  --output node-development.json
```

The dirty development overlay deliberately does not use a clean
`--cowgol-revision` assertion. Hosted CI supplies that assertion against a
fresh compiler built from its actual checkout.

The [consumer guide](../../doc/em-source-debugger.md) explains the API and
ownership contract. Main-source freshness cannot detect edits in a separate
include; those edits require a new session. Synchronous source compilation
needs an owning worker for hard interruption. The program and runtime services
must be deterministic for replay to preserve a debugger's expected history.
Included-file maps, typed workspace inspection, resumable execution, versioned
runner distribution and real Brickwright Code-tab adoption remain open.
