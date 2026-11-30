// Worker isolation and cancellation qualify synchronous WASM without blocking
// the calling Node event loop. No compiler SDK or third-party package is needed.
import assert from 'node:assert/strict';
import test from 'node:test';
import { Worker } from 'node:worker_threads';
import { consoleOutput, expectedEvents } from './application-scenarios.mjs';

function workerRequest(t, kind) {
  const worker = new Worker(new URL('./application-node-worker.mjs', import.meta.url));
  const threadId = worker.threadId;
  const errors = [];
  const messages = [];
  worker.on('error', error => errors.push(error));
  worker.on('message', message => messages.push(message));
  t.after(async () => { await worker.terminate(); });
  const reply = new Promise((resolve, reject) => {
    const timer = setTimeout(() => {
      worker.terminate();
      reject(new Error('worker qualification timed out before reply: ' + kind));
    }, 10000);
    function cleanup() {
      clearTimeout(timer);
      worker.off('message', onMessage);
      worker.off('error', onError);
      worker.off('exit', onExit);
    }
    function onMessage(message) {
      cleanup();
      if (message.error) reject(new Error(message.error));
      else resolve(message);
    }
    function onError(error) { cleanup(); reject(error); }
    function onExit(code) { cleanup(); reject(new Error('worker exited before reply: ' + code)); }
    worker.once('message', onMessage);
    worker.once('error', onError);
    worker.once('exit', onExit);
  });
  worker.postMessage({ kind });
  return { worker, reply, threadId, errors, messages };
}

test('Node worker executes both genuine Cowgol applications with fresh instances', { timeout: 15000 }, async t => {
  const request = workerRequest(t, 'applications');
  const { kind, result } = await request.reply;
  assert.equal(kind, 'applications');
  assert.equal(result.length, 2);
  assert.deepEqual(result.map(item => item.target), ['wasm32-wasi', 'wasm32-brickwright']);
  assert.deepEqual(result.map(item => item.stdout), [consoleOutput, '']);
  assert.deepEqual(result.map(item => item.events), [[], expectedEvents]);
  for (const item of result) {
    assert.equal(item.status, 0);
    assert.equal(item.stderrBytes, 0);
    assert.equal(item.memorySize, 16 * 1024 * 1024);
  }
  assert.deepEqual(request.errors, []);
});

test('an executing infinite WASM worker can be terminated while the parent stays responsive', { timeout: 15000 }, async t => {
  const stuck = workerRequest(t, 'loop');
  const ready = await stuck.reply;
  assert.deepEqual(ready, { kind: 'entered-guest' });

  let heartbeats = 0;
  const interval = setInterval(() => { heartbeats++; }, 5);
  t.after(() => clearInterval(interval));
  await new Promise(resolve => setTimeout(resolve, 75));
  clearInterval(interval);
  assert(heartbeats > 0, 'the main event loop must run while guest _start loops');
  assert.equal(stuck.messages.length, 1, 'infinite guest must not finish or report a second message');
  assert.deepEqual(stuck.errors, []);

  const exitCode = await stuck.worker.terminate();
  assert.equal(exitCode, 1, 'Node reports explicitly terminated workers with exit code 1');
  assert.equal(stuck.worker.threadId, -1);

  const fresh = workerRequest(t, 'recovery');
  assert.notEqual(fresh.threadId, stuck.threadId, 'recovery must use a new worker');
  const result = await fresh.reply;
  assert.equal(result.kind, 'recovery');
  assert.equal(result.status, 0);
  assert.equal(new TextDecoder().decode(result.stdout), 'worker recovered\n');
  assert.deepEqual(result.stderr, new Uint8Array());
  assert.deepEqual(fresh.errors, []);
});
