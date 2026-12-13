// Deterministic transport regressions supplement actual Node/browser workers.
import assert from 'node:assert/strict';
import {EventEmitter} from 'node:events';
import test from 'node:test';
import {createCowgolWasiCompiler, createCowgolWasiCompileHandler} from '../../rt/cgen-wasm/crispllvm-compiler-worker.mjs';
import {COWGOL_WASI_INPUT_LIMITS, snapshotCowgolWasiRequest} from '../../rt/cgen-wasm/crispllvm-compiler.mjs';

const source = 'include "cowgol.coh"; print("hello");';
const success = marker => ({ok: true, stage: null, diagnostics: [],
  artifact: new Uint8Array([0, 97, 115, 109, 1, 0, 0, 0]), c: marker,
  sha256: '1'.repeat(64), sourceSha256: '2'.repeat(64), cSha256: '3'.repeat(64),
  contract: {profile: 'embedded-console'}});

class DeferredWorker extends EventEmitter {
  postMessage(request) {this.request = request;}
  terminate() {
    this.terminations = (this.terminations || 0) + 1;
    return new Promise(resolve => {this.release = resolve;});
  }
  result(marker) {
    this.emit('message', {channel: this.request.channel, id: this.request.id,
      type: 'result', result: success(marker)});
  }
}

function fixture() {
  const workers = [];
  const compiler = createCowgolWasiCompiler({createWorker() {
    const worker = new DeferredWorker(); workers.push(worker); return worker;
  }});
  return {workers, compiler};
}

test('cancellation suppresses completed compilation during delayed Node termination', async t => {
  for (const action of ['cancel', 'abort', 'dispose', 'replace']) await t.test(action, async () => {
    const {workers, compiler} = fixture();
    const controller = new AbortController();
    const old = compiler.compile(source, {signal: controller.signal});
    const rejected = assert.rejects(old, {name: 'AbortError', code: 'COWGOL_CANCELLED'});
    workers[0].result('old C');
    let fresh;
    if (action === 'replace') fresh = compiler.compile(source);
    else if (action === 'abort') controller.abort();
    else compiler[action]();
    // Repeated messages/exits during teardown must not replace cancellation.
    workers[0].result('late C'); workers[0].emit('exit', 0);
    assert.equal(workers[0].terminations, 1);
    workers[0].release();
    await rejected;
    if (fresh) {
      workers[1].result('fresh C'); workers[1].release();
      assert.equal((await fresh).c, 'fresh C');
    }
    assert.equal(workers[0].listenerCount('message'), 0);
    compiler.dispose();
    await assert.rejects(compiler.compile(source), /disposed/);
  });
});

test('deadline remains effective while a completed worker is terminating', async () => {
  const {workers, compiler} = fixture();
  const pending = compiler.compile(source, {timeoutMs: 5});
  const rejected = assert.rejects(pending, {name: 'TimeoutError', code: 'COWGOL_TIMEOUT'});
  workers[0].result('too late');
  await new Promise(resolve => setTimeout(resolve, 20));
  workers[0].release();
  await rejected;
  assert.equal(workers[0].terminations, 1);
  compiler.dispose();
});

test('parent snapshots editor bytes, include order and configuration at call time', async () => {
  const {workers, compiler} = fixture();
  const content = new TextEncoder().encode('const answer := 11;');
  const bytes = new Uint8Array(new SharedArrayBuffer(content.length)); bytes.set(content);
  const options = {files: {'lib/answer.coh': bytes}, includePaths: ['lib'], configuration: {ramSize: 128}};
  const pending = compiler.compile(source, options);
  bytes.fill(0); options.includePaths[0] = 'other'; options.configuration.ramSize = 256;
  assert.deepEqual(workers[0].request.options.files['lib/answer.coh'], content);
  assert.deepEqual(workers[0].request.options.includePaths, ['lib']);
  assert.equal(workers[0].request.options.configuration.ramSize, 128);
  workers[0].result('captured'); workers[0].release();
  await pending;
  compiler.dispose();
});

test('unsupported requests and worker callbacks fail before creating a worker', async () => {
  const {workers, compiler} = fixture();
  for (const options of [{runtime: {}}, {loadWasm() {}}, {profile: 'host'},
    {configuration: {noMain: true}}, {configuration: null}, {filename: '../main.cow'},
    {includePaths: ['/lib']}, {opt: '-O3'}, {timeoutMs: 0}, {signal: {}},
    {configuration: {ramSize: 16 * 1024 * 1024}}]) {
    await assert.rejects(compiler.compile(source, options));
  }
  await assert.rejects(compiler.compile(42), TypeError);
  const controller = new AbortController(); controller.abort();
  await assert.rejects(compiler.compile(source, {signal: controller.signal}), {code: 'COWGOL_CANCELLED'});
  assert.equal(workers.length, 0);
  compiler.dispose();
});

test('worker snapshots before asynchronous loading and handles only its first request', async () => {
  let release;
  const loaded = new Promise(resolve => {release = resolve;});
  const messages = [];
  let loads = 0, captured;
  const handler = createCowgolWasiCompileHandler({postMessage: value => messages.push(value),
    loadCompiler: () => {loads++; return loaded;}});
  const data = {channel: 'cowgol-crispllvm-compiler-v1', type: 'compile', id: 1,
    source, options: {files: {'answer.coh': new TextEncoder().encode('const answer := 11;')}}};
  const pending = handler(data);
  data.options.files['answer.coh'].fill(0);
  await handler({...data, id: 2});
  release({cowgol: {compileCowgolProfile(_source, options) {
    captured = options.files['answer.coh']; throw new Error('deliberate compiler failure');
  }}, adapter: {sha256Hex() {}}, toolchain: {run() {}}});
  await pending;
  assert.equal(loads, 1);
  assert.equal(new TextDecoder().decode(captured), 'const answer := 11;');
  assert.equal(messages.length, 1);
  assert.equal(messages[0].id, 1);
  assert.equal(messages[0].result.ok, false);
  assert.equal(messages[0].result.stage, 'cowgol');
  assert.equal(messages[0].result.artifact, null);
});

test('a malformed source request never reaches the worker package loader', async () => {
  let loads = 0;
  const messages = [];
  const handler = createCowgolWasiCompileHandler({postMessage: value => messages.push(value),
    loadCompiler: () => {loads++;}});
  await handler({channel: 'cowgol-crispllvm-compiler-v1', type: 'compile', id: 1,
    source, options: {loadWasm: 'remote override'}});
  assert.equal(loads, 0);
  assert.equal(messages[0].type, 'error');
  assert.equal(messages[0].error.name, 'TypeError');
});

test('input envelope accepts exact byte, aggregate, file-count and include-count boundaries', () => {
  const {maxFiles, maxFileBytes, maxInputBytes, maxIncludePaths} = COWGOL_WASI_INPUT_LIMITS;
  assert.equal(Object.isFrozen(COWGOL_WASI_INPUT_LIMITS), true);
  const main = 'x'.repeat(maxFileBytes);
  const data = new Uint8Array(maxFileBytes); data[0] = 42;
  const maximum = snapshotCowgolWasiRequest(main, {files: {'a.coh': data, 'b.coh': data, 'c.coh': data}});
  assert.equal(maxFileBytes * 4, maxInputBytes);
  assert.equal(maximum.source, main);
  assert.equal(maximum.options.files['a.coh'].byteLength, maxFileBytes);
  assert.equal(maximum.options.files['a.coh'][0], 42);
  assert.notEqual(maximum.options.files['a.coh'].buffer, data.buffer);
  const files = Object.fromEntries(Array.from({length: maxFiles - 1}, (_, i) => [`file${i}.coh`, '']));
  const includePaths = Array.from({length: maxIncludePaths}, (_, i) => `include${i}`);
  assert.equal(Object.keys(snapshotCowgolWasiRequest('', {files, includePaths}).options.files).length, maxFiles - 1);
});

test('UTF-8 budget handles multibyte characters, surrogate pairs and lone surrogates', () => {
  const {maxFileBytes} = COWGOL_WASI_INPUT_LIMITS;
  for (const text of ['é'.repeat(maxFileBytes / 2), '😀'.repeat(maxFileBytes / 4),
    'a'.repeat(maxFileBytes - 3) + '\ud800']) {
    assert.equal(new TextEncoder().encode(text).byteLength, maxFileBytes);
    assert.equal(snapshotCowgolWasiRequest(text).source, text);
    assert.equal(snapshotCowgolWasiRequest('', {files: {'unicode.coh': text}}).options.files['unicode.coh'], text);
    assert.throws(() => snapshotCowgolWasiRequest(text + 'x'), /byte limit/);
    assert.throws(() => snapshotCowgolWasiRequest('', {files: {'unicode.coh': text + 'x'}}), /byte limit/);
  }
});

test('oversized source, shared files, aggregate and counts fail before starting a worker', async () => {
  const {maxFiles, maxFileBytes, maxIncludePaths} = COWGOL_WASI_INPUT_LIMITS;
  const {workers, compiler} = fixture();
  const one = new Uint8Array(maxFileBytes);
  const shared = new Uint8Array(new SharedArrayBuffer(maxFileBytes + 1));
  const files = Object.fromEntries(Array.from({length: maxFiles}, (_, i) => [`file${i}.coh`, '']));
  for (const [main, options] of [
    ['x'.repeat(maxFileBytes + 1), {}],
    ['é'.repeat(maxFileBytes / 2) + 'x', {}],
    ['', {files: {'shared.coh': shared}}],
    ['x', {files: {'a.coh': one, 'b.coh': one, 'c.coh': one, 'd.coh': one}}],
    ['x', {files: {'a.coh': 'x'.repeat(maxFileBytes), 'b.coh': one, 'c.coh': one, 'd.coh': one}}],
    ['', {files}],
    ['', {includePaths: Array.from({length: maxIncludePaths + 1}, (_, i) => `include${i}`)}],
  ]) await assert.rejects(compiler.compile(main, options), RangeError);
  // Use the actual typed-array length, not an overridden JavaScript getter.
  class MisreportedBytes extends Uint8Array {get byteLength() {return 0;}}
  await assert.rejects(compiler.compile('', {files: {'large.coh': new MisreportedBytes(maxFileBytes + 1)}}), RangeError);
  assert.equal(workers.length, 0);
  compiler.dispose();
});
