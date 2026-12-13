// Focused ownership, identity and lifecycle tests. Real compiler/interpreter
// semantics are checked separately by debug-session-chain.mjs on shipped assets.
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import {test} from 'node:test';
import {createCowgolEmDebugSession, COWGOL_EM_DEBUG_LIMITS} from '../../rt/em-wasm/debug-session.mjs';

const encoder = new TextEncoder();
const source = '# source fixture\nvar x: uint8 := 1;\n# comment\nx := x + 1;\n';
const filename = 'src/main.cow';
const hash = bytes => createHash('sha256').update(bytes).digest('hex');
const code = expected => error => error.code === expected;

function deferred() {
  let resolve, reject;
  const promise = new Promise((yes, no) => {resolve = yes; reject = no;});
  return {promise, resolve, reject};
}
function imageFor(model) {
  const size = model === 'em22' ? 2 : 4;
  const bytes = new Uint8Array(128), view = new DataView(bytes.buffer);
  view.setUint16(0, 0x0ead, true);
  view.setUint16(6, 3, true);
  view.setUint16(8, size, true); view.setUint16(10, size, true);
  if (size === 2) view.setUint16(16, 64, true); else view.setUint32(16, 64, true);
  return bytes;
}
function stopped(model, events = 1, line = 2, frame = 100) {
  return {model, target: model, exitCode: null,
    stdout: encoder.encode('prefix'), stderr: new Uint8Array(),
    files: {output: new Uint8Array([9])}, messages: new Uint8Array(),
    lineStop: {events, line, file: '<unknown>', frame,
      instructionsExecuted: events * 10, nextPC: events * 5},
    source: {revision: 'a'.repeat(40), dirty: false},
    runner: {moduleSha256: 'b'.repeat(64), wasmSha256: 'c'.repeat(64)},
    manifestSha256: 'd'.repeat(64), elapsedMs: 1};
}
function ended(model) {
  return {...stopped(model), exitCode: 0, stdout: encoder.encode('complete'), lineStop: null};
}
function harness(hooks = {}) {
  const calls = {cowgol: [], links: [], runs: [], compilerDisposals: 0, runnerDisposals: 0,
    originalImages: [], originalEm: []};
  const providers = {
    cowgol: {async compileCowgolEm(text, options) {
      calls.cowgol.push({text, options});
      if (hooks.cowgol) return hooks.cowgol(text, options);
      const size = options.model === 'em22' ? 2 : 4;
      const em = encoder.encode(' mes 2,' + size + ',' + size + '\n lin 2\n lin 4\n');
      calls.originalEm.push(em);
      return {model: options.model, target: options.model, em};
    }},
    createCompiler() {
      return {async compile(request, options) {
        calls.links.push({request, options});
        if (hooks.link) return hooks.link(request, options);
        const artifact = imageFor(request.model);
        calls.originalImages.push(artifact);
        return {target: request.target, language: 'em', exitCode: 0, artifact};
      }, dispose() {calls.compilerDisposals++;}};
    },
    createRunner() {
      return {async run(request, options) {
        calls.runs.push({request, options});
        if (hooks.run) return hooks.run(request, options);
        if (!request.lineStop) return ended(request.model ?? calls.links.at(-1).request.model);
        const model = calls.links.at(-1).request.model, after = request.lineStop.after;
        return after >= 3 ? ended(model) : stopped(model, after + 1, after === 1 ? 4 : 2,
          after === 1 ? 80 : 100);
      }, dispose() {calls.runnerDisposals++;}};
    },
  };
  return {calls, providers, hooks,
    create: (options = {}) => createCowgolEmDebugSession(providers, source, {filename, ...options})};
}
const context = (session, changes = {}) => ({source, filename, binding: session.identity, ...changes});

for (const model of ['em22', 'em44']) {
  for (const optimize of [0, 1]) {
    test(model + ' O' + optimize + ' binds original source, readable EM and image through its owned link', async () => {
      const fixture = harness(), session = await fixture.create({model, optimize});
      const {calls} = fixture, binding = session.identity;
      assert.deepEqual(calls.cowgol[0].options, {
        model, filename, sourceLines: true, files: {}, includePaths: [],
      });
      assert.equal(calls.cowgol[0].text, source);
      assert.equal(calls.links[0].request.language, 'em');
      assert.equal(calls.links[0].request.runtime, 'c');
      assert.equal(calls.links[0].request.optimize, optimize);
      assert.deepEqual(calls.links[0].request.files['program.e'], calls.originalEm[0]);
      assert.equal(binding.sourceSha256, hash(encoder.encode(source)));
      assert.equal(binding.emSha256, hash(calls.originalEm[0]));
      assert.equal(binding.imageSha256, hash(calls.originalImages[0]));
      assert.deepEqual(binding.statementLines, [2, 4]);
      assert.equal(binding.filename, filename);
      assert.equal(binding.model, model);
      assert.equal(calls.compilerDisposals, 1);
      assert.ok(Object.isFrozen(binding) && Object.isFrozen(binding.statementLines));
      assert.equal(session.state, 'ready');
      session.dispose();
    });
  }
}

test('invalid request profiles, UTF-8 limits and malformed inputs fail before compilation', async () => {
  const fixture = harness();
  for (const options of [{model: 'em24'}, {optimize: 2}, {target: 'cpm'}, {sourceLines: false},
    {filename: '../main.cow'}, {includePaths: Array(65).fill('.')},
    {input: {instructionLimit: 0}}, {input: {args: ['newline\n']}},
    {input: {files: {'../bad': new Uint8Array()}}},
    {files: {huge: new Uint8Array(COWGOL_EM_DEBUG_LIMITS.sourceBytes + 1)}}]) {
    await assert.rejects(fixture.create(options), code('INVALID_REQUEST'));
  }
  await assert.rejects(createCowgolEmDebugSession(fixture.providers,
    '😀'.repeat(COWGOL_EM_DEBUG_LIMITS.sourceBytes / 4 + 1)), code('INVALID_REQUEST'));
  assert.equal(fixture.calls.cowgol.length, 0);
});

test('argument limits are checked without concatenating or copying oversized argument arrays', async () => {
  const fixture = harness();
  class Arguments extends Array {
    join() {throw new Error('must not concatenate arguments');}
    [Symbol.iterator]() {throw new Error('must not copy unchecked arguments');}
  }
  for (const args of [new Arguments('x'.repeat(4097)), new Arguments('x'.repeat(2048), 'y'.repeat(2048))]) {
    await assert.rejects(fixture.create({input: {args}}), code('INVALID_REQUEST'));
  }
  assert.equal(fixture.calls.cowgol.length, 0);
  const session = await fixture.create({input: {args: new Arguments('ok')}});
  await session.step('into', context(session));
  assert.deepEqual(fixture.calls.runs[0].request.args, ['ok']);
  session.dispose();
});

test('project, runtime and guest inputs are snapshotted before the first asynchronous compiler stage', async () => {
  const gate = deferred(), fixture = harness();
  fixture.hooks.cowgol = async (text, options) => {
    await gate.promise;
    return {model: options.model, target: options.model,
      em: encoder.encode(' mes 2,4,4\n lin 2\n lin 4\n')};
  };
  const include = Buffer.from([1, 2]), stdin = Buffer.from([3]), file = Buffer.from([4]);
  const files = {'lib/a.coh': include}, includePaths = ['lib'], args = ['original'];
  const runtime = {schemaVersion: 1, files: {header: 'before'}};
  const pending = fixture.create({files, includePaths, runtime,
    input: {stdin, args, files: {data: file}}});
  include.fill(8); stdin.fill(8); file.fill(8); args[0] = 'changed';
  files['new.coh'] = ''; includePaths[0] = 'other'; runtime.files.header = 'after';
  gate.resolve();
  const session = await pending;
  const captured = fixture.calls.cowgol[0].options;
  assert.deepEqual(captured.files['lib/a.coh'], new Uint8Array([1, 2]));
  assert.equal(Object.keys(captured.files).length, 1);
  assert.deepEqual(captured.includePaths, ['lib']);
  assert.equal(captured.runtime.files.header, 'before');
  await session.step('into', context(session));
  const request = fixture.calls.runs[0].request;
  assert.deepEqual(request.stdin, new Uint8Array([3]));
  assert.deepEqual(request.files.data, new Uint8Array([4]));
  assert.deepEqual(request.args, ['original']);
  session.dispose();
});

test('compiler failure and malformed generated/linked data release owned resources', async () => {
  const fixture = harness({link: () => {throw new Error('link failed');}});
  await assert.rejects(fixture.create(), /link failed/);
  assert.equal(fixture.calls.compilerDisposals, 1);
  assert.equal(fixture.calls.runs.length, 0);
  fixture.hooks.link = request => {
    const artifact = imageFor(request.model); artifact[6] = 2;
    return {artifact, target: request.target, language: 'em', exitCode: 0};
  };
  await assert.rejects(fixture.create(), code('INVALID_RESULT'));
  assert.equal(fixture.calls.compilerDisposals, 2);
  fixture.hooks.cowgol = () => ({model: 'em44', target: 'em44',
    em: encoder.encode(' mes 2,4,4\n lin 999\n')});
  await assert.rejects(fixture.create(), code('INVALID_RESULT'));
  assert.equal(fixture.calls.links.length, 2);
});

test('a valid old image cannot conceal a failed link or a different target/language', async () => {
  const fixture = harness();
  for (const change of [{exitCode: 1}, {target: 'cpm'}, {language: 'c'}]) {
    fixture.hooks.link = request => ({exitCode: 0, target: request.target, language: 'em',
      artifact: imageFor(request.model), ...change});
    await assert.rejects(fixture.create(), code('INVALID_RESULT'));
  }
  assert.equal(fixture.calls.compilerDisposals, 3);
  assert.equal(fixture.calls.runs.length, 0);
});

test('pre-aborted and mid-compile cancellation cannot start ACK linking later', async () => {
  const fixture = harness(), early = new AbortController();
  early.abort();
  await assert.rejects(fixture.create({signal: early.signal}), code('ABORTED'));
  assert.equal(fixture.calls.cowgol.length, 0);
  const gate = deferred(), controller = new AbortController();
  fixture.hooks.cowgol = async (text, options) => {
    await gate.promise;
    return {model: options.model, target: options.model,
      em: encoder.encode(' mes 2,4,4\n lin 2\n')};
  };
  const pending = fixture.create({signal: controller.signal});
  controller.abort();
  await assert.rejects(pending, code('ABORTED'));
  gate.resolve();
  await new Promise(resolve => setImmediate(resolve));
  assert.equal(fixture.calls.links.length, 0);
});

test('monotonic setup deadline rejects synchronous work that finishes before its timer callback can run', async () => {
  const fixture = harness({cowgol: (text, options) => {
    const end = performance.now() + 10;
    while (performance.now() < end) {}
    return {model: options.model, target: options.model,
      em: encoder.encode(' mes 2,4,4\n lin 2\n')};
  }});
  await assert.rejects(fixture.create({timeoutMs: 1}), code('TIMEOUT'));
  assert.equal(fixture.calls.links.length, 0);
  fixture.hooks.cowgol = () => {
    const end = performance.now() + 10;
    while (performance.now() < end) {}
    return Promise.reject(new Error('late compiler rejection'));
  };
  await assert.rejects(fixture.create({timeoutMs: 1}), code('TIMEOUT'));
  await new Promise(resolve => setImmediate(resolve));
});

test('cancellation while hashing cannot publish a finished session and disposes ACK', async () => {
  const original = globalThis.crypto, started = deferred(), gate = deferred(), fixture = harness();
  const descriptor = Object.getOwnPropertyDescriptor(globalThis, 'crypto');
  Object.defineProperty(globalThis, 'crypto', {configurable: true, value: {
    randomUUID: () => original.randomUUID(),
    subtle: {async digest(...args) {started.resolve(); await gate.promise; return original.subtle.digest(...args);}},
  }});
  const controller = new AbortController();
  try {
    const pending = fixture.create({signal: controller.signal});
    await started.promise;
    controller.abort();
    await assert.rejects(pending, code('ABORTED'));
    assert.equal(fixture.calls.compilerDisposals, 1);
  } finally {
    gate.resolve();
    Object.defineProperty(globalThis, 'crypto', descriptor);
  }
});

test('stale main source, filename and image/session bindings preserve the current cursor', async () => {
  const fixture = harness(), session = await fixture.create();
  const other = await fixture.create();
  await session.step('into', context(session));
  for (const changes of [{source: source + '# edit'}, {filename: 'renamed.cow'}]) {
    await assert.rejects(session.step('into', context(session, changes)), code('STALE_SOURCE'));
  }
  for (const binding of [{...session.identity, imageSha256: '0'.repeat(64)}, other.identity,
    {...session.identity, statementLines: [2, 5]}, {...session.identity, generation: 42}]) {
    await assert.rejects(session.step('into', context(session, {binding})), code('STALE_BINDING'));
  }
  assert.equal(fixture.calls.runs.length, 1);
  assert.equal(session.state, 'stopped');
  await session.step('into', context(session));
  assert.equal(fixture.calls.runs[1].request.lineStop.after, 1);
  session.dispose(); other.dispose();
});

test('step modes derive their event/frame from private accepted stops, including repeated source lines', async () => {
  const fixture = harness(), session = await fixture.create();
  await assert.rejects(session.step('over', context(session)), code('INVALID_STATE'));
  await assert.rejects(session.step('out', context(session)), code('INVALID_STATE'));
  const first = await session.step('into', context(session));
  assert.deepEqual(first.location, {filename, line: 2, sourceSha256: session.identity.sourceSha256});
  first.lineStop.events = 99; first.lineStop.frame = 2; first.stdout[0] = 0;
  const second = await session.step('over', context(session));
  assert.deepEqual(fixture.calls.runs[1].request.lineStop,
    {after: 1, breakpoints: [], step: 'over', frame: 100});
  assert.equal(second.location.line, 4);
  const third = await session.step('out', context(session));
  assert.deepEqual(fixture.calls.runs[2].request.lineStop,
    {after: 2, breakpoints: [], step: 'out', frame: 80});
  assert.equal(third.location.line, 2);
  const fourth = await session.step('into', context(session));
  assert.equal(fixture.calls.runs[3].request.lineStop.after, 3);
  assert.equal(fourth.location, null);
  assert.equal(fourth.exitCode, 0);
  assert.equal(session.state, 'finished');
  await assert.rejects(session.continue(context(session)), code('INVALID_STATE'));
  session.restart();
  await session.step('into', context(session));
  assert.equal(fixture.calls.runs[4].request.lineStop.after, 0);
  session.dispose();
});

test('only marked breakpoints are accepted; continuation without a breakpoint runs to completion', async () => {
  const fixture = harness(), session = await fixture.create();
  for (const breakpoints of [[1], [3], [0], ['2'], Array(65).fill(2)]) {
    await assert.rejects(session.continue(context(session, {breakpoints})), code('INVALID_REQUEST'));
  }
  await assert.rejects(session.step('into', {...context(session), after: 12}), code('INVALID_REQUEST'));
  await session.continue(context(session, {breakpoints: [4, 4]}));
  assert.deepEqual(fixture.calls.runs[0].request.lineStop, {after: 0, breakpoints: [4]});
  await session.continue(context(session));
  assert.equal(fixture.calls.runs[1].request.lineStop, undefined);
  assert.equal(session.state, 'finished');
  session.dispose();
});

test('private image and original inputs survive supplier/caller mutation; complete replay files are not recycled', async () => {
  const fixture = harness(), session = await fixture.create({
    input: {stdin: new Uint8Array([1]), files: {data: new Uint8Array([2])}}});
  const original = imageFor('em44');
  fixture.calls.originalImages[0].fill(0); fixture.calls.originalEm[0].fill(0);
  const first = await session.step('into', context(session));
  first.files.output[0] = 55; first.source.revision = 'bad';
  fixture.calls.runs[0].request.artifact.fill(0);
  fixture.calls.runs[0].request.stdin.fill(0);
  fixture.calls.runs[0].request.files.data.fill(0);
  const second = await session.step('into', context(session));
  assert.deepEqual(fixture.calls.runs[1].request.artifact, original);
  assert.deepEqual(fixture.calls.runs[1].request.stdin, new Uint8Array([1]));
  assert.deepEqual(fixture.calls.runs[1].request.files, {data: new Uint8Array([2])});
  assert.equal(second.files.output[0], 9);
  assert.equal(second.source.revision, 'a'.repeat(40));
  assert.equal(new TextDecoder().decode(second.stdout), 'prefix');
  session.dispose();
});

test('malformed stop/model/output results are rejected without advancing the private cursor', async () => {
  const fixture = harness(), session = await fixture.create();
  await session.step('into', context(session));
  const changes = [
    result => {result.model = 'em22';},
    result => {result.lineStop.line = 3;},
    result => {result.lineStop.file = 'other.cow';},
    result => {result.lineStop.events = 1;},
    result => {result.lineStop.frame = -1;},
    result => {result.lineStop.nextPC = 64;},
    result => {result.exitCode = 0;},
    result => {result.stdout = 'not bytes';},
  ];
  for (const alter of changes) {
    fixture.hooks.run = () => {const result = stopped('em44', 2, 4); alter(result); return result;};
    await assert.rejects(session.step('into', context(session)), code('INVALID_RESULT'));
    assert.equal(session.state, 'stopped');
  }
  delete fixture.hooks.run;
  const recovered = await session.step('into', context(session));
  assert.equal(recovered.lineStop.events, 2);
  session.dispose();
});

test('cancel rejects immediately even if the supplier ignores abort, and late results stay suppressed', async () => {
  const gate = deferred(), fixture = harness({run: () => gate.promise});
  const session = await fixture.create(), binding = session.identity;
  const pending = session.step('into', context(session));
  await assert.rejects(session.step('into', context(session)), code('BUSY'));
  session.cancel();
  await assert.rejects(pending, code('ABORTED'));
  assert.equal(session.state, 'ready');
  assert.equal(fixture.calls.runnerDisposals, 1);
  await assert.rejects(session.step('into', context(session, {binding})), code('STALE_BINDING'));
  gate.resolve(stopped('em44'));
  await new Promise(resolve => setImmediate(resolve));
  assert.equal(session.state, 'ready');
  delete fixture.hooks.run;
  assert.equal((await session.step('into', context(session))).lineStop.events, 1);
  session.dispose();
});

test('restart while pending invalidates the old generation and permits a fresh independent action', async () => {
  const gate = deferred(), fixture = harness({run: () => gate.promise});
  const session = await fixture.create();
  const pending = session.step('into', context(session));
  const old = session.identity;
  session.restart();
  delete fixture.hooks.run;
  const next = session.step('into', context(session));
  await assert.rejects(pending, code('ABORTED'));
  assert.equal((await next).location.line, 2);
  gate.resolve(stopped('em44', 3));
  await new Promise(resolve => setImmediate(resolve));
  assert.equal(session.state, 'stopped');
  assert.notEqual(session.identity.generation, old.generation);
  session.dispose();
});

test('dispose is idempotent and invalidates an in-flight replay and every later action', async () => {
  const gate = deferred(), fixture = harness({run: () => gate.promise}), session = await fixture.create();
  const pending = session.step('into', context(session));
  session.dispose(); session.dispose();
  await assert.rejects(pending, code('DISPOSED'));
  await assert.rejects(session.step('into', context(session)), code('DISPOSED'));
  assert.throws(() => session.restart(), code('DISPOSED'));
  assert.throws(() => session.cancel(), code('DISPOSED'));
  assert.equal(fixture.calls.runnerDisposals, 1);
  gate.resolve(stopped('em44'));
  assert.equal(session.state, 'disposed');
});

test('dispose keeps its own reason when the supplier rejects synchronously on AbortSignal', async () => {
  const fixture = harness({run: (request, options) => new Promise((resolve, reject) => {
    options.signal.addEventListener('abort', () => reject(Object.assign(new Error('supplier aborted'),
      {code: 'ABORTED'})), {once: true});
  })});
  const session = await fixture.create(), pending = session.step('into', context(session));
  session.dispose();
  await assert.rejects(pending, code('DISPOSED'));
  assert.equal(session.state, 'disposed');
});

test('external cancellation, deadline and guest failure preserve a valid previous stop for retry', async () => {
  const fixture = harness(), session = await fixture.create();
  await session.step('into', context(session));
  const controller = new AbortController(), gate = deferred();
  fixture.hooks.run = () => gate.promise;
  const pending = session.step('into', context(session), {signal: controller.signal});
  controller.abort();
  await assert.rejects(pending, code('ABORTED'));
  await assert.rejects(session.step('into', context(session), {timeoutMs: 2}), code('TIMEOUT'));
  fixture.hooks.run = () => {throw Object.assign(new Error('budget'), {code: 'INSTRUCTION_LIMIT'});};
  await assert.rejects(session.step('into', context(session)), code('INSTRUCTION_LIMIT'));
  assert.equal(session.state, 'stopped');
  delete fixture.hooks.run;
  const resumed = await session.step('into', context(session));
  assert.equal(resumed.lineStop.events, 2);
  gate.resolve(stopped('em44', 2, 4));
  session.dispose();
});

test('cancellation from guest-start progress suppresses the result and all later progress', async () => {
  const fixture = harness();
  let replayOptions;
  fixture.hooks.run = async (request, options) => {
    replayOptions = options;
    options.onProgress({event: 'start', stage: 'em_int'});
    return stopped('em44');
  };
  const session = await fixture.create();
  let progress = 0;
  await assert.rejects(session.step('into', context(session), {onProgress() {
    progress++; session.cancel();
  }}), code('ABORTED'));
  assert.equal(progress, 1);
  assert.throws(() => replayOptions.onProgress({event: 'end', stage: 'em_int'}), code('ABORTED'));
  assert.equal(progress, 1);
  delete fixture.hooks.run;
  assert.equal((await session.step('into', context(session))).location.line, 2);
  session.dispose();
});

test('a cleanup exception cannot escape cancellation callbacks or mask the abort', async () => {
  const fixture = harness(), gate = deferred();
  fixture.providers.createRunner = () => ({run: () => gate.promise,
    dispose() {throw new Error('cleanup failed');}});
  const session = await fixture.create();
  const pending = session.step('into', context(session));
  assert.doesNotThrow(() => session.cancel());
  await assert.rejects(pending, code('ABORTED'));
  gate.resolve(stopped('em44'));
  session.dispose();
});
