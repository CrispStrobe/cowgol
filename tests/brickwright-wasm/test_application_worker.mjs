// Worker isolation and cancellation qualify synchronous WASM without blocking
// the calling Node event loop. No compiler SDK or third-party package is needed.
import assert from 'node:assert/strict';
import test from 'node:test';
import { Worker } from 'node:worker_threads';
import { EventEmitter } from 'node:events';
import { resolve } from 'node:path';
import { pathToFileURL } from 'node:url';
import { consoleOutput, expectedEvents } from './application-scenarios.mjs';
import { qualifyManagedWorkers } from './application-managed-scenarios.mjs';
import { command, textCommand, wasi, i32, words, equal32, emit } from './application-fixtures.mjs';

const runtimeUrl = process.env.COWGOL_APPLICATION_RUNTIME_ROOT
  ? pathToFileURL(resolve(process.env.COWGOL_APPLICATION_RUNTIME_ROOT, 'application-worker.mjs')).href
  : new URL('../../rt/cgen-wasm/application-worker.mjs', import.meta.url).href;
const { createCowgolWorkerRunner } = await import(runtimeUrl);
const managedWorker = () => new Worker(new URL('./application-managed-node-worker.mjs', import.meta.url), { workerData: { runtimeUrl } });

test('owned workers bound output, deadlines and cancellation with fresh recovery', { timeout: 20000 }, async () => {
  const receipt = await qualifyManagedWorkers(createCowgolWorkerRunner, onEntered => {
    const worker = managedWorker();
    worker.on('message', data => { if (data.entered) onEntered(); });
    return worker;
  });
  assert.equal(receipt.cancelledAfterEntry, true);
  assert.equal(receipt.disposedAfterEntry, true);
});

test('worker transport failures and traps reject without leaking state', async () => {
  let workers = 0;
  const runner = createCowgolWorkerRunner({ createWorker() {
    workers++;
    return managedWorker();
  } });
  try {
    for (const timeoutMs of [0, -1, 1.5, Infinity, 2147483648]) {
      await assert.rejects(runner.run(textCommand('no'), { timeoutMs }), RangeError);
    }
    await assert.rejects(runner.run(textCommand('no'), { brickwright: {} }), /inside the worker/);
    assert.equal(workers, 0);
    await assert.rejects(runner.run(command([], [0x00])), WebAssembly.RuntimeError);
    await assert.rejects(runner.run(new Uint8Array([0])), WebAssembly.CompileError);
    await assert.rejects(runner.run(textCommand('no'), { context: () => {} }), /clone/i);
    const after = await runner.run(textCommand('fresh after errors'));
    assert.equal(new TextDecoder().decode(after.stdout), 'fresh after errors');
  } finally { runner.dispose(); }
});

test('cancellation and replacement suppress results while Node termination is pending', async t => {
  class DeferredWorker extends EventEmitter {
    postMessage(request) { this.request = request; }
    terminate() { return new Promise(resolve => { this.release = resolve; }); }
    result(text) {
      this.emit('message', { channel: this.request.channel, id: this.request.id, type: 'result',
        result: { status: 0, stdout: new TextEncoder().encode(text), stderr: new Uint8Array(), memorySize: 65536 } });
    }
  }
  for (const action of ['cancel', 'abort', 'dispose', 'replace']) await t.test(action, async () => {
    const workers = [];
    const runner = createCowgolWorkerRunner({ createWorker() {
      const worker = new DeferredWorker(); workers.push(worker); return worker;
    } });
    const abort = new AbortController();
    const old = runner.run(textCommand('old'), { signal: abort.signal });
    const refused = assert.rejects(old, { name: 'AbortError', code: 'COWGOL_CANCELLED' });
    workers[0].result('old'); // The command finished; transport teardown has not.
    let fresh;
    if (action === 'replace') fresh = runner.run(textCommand('new'));
    else if (action === 'abort') abort.abort();
    else runner[action]();
    workers[0].release();
    await refused;
    if (fresh) {
      workers[1].result('new'); workers[1].release();
      assert.equal(new TextDecoder().decode((await fresh).stdout), 'new');
    }
    runner.dispose();
  });
});

test('managed workers snapshot shared source and stdin before asynchronous startup', async () => {
  const bytes = command([wasi('fd_read'), wasi('fd_write')], call => [
    equal32(call('fd_read', i32(0), i32(32), i32(1), i32(8)), 0), emit(call, 256, 3),
  ], { segments: [[32, words(256, 3)]] });
  const source = new Uint8Array(new SharedArrayBuffer(bytes.length)); source.set(bytes);
  const input = new Uint8Array(new SharedArrayBuffer(3)); input.set([111, 108, 100]);
  const runner = createCowgolWorkerRunner({ createWorker: managedWorker });
  try {
    const pending = runner.run(source, { stdin: input });
    source.fill(0); input.fill(0);
    assert.equal(new TextDecoder().decode((await pending).stdout), 'old');
  } finally { runner.dispose(); }
});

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
