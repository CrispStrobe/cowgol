// Same worker lifecycle acceptance cases run on Node and real browser workers.
import { command, brickwright, i32, equal32, textCommand, utf8 } from './application-fixtures.mjs';
import { enteredLoop, runawayOutput } from './application-resource-scenarios.mjs';

function check(condition, message) { if (!condition) throw new Error(message); }
const text = result => new TextDecoder().decode(result.stdout);
async function rejected(pending, code) {
  try { await pending; }
  catch (error) { check(error.code === code, 'wrong worker failure: ' + error); return error; }
  throw new Error('worker should have rejected ' + code);
}

/** makeWorker(onEntered) creates an actual worker and watches an independent
 * handshake issued from a callback inside guest _start. This is stronger than
 * a worker-loaded message or a signal before instantiation/guest entry.
 */
export async function qualifyManagedWorkers(createRunner, makeWorker) {
  let entered;
  let workers = 0;
  const runner = createRunner({ createWorker() { workers++; return makeWorker(() => entered?.()); }, timeoutMs: 10000 });
  try {
    const bytes = textCommand('managed\n', 23);
    const ordinary = await runner.run(bytes);
    check(text(ordinary) === 'managed\n' && ordinary.status === 23 && ordinary.stderr.length === 0,
      'managed worker lost output/status');
    const compiled = await WebAssembly.compile(bytes);
    check(text(await runner.run(compiled)) === 'managed\n', 'compiled module did not transfer');

    const typed = command([brickwright('digital_write', 2), brickwright('digital_read', 1, true),
      brickwright('print_text', 1)], call => [
      equal32(call('digital_read', i32(0)), 0), call('digital_write', i32(-2), i32(1)),
      equal32(call('digital_read', i32(0)), -1), call('print_text', i32(256)),
    ], { segments: [[256, utf8('é\0')]] });
    for (let i = 0; i < 2; i++) check((await runner.run(typed, { context: { expectedText: 'é' } })).status === 0,
      'worker callback state or i32 result changed');

    const abort = new AbortController();
    const seen = new Promise(resolve => { entered = resolve; });
    const cancelled = rejected(runner.run(enteredLoop(), { signal: abort.signal }), 'COWGOL_CANCELLED');
    await seen;
    let heartbeats = 0;
    const interval = setInterval(() => { heartbeats++; }, 5);
    await new Promise(resolve => setTimeout(resolve, 40));
    clearInterval(interval);
    check(heartbeats > 0, 'parent was blocked by running guest');
    abort.abort();
    await cancelled;
    check(text(await runner.run(textCommand('after abort'))) === 'after abort', 'abort recovery failed');

    let deadlineEntered = false;
    entered = () => { deadlineEntered = true; };
    await rejected(runner.run(enteredLoop(), { timeoutMs: 1000 }), 'COWGOL_TIMEOUT');
    check(deadlineEntered, 'deadline did not test a running guest');
    check(text(await runner.run(textCommand('after timeout'))) === 'after timeout', 'timeout recovery failed');

    const overflow = await rejected(runner.run(runawayOutput(), { maxOutputBytes: 19 }), 'COWGOL_RESOURCE_LIMIT');
    check(overflow.resource === 'output bytes' && overflow.limit === 19 && overflow.used === 19,
      'worker lost output-limit metadata');
    check(text(await runner.run(textCommand('after quota'))) === 'after quota', 'output-limit recovery failed');

    const supersededEntry = new Promise(resolve => { entered = resolve; });
    const superseded = rejected(runner.run(enteredLoop()), 'COWGOL_CANCELLED');
    await supersededEntry;
    const replacement = await runner.run(textCommand('replacement'));
    await superseded;
    check(text(replacement) === 'replacement', 'superseded output escaped');

    const alreadyAborted = new AbortController(); alreadyAborted.abort();
    const before = workers;
    await rejected(runner.run(textCommand('never'), { signal: alreadyAborted.signal }), 'COWGOL_CANCELLED');
    check(workers === before, 'pre-aborted request created a worker');
    const disposalEntry = new Promise(resolve => { entered = resolve; });
    const disposed = rejected(runner.run(enteredLoop()), 'COWGOL_CANCELLED');
    await disposalEntry;
    runner.dispose();
    await disposed;
    let disposalRejected = false;
    try { await runner.run(textCommand('never')); }
    catch (error) { disposalRejected = /disposed/.test(error.message); }
    check(disposalRejected, 'disposed runner accepted new work');
    return { workers, typedCallbacks: true, parentHeartbeats: heartbeats, cancelledAfterEntry: true,
      deadlineAfterEntry: true, outputBound: true, supersededAfterEntry: true,
      freshRecovery: true, preAbortedDoesNotStart: true, disposedAfterEntry: true };
  } finally { runner.dispose(); }
}
