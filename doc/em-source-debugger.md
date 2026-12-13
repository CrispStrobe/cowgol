# Cowgol source debugging with ACK EM

The portable Cowgol package includes `cowgol-em-debug.mjs`, an adapter for
main-file breakpoints and step into, over and out on EM22 and EM44. It compiles
the original Cowgol source, links that exact readable EM with ACK and keeps the
resulting image inside one debugger session. Every source location is tied to
the source text, filename, image and current session generation.

The interpreter starts from the original inputs for every step and stops at
the requested source event. This is deterministic replay: console streams and
output files are complete snapshots of the replay. A consumer replaces its
displayed output with each result. Use deterministic programs and runtime
services: fixed input buffers do not make clock, random or external state
deterministic. Running guest code forwards from a suspended
interpreter, inspecting typed variables and integrating the Brickwright Code
tab remain separate work.

## Create and use a session

Select and verify the Cowgol and ACK packages as described in
[the EM package guide](ack-em-wasm.md). Serve their extracted files from
localhost or HTTPS. The debugger receives the trusted modules' APIs; it does
not download or choose a compiler or authenticate a package on its own.

```js
import * as cowgol from './cowgol/cowgol-em.mjs';
import { createCowgolEmDebugSession } from './cowgol/cowgol-em-debug.mjs';
import { createCompiler } from './ack/ack.mjs';
import { createEmRunner } from './runner/em.mjs';

let source = 'include "cowgol.coh";\nprint("Hello, world!\\n");\n';
let filename = 'main.cow';

const session = await createCowgolEmDebugSession(
  { cowgol, createCompiler, createRunner: createEmRunner },
  source,
  { filename, model: 'em22', optimize: 1 },
);
let binding = session.identity;
// Supply the editor's current text and filename on EVERY operation.
const context = () => ({ source, filename, binding });

try {
  const stopped = await session.step('into', context());
  console.log(stopped.location);
  const completed = await session.continue(context());
  console.log(completed.exitCode, new TextDecoder().decode(completed.stdout));
} finally {
  session.dispose();
}
```

Import `createEmRunner` from `./ack/em.mjs` to use the bundled interpreter,
or from the separately verified `runner/` package as shown above. The
factories create compiler/runner instances owned by the session adapter.
Use factories that return fresh instances; another component must not share
or dispose those instances.

Session creation admits the two full-interpreter models, `em22` and `em44`,
and optimization levels `0` and `1`. Its compilation options are `filename`,
`files`, `includePaths`, `runtime` and `loadWasm`, following
`compileCowgolEm`. Source-line emission is enabled internally. The adapter
does not accept an unrelated prebuilt image or a caller-provided line map.

Pass execution inputs under the separate `input` property:

```js
const options = {
  model: 'em44',
  filename: 'src/main.cow',
  files: { 'src/constants.coh': 'const answer := 42;' },
  includePaths: ['src'],
  optimize: 0,
  input: {
    stdin: new Uint8Array([0x41, 0x00, 0xff]),
    args: ['sample'],
    files: { 'input.dat': new Uint8Array([1, 2, 3]) },
    instructionLimit: 10000000,
    maxOutputBytes: 1048576,
  },
};
```

Project files and guest files are different namespaces. Guest files follow
ACK's flat-file contract; they do not expose the host filesystem. Original
source/project buffers and guest inputs are copied before asynchronous work.
Each replay receives those original inputs, including after a prior replay
has written an output file.

## Source and image identity

`session.identity` identifies the filename, model, source SHA-256, readable-EM
SHA-256, linked-image SHA-256, main-file statement lines, unique session and
generation. The adapter checks the linked EM image header against the selected
model and only maps stops on emitted main-file statement lines.

Every step or continue request must include the current source, filename and
binding. Changed source or filename is rejected before the interpreter starts.
Bindings for another image, session or generation are refused. The session
uses its own last accepted event and frame to construct ACK's replay request;
the caller cannot replace these with arbitrary supplier stop fields.

The current compiler emits line numbers only for the main file. Included
headers do not have locations, and the interpreter's raw filename is
`<unknown>`. The adapter resolves that value to the exact bound main filename.
A reported EM frame or program counter remains an interpreter diagnostic;
it is not a typed Cowgol variable or a permission to read arbitrary workspace.

Change an include, runtime, compiler setting or selected package by disposing
the session and creating a new one. Main-text freshness checks cannot detect
an editor change to a separate include. A binding's hashes establish
consistency with the compiled session; package authenticity comes from the
consumer's independently verified supplier pins.

## Stepping, breakpoints and restart

| Operation | Behaviour |
| --- | --- |
| `step('into', context)` | Stops at the next main-file source event. It can start a new session. |
| `step('over', context)` | Requires an accepted stop; advances to an event in the same or an outer frame. |
| `step('out', context)` | Requires an accepted stop; advances to an outer frame. |
| `continue({...context, breakpoints: [line]})` | Replays until a later matching source event or guest completion. |
| `continue(context)` | Runs to completion when no breakpoints are supplied. |
| `restart()` | Clears the replay cursor and advances the binding generation. |
| `cancel()` | Cancels active work and invalidates its generation. |
| `dispose()` | Releases owned resources and refuses future operations. |

Breakpoints must be actual statement lines from `session.identity.statementLines`.
Several executions of the same line are separate events; loop and callee
stops therefore advance correctly even when their line numbers repeat.

After `restart()` or `cancel()`, acquire the new binding before another operation:

```js
session.restart();
binding = session.identity;
const first = await session.step('into', context());
```

A stop returns `exitCode: null` and a source `location`. Guest completion
returns its normal exit status and no source location. Nonzero guest exits
remain guest results; malformed interpreter results, limits and transport
failures reject the operation. Result streams and file buffers are owned
copies, so changing a returned result cannot modify the next replay.

## Limits and lifecycle

A replay defaults to a 10,000,000-instruction bound and a 30-second deadline.
The instruction budget counts the guest runtime as well as application code.
A deadline covers interpreter-worker startup and execution. Supply an
`AbortSignal` or `timeoutMs` in the optional final run-options argument:

```js
const controller = new AbortController();
const stopped = await session.step('into', context(), {
  signal: controller.signal,
  timeoutMs: 15000,
});
```

The adapter accepts one operation at a time. Cancellation, restart or disposal
during source verification or interpreter execution prevents a late result
from becoming the active stop, even if an injected runner resolves after
cancellation. A failed operation does not turn its partial result into a
successful cursor. An externally supplied abort signal, a deadline or an
interpreter failure cancels only that attempted action and preserves the last
accepted stop and binding for retry. Calling `session.cancel()` explicitly
clears the cursor and starts a new binding generation.

The Cowgol source compiler executes synchronous Wasm stages in its calling
realm. Construction checks cancellation and deadlines at asynchronous
boundaries; a JavaScript timer cannot interrupt a currently executing
synchronous stage. Host construction in an owned module worker when the
application needs responsive cancellation of the complete compilation.
ACK's interpreter execution uses its own worker, which can be terminated.

The optional progress callback describes execution progress. Replay results
provide complete buffered output; the adapter does not stream duplicate
stdout from every replay into the consumer's console.

## Qualification

The hosted ACK workflow builds a fresh Cowgol compiler package before running
`tests/em/check-debug-session.mjs`. It qualifies both models at both
optimization levels against the original `source-lines.cow` fixture and
checks the independent 17-event trace, callee breakpoints, step over/out,
complete output and fresh recovery.

The browser gate opts in with `--require-source-debugger`. It repeats the
checks in pages and module workers for Chromium, Firefox and Playwright WebKit,
using both bundled and standalone interpreters. Package inventories are
verified before JavaScript is imported, and actual runner identities are
checked for every result. Older package replays can omit the opt-in flag.

```sh
node --test tests/em/test_wasm_host.mjs tests/em/test_debug_session.mjs

node tests/em/check-debug-session.mjs \
  --cowgol-package dist/em-wasm-tools --ack-package /path/to/ack \
  --cowgol-revision COWGOL_COMMIT --ack-revision ACK_COMMIT \
  --output .obj/em-source-debugger-node.json

python3 tests/em/check_browser.py --browser chromium \
  --cowgol-package dist/em-wasm-tools --ack-package /path/to/ack \
  --require-source-debugger --require-source-lines \
  --require-counted-stops --require-optimizer-stages \
  --output .obj/em-browser-chromium.json
```

Use the recorded run and producer commit to establish which environments have
passed. Playwright WebKit on Linux does not establish Safari or mobile-device
qualification. A versioned runner release, resumable execution, included-file
maps, typed workspace inspection and real consumer adoption remain open in
[PLAN.md](../PLAN.md).
