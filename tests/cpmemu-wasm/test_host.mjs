import assert from 'node:assert/strict';
import { readFile } from 'node:fs/promises';
import path from 'node:path';
import { pathToFileURL } from 'node:url';
import { Worker } from 'node:worker_threads';
import test from 'node:test';

const bundle = path.resolve(process.env.CPMEMU_WASM_DIR ?? 'dist/cpmemu-wasm');
const { runCpmWasm, CpmOutputLimitError } = await import(pathToFileURL(path.join(bundle, 'cpm-host.mjs')));
const wasmBinary = await readFile(path.join(bundle, 'cpmemu.wasm'));
const run = (program, options = {}) => runCpmWasm(program, { wasmBinary, ...options });
const ret = Uint8Array.of(0xc9);
const loop = Uint8Array.of(0xc3, 0, 1);
const output = values => Uint8Array.from([...values.flatMap(value => [0x1e, value, 0x0e, 2, 0xcd, 5, 0]), 0xc3, 0, 0]);
const text = value => new TextDecoder().decode(value);

test('preserves all console bytes and unsigned observer values', async () => {
  const bytes = Array.from({ length: 256 }, (_, value) => value);
  const seen = [];
  const result = await run(output(bytes), { onOutput: (stream, value) => { assert.equal(stream, 'stdout'); seen.push(value); } });
  assert.deepEqual([...result.stdout], bytes);
  assert.deepEqual(seen, bytes);
  assert.equal(result.status, 0);
  assert.equal(result.stderr.length, 0);
  assert(result.steps > 256);
});

test('input polling does not consume bytes and becomes empty after the tape', async () => {
  const printA = [0x5f, 0x0e, 2, 0xcd, 5, 0];
  const status = [0x0e, 11, 0xcd, 5, 0, ...printA];
  const read = [0x0e, 1, 0xcd, 5, 0, ...printA];
  const result = await run(Uint8Array.from([...status, ...status, ...read, ...read, ...read, ...status, 0xc3, 0, 0]),
    { stdin: Uint8Array.of(0x80, 0xff, 10) });
  assert.deepEqual([...result.stdout], [255, 255, 128, 255, 13, 0]);
  assert.equal(result.inputBytesRead, 3);
});

test('returns guest exit status without changing the parent Node status', async () => {
  const previous = process.exitCode;
  const result = await run(Uint8Array.of(0x16, 7, 0x0e, 108, 0xcd, 5, 0, 0xc3, 0, 0));
  assert.equal(result.status, 7);
  assert.equal(process.exitCode, previous);
  assert.equal((await run(ret)).status, 0);
});

test('finite CPU budget stops a loop with an exact count and explicit status', async () => {
  const result = await run(loop, { maxSteps: 100 });
  assert.equal(result.status, 124);
  assert.equal(result.steps, 100);
  assert.equal(text(result.stderr), 'cpmemu: step limit exhausted (100)\n');
  assert.equal(result.stdout.length, 0);
});

test('snapshots COM, input, arguments and files before asynchronous instantiation', async () => {
  const image = ret.slice(), stdin = Uint8Array.of(10), data = Uint8Array.of(0, 128, 255);
  const argv = ['abc'];
  const pending = run(image, { stdin, argv, files: { 'b:data.bin': data } });
  image[0] = 0; stdin[0] = 0; data.fill(9); argv[0] = 'x'.repeat(126);
  const result = await pending;
  assert.equal(result.status, 0);
  assert.deepEqual([...result.files['B:DATA.BIN']], [0, 128, 255]);
  assert.deepEqual(Object.keys(result.files), ['B:DATA.BIN']);
});

test('fresh and concurrent calls have independent files and CPU state', async () => {
  const results = await Promise.all([run(ret, { files: { 'one.bin': 'one' } }), run(ret), run(ret, { files: { 'P:TWO.BIN': 'two' } })]);
  assert.deepEqual(results.map(result => Object.keys(result.files)), [['A:ONE.BIN'], [], ['P:TWO.BIN']]);
  assert.deepEqual(results.map(result => result.steps), [16, 16, 16]);
  results[0].files['A:ONE.BIN'].fill(0);
  assert.equal(text(results[2].files['P:TWO.BIN']), 'two');
});

test('bounds COM area and the complete UTF-8 command tail including separators', async () => {
  await assert.rejects(run(new Uint8Array()), /1\.\.65020/);
  await assert.rejects(run(new Uint8Array(65021)), /1\.\.65020/);
  const maximum = new Uint8Array(65020); maximum[0] = 0xc9;
  assert.equal((await run(maximum)).status, 0);
  const tailLength = Uint8Array.of(0x3a, 0x80, 0, 0x5f, 0x0e, 2, 0xcd, 5, 0, 0xc3, 0, 0);
  assert.deepEqual([...(await run(tailLength, { argv: Array(126).fill('') })).stdout], [125]);
  await assert.rejects(run(ret, { argv: Array(127).fill('') }), /125 bytes/);
  await assert.rejects(run(ret, { argv: ['é'.repeat(63)] }), /125 bytes/);
  await assert.rejects(run(ret, { argv: ['a\0b'] }), /without NUL/);
});

test('rejects file aliases, paths and invalid limits before running', async () => {
  for (const name of ['../x', 'a/b', 'A:..', 'Q:DATA.BIN', 'TOOLONGER.BIN', 'A:BAD\\X']) {
    await assert.rejects(run(ret, { files: { [name]: 'x' } }), TypeError);
  }
  await assert.rejects(run(ret, { files: { 'data.bin': 'a', 'A:DATA.BIN': 'b' } }), /duplicate CP\/M/);
  for (const value of [0, -1, 1.1, NaN, Infinity, Number.MAX_SAFE_INTEGER + 1]) {
    await assert.rejects(run(ret, { maxSteps: value }), /positive safe integer/);
    await assert.rejects(run(ret, { maxOutputBytes: value }), /positive safe integer/);
  }
});

test('output budget rejects and does not turn into a guest success', async () => {
  await assert.rejects(run(output([1, 2, 3]), { maxOutputBytes: 2 }), CpmOutputLimitError);
  assert.deepEqual([...(await run(output([4]))).stdout], [4]);
});

test('host callback failures retain exact identity outside Emscripten control handlers', async () => {
  const errno = Object.assign(new Error('observer'), { name: 'ErrnoError', errno: 29 });
  for (const failure of [null, undefined, 'unwind', errno, new Error('observer')]) {
    let rejected = false;
    try { await run(output([128]), { onOutput: () => { throw failure; } }); }
    catch (error) { rejected = true; assert.equal(error, failure); }
    assert.equal(rejected, true);
  }
});

test('asynchronous output observers reject without an unhandled promise rejection', async () => {
  const unhandled = [];
  const listener = value => unhandled.push(value);
  process.on('unhandledRejection', listener);
  try {
    await assert.rejects(run(output([1]), { onOutput: () => Promise.reject(new Error('async observer')) }), /synchronous/);
    await new Promise(resolve => setImmediate(resolve));
    assert.deepEqual(unhandled, []);
  } finally { process.off('unhandledRejection', listener); }
});

test('invalid module bytes reject and later executions recover', async () => {
  await assert.rejects(run(ret, { wasmBinary: Uint8Array.of(0, 1) }));
  assert.equal((await run(ret)).status, 0);
});

test('BDOS rejects an incomplete FCB before accessing guest memory', async () => {
  const result = await run(Uint8Array.of(0x11, 0xff, 0xff, 0x0e, 15, 0xcd, 5, 0, 0xc3, 0, 0));
  assert.equal(result.status, 1);
  assert.equal(text(result.stderr), 'fatal: FCB buffer crosses end of CP/M memory\n');
  assert.deepEqual(Object.keys(result.files), []);
});

function worker(program, options = {}, entered = false) {
  const instance = new Worker(new URL('./node-worker.mjs', import.meta.url), { workerData: { bundle, program, options, entered } });
  const reply = new Promise((resolve, reject) => {
    const timer = setTimeout(() => { instance.terminate(); reject(new Error('CP/M worker deadline')); }, 10000);
    const cleanup = () => { clearTimeout(timer); instance.removeAllListeners('message'); instance.removeAllListeners('error'); instance.removeAllListeners('exit'); };
    instance.once('message', message => { cleanup(); message.error ? reject(new Error(message.error)) : resolve(message); });
    instance.once('error', error => { cleanup(); reject(error); });
    instance.once('exit', code => { cleanup(); reject(new Error('worker exited without result: ' + code)); });
  });
  return { instance, reply };
}

test('workers execute, cancel an entered COM loop, and recover in a fresh worker', { timeout: 20000 }, async t => {
  const enteredLoop = Uint8Array.of(0x1e, 33, 0x0e, 2, 0xcd, 5, 0, 0xc3, 7, 1);
  const stuck = worker(enteredLoop, { maxSteps: Number.MAX_SAFE_INTEGER }, true);
  t.after(() => stuck.instance.terminate());
  assert.deepEqual(await stuck.reply, { entered: true, byte: 33 });
  let heartbeats = 0;
  const timer = setInterval(() => heartbeats++, 5);
  await new Promise(resolve => setTimeout(resolve, 75));
  clearInterval(timer);
  assert(heartbeats > 0);
  assert.equal(await stuck.instance.terminate(), 1);
  const fresh = worker(output([0, 128, 255]));
  t.after(() => fresh.instance.terminate());
  const result = await fresh.reply;
  assert.equal(result.status, 0);
  assert.deepEqual([...result.stdout], [0, 128, 255]);
});
