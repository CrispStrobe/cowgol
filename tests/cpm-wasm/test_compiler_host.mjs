// Boundary tests use instrumented tool factories; real compilation/execution
// qualification lives alongside this file and exercises the built WASM tools.
import assert from 'node:assert/strict';
import { after, beforeEach, test } from 'node:test';
import { copyFile, mkdtemp, readFile, realpath, rm, writeFile } from 'node:fs/promises';
import { tmpdir } from 'node:os';
import path from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';

const tools = ['cowfe-16bit', 'cowbe-z80', 'cowbe-8080', 'cowlink-ncpmz', 'cowlink-ncpm', 'cowasm-8080', 'cowasm-z80', 'zmac'];
// Node resolves module symlinks; expected fixture URLs must use the same path.
const temporary = await realpath(await mkdtemp(path.join(tmpdir(), 'cowgol-cpm-host-test-')));
after(() => rm(temporary, { recursive: true, force: true }));
await copyFile(new URL('../../rt/cpm-wasm/compiler-host.mjs', import.meta.url), path.join(temporary, 'compiler-host.mjs'));
// Each real static import is replaced in a temporary copy, not in the source
// module or its public API. The factories expose fresh, deliberately borrowing
// MEMFS-like objects so ownership and stage-error boundaries are observable.
await writeFile(path.join(temporary, 'fake.mjs'), `
const encoder = new TextEncoder();
const decoder = new TextDecoder();
export const state = {};
export function reset() { Object.assign(state, {instances: [], onInit: null, onRun: null, onFlush: null}); }
reset();
class MemoryFS {
  constructor(settings) {
    this.files = new Map(); this.directories = new Set(['/']); this.cwd = '/'; this.reads = [];
    this.streams = new Map([1, 2].map(fd => [fd, {stream_ops: {write(_s, buffer, offset, length) {
      for (let i = 0; i < length; i++) settings[fd === 1 ? 'stdout' : 'stderr'](buffer[offset + i]);
      return length;
    }}}]));
  }
  mkdirTree(directory) {
    const parts = directory.split('/').filter(Boolean); let parent = '';
    for (const part of parts) { parent += '/' + part; if (this.files.has(parent)) throw new Error('not a directory'); this.directories.add(parent); }
  }
  writeFile(name, bytes) { if (this.directories.has(name)) throw new Error('is a directory'); this.files.set(name, typeof bytes === 'string' ? encoder.encode(bytes) : bytes); }
  readFile(name) { this.reads.push(name); if (!this.files.has(name)) throw new Error('missing ' + name); return this.files.get(name); }
  stat(name) { if (!this.files.has(name)) throw new Error('missing ' + name); return {mode: 0o100666, size: this.files.get(name).length}; }
  isFile(mode) { return (mode & 0o170000) === 0o100000; }
  getStream(fd) { return this.streams.get(fd); }
  chdir(directory) { if (!this.directories.has(directory)) throw new Error('missing cwd'); this.cwd = directory; }
}
export async function factory(name, settings) {
  const FS = new MemoryFS(settings);
  const tool = {name, settings, FS, args: null, flushes: 0};
  tool.emit = (stream, contents) => {
    const bytes = typeof contents === 'string' ? encoder.encode(contents) : contents;
    const target = FS.getStream(stream === 'stdout' ? 1 : 2);
    return target.stream_ops.write(target, bytes, 0, bytes.length);
  };
  tool.defaultRun = () => {
    if (name === 'cowfe-16bit') FS.writeFile('/out/program.cob', FS.readFile(tool.args.at(-2)).slice());
    else if (name.startsWith('cowbe-')) FS.writeFile('/out/program.coo', FS.readFile('/out/program.cob').slice());
    else if (name.startsWith('cowlink-')) {
      const source = Buffer.from(FS.readFile('/out/program.coo')).toString('base64');
      FS.writeFile('/out/program.asm', 'TOP:\\nws equ TOP+128\\nLOMEM equ ws+8\\n# source:' + source + '\\n');
    } else {
      const assembly = decoder.decode(FS.readFile('/out/program.asm'));
      const source = Buffer.from(/# source:(.*)/.exec(assembly)?.[1] || '', 'base64');
      FS.writeFile('/out/program.cim', Uint8Array.of(0x31, 0x84, 1, source[0] || 0));
      if (name.startsWith('cowasm-')) {
        FS.writeFile('/out/layout.json', JSON.stringify({schemaVersion: 1, architecture: name === 'cowasm-8080' ? 'i8080' : 'z80',
          origin: 256, imageEnd: 260, imageSize: 4, initialSP: 388,
          symbols: {TOP: 260, WS: 388, LOMEM: 396}, stackBytes: 128, workspaceBytes: 8}));
        FS.writeFile('/out/program.lst', 'owned listing\\n');
        tool.emit('stdout', 'Finished with 4 bytes\\n');
      } else tool.emit('stdout', 'TOP 0104\\r\\n');
      return 0;
    }
    tool.emit('stdout', name + '\\n');
    return 0;
  };
  const module = {FS, callMain(args) { tool.args = args; return state.onRun ? state.onRun(tool) : tool.defaultRun(); },
    _fflush() { tool.flushes++; return state.onFlush ? state.onFlush(tool) : 0; }};
  tool.module = module;
  state.instances.push(tool);
  if (state.onInit) await state.onInit(tool);
  return module;
}
`);
for (const name of tools) {
  await writeFile(path.join(temporary, name + '.mjs'),
    `import {factory} from './fake.mjs'; export default settings => factory('${name}', settings);\n`);
}
const {default: referenceFactory} = await import(pathToFileURL(path.join(temporary, 'zmac.mjs')));
const { state, reset } = await import(pathToFileURL(path.join(temporary, 'fake.mjs')));
const { compileCowgolCpm, CowgolCpmCompileError, CowgolCpmOutputLimitError } =
  await import(pathToFileURL(path.join(temporary, 'compiler-host.mjs')));
beforeEach(reset);
const encoder = new TextEncoder();
const decode = bytes => new TextDecoder().decode(bytes);
const base64 = value => ({ encoding: 'base64', content: Buffer.from(value).toString('base64') });
function runtime() {
  return { schemaVersion: 1, backend: 'cowgol-native-cpm', files: {
    '/cowgol/rt/cpm/cowgol.coo': base64('runtime-8080'),
    '/cowgol/rt/cpmz/cowgol.coo': base64('runtime-z80'),
    '/cowgol/rt/common.coh': base64('common'),
  } };
}
const compile = (source = 'A', options = {}) => compileCowgolCpm(source, { runtime: runtime(),
  ...(options.assembler === 'zmac' ? {referenceAssemblers: {zmac: referenceFactory}} : {}), ...options });
const expectedStages = ['cowfe-16bit', 'cowbe-z80', 'cowlink-ncpmz', 'cowasm-z80'];
const expected8080Stages = ['cowfe-16bit', 'cowbe-8080', 'cowlink-ncpm', 'cowasm-8080'];
const pipelines = [['cpmz80', expectedStages], ['cpm8080', expected8080Stages]];
const architectureFor = target => target === 'cpm8080' ? 'i8080' : 'z80';
const assemblerFor = target => target === 'cpm8080' ? 'cowasm8080' : 'cowasmz80';
const toolFor = target => target === 'cpm8080' ? 'cowasm-8080' : 'cowasm-z80';
const metadata = (architecture = 'i8080') => ({schemaVersion: 1, architecture, origin: 256,
  imageEnd: 260, imageSize: 4, initialSP: 388,
  symbols: {TOP: 260, WS: 388, LOMEM: 396}, stackBytes: 128, workspaceBytes: 8});
const deferred = () => { let resolve, reject; const promise = new Promise((yes, no) => { resolve = yes; reject = no; }); return { promise, resolve, reject }; };

test('normal module imports and compiles with optional reference modules physically absent', async () => {
  const {mkdir} = await import('node:fs/promises');
  const isolated = path.join(temporary, 'production-only');
  await mkdir(isolated);
  for (const name of ['compiler-host.mjs', 'fake.mjs', ...tools.filter(name => name !== 'zmac').map(name => name + '.mjs')]) {
    await copyFile(path.join(temporary, name), path.join(isolated, name));
  }
  const production = await import(pathToFileURL(path.join(isolated, 'compiler-host.mjs')));
  for (const target of ['cpm8080', 'cpmz80']) {
    const result = await production.compileCowgolCpm('A', {target, runtime: runtime()});
    assert.equal(result.assembler, assemblerFor(target));
  }
  await assert.rejects(production.compileCowgolCpm('A', {runtime: runtime(), assembler: 'zmac'}),
    /zmac is an optional reference/);
});

test('reference provider is required, validated and captured before asynchronous loads', async () => {
  await assert.rejects(compileCowgolCpm('A', {runtime: runtime(), assembler: 'zmac'}), /optional reference/);
  for (const providers of [null, [], {zmac: 3}, {unknown: () => {}}]) {
    await assert.rejects(compileCowgolCpm('A', {runtime: runtime(), referenceAssemblers: providers}), TypeError);
  }
  assert.equal(state.instances.length, 0);
  const gate = deferred(), providers = {zmac: referenceFactory};
  const pending = compileCowgolCpm('A', {runtime: runtime(), assembler: 'zmac', referenceAssemblers: providers,
    loadWasm: () => gate.promise});
  providers.zmac = () => { throw new Error('mutated provider'); };
  gate.resolve(Uint8Array.of(0));
  assert.equal((await pending).assembler, 'zmac');
});

test('optional reference entry preserves Promise errors and owned defaults', async () => {
  await copyFile(path.join(temporary, 'compiler-host.mjs'), path.join(temporary, 'cowgol-cpm.mjs'));
  await copyFile(new URL('../../rt/cpm-wasm/reference-host.mjs', import.meta.url),
    path.join(temporary, 'cowgol-cpm-reference.mjs'));
  const reference = await import(pathToFileURL(path.join(temporary, 'cowgol-cpm-reference.mjs')));
  for (const options of [null, [], 0]) {
    const pending = reference.compileCowgolCpm('A', options);
    assert(pending instanceof Promise);
    await assert.rejects(pending, TypeError);
  }
  assert.equal((await reference.compileCowgolCpm('A', {runtime: runtime()})).assembler, 'cowasmz80');
  assert.equal((await reference.compileCowgolCpm('A', {runtime: runtime(), assembler: 'zmac'})).assembler, 'zmac');
});

test('both native target pipelines return owned COM bytes and validated memory', async () => {
  for (const [target, stages] of pipelines) {
    reset();
    const previous = process.exitCode;
    const result = await compile('A', { target });
    assert.equal(process.exitCode, previous);
    assert.deepEqual(result.com, Uint8Array.of(0x31, 0x84, 1, 65));
    assert.deepEqual(result.memory, { loadAddress: 0x100, entryAddress: 0x100, stackBytes: 128,
      workspaceEnd: 0x18c, tpaEnd: 0xe400 });
    assert.equal(result.target, target);
    assert.equal(result.assembler, assemblerFor(target));
    assert.equal(result.listing, 'owned listing\n');
    assert.deepEqual(result.layout, metadata(architectureFor(target)));
    assert.deepEqual(state.instances.map(instance => instance.name), stages);
    assert.equal(result.diagnostics.length, 4);
    assert(result.diagnostics.every(item => item.status === 0 && item.stderr === ''));
    assert.deepEqual(state.instances.at(-1).args,
      ['/out/program.asm', '-o', '/out/program.cim', '-m', '/out/layout.json', '-l', '/out/program.lst']);
    assert(state.instances.every(instance => instance.settings.noInitialRun === true && instance.flushes === 1));
    const stored = state.instances.at(-1).FS.files.get('/out/program.cim');
    result.com.fill(0);
    assert.equal(stored[0], 0x31, 'returned output must not borrow a module buffer');
  }
});

for (const [target, stages] of pipelines) {
  test(`${target} retains an explicit zmac reference choice without loading the owned assembler`, async () => {
    const result = await compile('A', {target, assembler: 'zmac'});
    assert.equal(result.assembler, 'zmac');
    assert.equal(result.layout, null);
    assert.deepEqual(state.instances.map(instance => instance.name), [...stages.slice(0, -1), 'zmac']);
    assert.equal(state.instances.at(-1).args[3], target === 'cpm8080' ? '-8' : '-z');
    assert.deepEqual(result.com, Uint8Array.of(0x31, 0x84, 1, 65));
  });

  test(`${target} assembler selection is captured before a loader yields`, async () => {
    const gate = deferred(), loaded = [];
    const options = {target, assembler: assemblerFor(target), runtime: runtime(),
      loadWasm: name => {loaded.push(name); return loaded.length === 1 ? gate.promise : Uint8Array.of(0);}};
    const pending = compileCowgolCpm('A', options);
    options.target = target === 'cpm8080' ? 'cpmz80' : 'cpm8080';
    options.assembler = 'zmac';
    gate.resolve(Uint8Array.of(0));
    const result = await pending;
    assert.equal(result.target, target);
    assert.equal(result.assembler, assemblerFor(target));
    assert.deepEqual(loaded, stages);
  });
}

test('source directory, ordered includes, root and runtime have deterministic precedence', async () => {
  await compile('A', { filename: 'src/main.cow', includeDirs: ['inc/first', 'inc/second'],
    files: { 'src/value.coh': 'source', 'value.coh': 'root', 'inc/first/value.coh': 'first' } });
  const first = state.instances[0];
  assert.equal(first.FS.cwd, '/work/src');
  assert.deepEqual(first.args, ['-I/cowgol/rt/', '-I/cowgol/rt/cpmz/', '-I/work/',
    '-I/work/inc/second/', '-I/work/inc/first/', '-I/work/src/', '/work/src/main.cow', '/out/program.cob']);
  assert.equal(decode(first.FS.files.get('/work/src/value.coh')), 'source');
});

test('project names cannot collide with internal outputs, while local runtime shadows are allowed', async () => {
  await compile('A', { filename: 'program.cob', files: { 'program.coo/notes.txt': 'notes', 'cowgol.coh': 'local header' } });
  assert(state.instances[0].FS.files.has('/work/program.cob'));
  assert(state.instances[0].FS.files.has('/out/program.cob'));
  assert.equal(decode(state.instances[0].FS.files.get('/work/cowgol.coh')), 'local header');
});

test('all request inputs are snapshotted before an asynchronous loader can yield', async () => {
  const gate = deferred();
  const file = Uint8Array.of(1, 2, 3);
  const rt = runtime();
  const loaded = [];
  const options = { target: 'cpmz80', filename: 'src/main.cow', files: { 'inc/value.coh': file },
    includeDirs: ['inc'], runtime: rt, tpaEnd: 0xe400,
    loadWasm: name => { loaded.push(name); return loaded.length === 1 ? gate.promise : Uint8Array.of(0); } };
  const pending = compileCowgolCpm('A', options);
  file.fill(9);
  options.files['new.coh'] = 'new';
  options.filename = 'other.cow'; options.target = 'cpm8080'; options.includeDirs[0] = 'elsewhere';
  options.tpaEnd = 0x200; options.loadWasm = () => { throw new Error('mutated loader'); };
  rt.files['/cowgol/rt/cpmz/cowgol.coo'].content = base64('mutated').content;
  gate.resolve(Uint8Array.of(0));
  const result = await pending;
  assert.equal(result.target, 'cpmz80');
  assert.equal(result.memory.tpaEnd, 0xe400);
  assert.deepEqual(loaded, expectedStages);
  const first = state.instances[0];
  assert.deepEqual(first.FS.files.get('/work/inc/value.coh'), Uint8Array.of(1, 2, 3));
  assert(!first.FS.files.has('/work/new.coh'));
  assert(first.args.includes('-I/work/inc/'));
  assert.equal(decode(first.FS.files.get('/cowgol/rt/cpmz/cowgol.coo')), 'runtime-z80');
});

test('synchronous and asynchronous loader views are copied with their byte offsets', async () => {
  const buffer = Uint8Array.of(90, 1, 2, 3, 90);
  const view = new DataView(buffer.buffer, 1, 3);
  const pending = compile('A', { loadWasm: name => name === 'cowfe-16bit' ? view : Uint8Array.of(0) });
  buffer.fill(8);
  await pending;
  assert.deepEqual(state.instances[0].settings.wasmBinary, Uint8Array.of(1, 2, 3));
  reset();
  const entered = deferred(), gate = deferred();
  state.onInit = async tool => { if (tool.name === 'cowfe-16bit') { entered.resolve(); await gate.promise; } };
  const bytes = Uint8Array.of(4, 5, 6);
  const later = compile('A', { loadWasm: async () => bytes });
  await entered.promise;
  bytes.fill(7);
  gate.resolve();
  await later;
  assert.deepEqual(state.instances[0].settings.wasmBinary, Uint8Array.of(4, 5, 6));
});

test('runtime and intermediate buffers stay independent between tool instances', async () => {
  state.onRun = tool => {
    assert.equal(decode(tool.FS.files.get('/cowgol/rt/cpmz/cowgol.coo')), 'runtime-z80');
    const status = tool.defaultRun();
    tool.FS.files.get('/cowgol/rt/cpmz/cowgol.coo').fill(0);
    return status;
  };
  await compile('A', { files: { 'private.coh': 'project' } });
  assert(state.instances[0].FS.files.has('/work/private.coh'));
  for (const later of state.instances.slice(1)) assert(!later.FS.files.has('/work/private.coh'));
  assert(!state.instances[2].FS.files.has('/out/program.cob'));
  assert(!state.instances[3].FS.files.has('/out/program.coo'));
});

test('failed and successful concurrent calls share neither compiler state nor results', async () => {
  state.onRun = tool => {
    const status = tool.defaultRun();
    return tool.name === 'cowfe-16bit' && decode(tool.FS.files.get(tool.args.at(-2))) === 'B' ? 17 : status;
  };
  const results = await Promise.allSettled([compile('A'), compile('B'), compile('C')]);
  assert.deepEqual(results.map(result => result.status), ['fulfilled', 'rejected', 'fulfilled']);
  assert.equal(results[0].value.com[3], 65);
  assert.equal(results[1].reason.status, 17);
  assert.equal(results[2].value.com[3], 67);
  assert.equal((await compile('D')).com[3], 68);
  assert.equal(new Set(state.instances.map(instance => instance.FS)).size, state.instances.length);
});

test('every nonzero stage fails even when it leaves a plausible output behind', async () => {
  for (const [target, stages] of pipelines) for (const stage of stages) {
    reset();
    state.onRun = tool => { const status = tool.defaultRun(); return tool.name === stage ? 23 : status; };
    await assert.rejects(compile('A', {target}), error => error instanceof CowgolCpmCompileError &&
      error.stage === stage && error.status === 23 && error.diagnostics.at(-1).stage === stage);
    assert.equal(state.instances.length, stages.indexOf(stage) + 1);
  }
});

test('a missing or empty output is rejected by the producing stage', async () => {
  for (const [target, stages] of pipelines) {
    const outputs = [['/out/program.cob'], ['/out/program.coo'], ['/out/program.asm'],
      ['/out/program.cim', '/out/layout.json', '/out/program.lst']];
    for (const empty of [false, true]) for (const [index, stage] of stages.entries()) for (const output of outputs[index]) {
      reset();
      state.onRun = tool => {
        const status = tool.defaultRun();
        if (tool.name === stage) {
          if (empty) tool.FS.files.set(output, new Uint8Array());
          else tool.FS.files.delete(output);
        }
        return status;
      };
      await assert.rejects(compile('A', {target}), error => error.stage === stage && error.status === 0 && /invalid output/.test(error.message));
      assert.equal(state.instances.length, index + 1);
    }
  }
});

test('invalid falsy and noninteger statuses cannot pass as successful tools', async () => {
  for (const status of [undefined, NaN, false, '0', -1, 0.1, 0x100000000]) {
    reset();
    state.onRun = tool => { tool.defaultRun(); return status; };
    await assert.rejects(compile(), error => error.stage === 'cowfe-16bit' && /valid exit status/.test(error.message));
    assert.equal(state.instances.length, 1);
  }
});

test('arbitrary exceptions with status properties remain failures with their original cause', async () => {
  for (const cause of [null, undefined, 'unwind', { status: 0 }, Object.assign(new Error('host'), { status: 0 })]) {
    state.onRun = () => { throw cause; };
    await assert.rejects(compile(), error => error instanceof CowgolCpmCompileError && error.stage === 'cowfe-16bit' &&
      error.status === null && Object.hasOwn(error, 'cause') && error.cause === cause);
  }
  state.onRun = null;
  assert.equal((await compile()).com[0], 0x31);
});

test('loader errors propagate unchanged, and invalid loader results fail before instantiation', async () => {
  for (const failure of [null, undefined, 'unwind', { status: 0 }, new Error('load failure')]) {
    let caught = false;
    try { await compile('A', { loadWasm: async () => { throw failure; } }); }
    catch (error) { caught = true; assert.equal(error, failure); }
    assert(caught);
  }
  for (const value of [undefined, null, 'bytes', [0, 1]]) {
    await assert.rejects(compile('A', { loadWasm: () => value }), /ArrayBuffer or byte view/);
  }
  assert.equal(state.instances.length, 0);
});

test('the combined diagnostic budget stops emission and does not poison the next compile', async () => {
  let reached = false;
  state.onRun = tool => {
    tool.emit('stdout', new Uint8Array(10));
    tool.emit('stderr', new Uint8Array(11));
    reached = true;
    return tool.defaultRun();
  };
  await assert.rejects(compile('A', { maxOutputBytes: 20 }), error => error instanceof CowgolCpmOutputLimitError &&
    error.stage === 'cowfe-16bit' && error.limit === 20 && error.diagnostics[0].stdout.length === 10);
  assert.equal(reached, false);
  state.onRun = null;
  assert.equal((await compile()).com[0], 0x31);
});

test('diagnostic limits apply across stages and accept the exact byte boundary', async () => {
  for (const [target, stages] of pipelines) {
    const baseline = await compile('A', {target});
    const length = baseline.diagnostics.reduce((sum, item) => sum + encoder.encode(item.stdout + item.stderr).length, 0);
    assert.equal((await compile('A', {target, maxOutputBytes: length})).com[0], 0x31);
    await assert.rejects(compile('A', {target, maxOutputBytes: length - 1}),
      error => error instanceof CowgolCpmOutputLimitError && error.stage === stages.at(-1));
  }
});

test('output-limit failures swallowed by a guest still reject at the host boundary', async () => {
  state.onRun = tool => {
    try { tool.emit('stdout', new Uint8Array(21)); } catch { /* emulate a guest EIO handler */ }
    return 0;
  };
  await assert.rejects(compile('A', { maxOutputBytes: 20 }), CowgolCpmOutputLimitError);
});

test('libc buffering is flushed before the assembler listing is read', async () => {
  state.onRun = tool => {
    if (tool.name !== 'zmac') return tool.defaultRun();
    tool.FS.writeFile('/out/program.cim', Uint8Array.of(0x31, 0x84, 1, 65));
    return 0;
  };
  state.onFlush = tool => { if (tool.name === 'zmac') tool.emit('stdout', 'TOP 0104\n'); return 0; };
  assert.equal((await compile('A', {assembler: 'zmac'})).listing, 'TOP 0104\n');
  state.onFlush = () => 1;
  await assert.rejects(compile(), error => error.stage === 'cowfe-16bit' && /flush/.test(error.cause.message));
});

test('oversized intermediates are refused before their bytes are read', async () => {
  state.onRun = tool => {
    if (tool.name === 'cowfe-16bit') { tool.FS.writeFile('/out/program.cob', new Uint8Array(33)); return 0; }
    return tool.defaultRun();
  };
  await assert.rejects(compile('A', { maxArtifactBytes: 32 }), error => error.stage === 'cowfe-16bit' && /maxArtifactBytes/.test(error.message));
  assert(!state.instances[0].FS.reads.includes('/out/program.cob'));
});

test('malformed assembly encoding fails before the assembler is invoked', async () => {
  state.onRun = tool => {
    const status = tool.defaultRun();
    if (tool.name === 'cowlink-ncpmz') tool.FS.writeFile('/out/program.asm', Uint8Array.of(0xff));
    return status;
  };
  await assert.rejects(compile(), error => error.stage === 'cowlink-ncpmz' && /UTF-8/.test(error.message));
  assert.equal(state.instances.length, 3);
});

function layoutOverrides({ assembly, com, listing } = {}) {
  state.onRun = tool => {
    if (tool.name === 'zmac') {
      tool.FS.writeFile('/out/program.cim', com || Uint8Array.of(0x31, 0x84, 1, 65));
      tool.emit('stdout', listing === undefined ? 'TOP 0104\n' : listing);
      return 0;
    }
    const status = tool.defaultRun();
    if (tool.name.startsWith('cowlink-') && assembly !== undefined) tool.FS.writeFile('/out/program.asm', assembly);
    return status;
  };
}

test('native layout permits a dead assembler tail and preserves the heap-header margin', async () => {
  layoutOverrides({ com: Uint8Array.of(0x31, 0x84, 1, 65, 0xaa, 0xbb) });
  assert.equal((await compile('A', {assembler: 'zmac'})).memory.workspaceEnd, 0x18c);
  layoutOverrides({ assembly: 'ws equ TOP+128\nLOMEM equ ws+116\n' });
  assert.equal((await compile('A', { tpaEnd: 0x200, assembler: 'zmac' })).memory.workspaceEnd, 0x1f8);
  layoutOverrides({ assembly: 'ws equ TOP+128\nLOMEM equ ws+117\n' });
  await assert.rejects(compile('A', { tpaEnd: 0x200, assembler: 'zmac' }), error => error.stage === 'validate-cpm' && /workspace/.test(error.message));
});

test('shared Python/JavaScript proof vectors choose identical canonical or raw zmac output', async () => {
  const fixtures = JSON.parse(await readFile(new URL('./canonical-cpm-source-cases.json', import.meta.url), 'utf8'));
  assert.equal(fixtures.schemaVersion, 1);
  const raw = Uint8Array.of(0x31, 0x84, 1, 65, 0xaa, 0xbb);
  for (const [target] of pipelines) {
    for (const fixture of fixtures.cases) {
      reset();
      const assembly = fixture.assembly ?? fixtures.prefix + (fixture.body || '') + fixtures.suffix;
      layoutOverrides({assembly, com: raw});
      const result = await compile('A', {target, assembler: 'zmac'});
      assert.deepEqual(result.com, fixture.canonical ? raw.slice(0, 4) : raw, `${target}: ${fixture.id}`);
      assert.equal(result.assembly, assembly, `${target}: ${fixture.id}: original assembly`);
      assert.equal(result.listing, 'TOP 0104\n');
      assert.deepEqual(state.instances.at(-1).FS.files.get('/out/program.cim'), raw, 'raw assembler image is untouched');
    }
  }
});

test('zmac normalization preserves every live byte and validates the whole raw image first', async () => {
  const assembly = '\torg 100h\n\tld sp,TOP+128\n\tdb 65\nTOP:\nws equ TOP+128\nLOMEM equ ws+8\n\tend\n';
  const raw = Uint8Array.of(0x31, 0x84, 1, 66, 0xaa, 0xbb);
  const oversized = new Uint8Array(257); oversized.set(raw);
  for (const [target] of pipelines) {
    layoutOverrides({assembly, com: raw});
    const previous = await compile('A', {target, assembler: 'zmac'});
    assert.deepEqual(previous.com, raw.slice(0, 4));
    const invalid = [
      {com: oversized, tpaEnd: 0x200},
      {com: raw.slice(0, 3)},
      {listing: ''}, {listing: 'TOP 0104\nTOP 0104\n'}, {listing: 'TOP 0107\n'},
      {com: Uint8Array.of(0, 0x84, 1, 66, 0xaa, 0xbb)},
      {com: Uint8Array.of(0x31, 0x85, 1, 66, 0xaa, 0xbb)},
      {assembly: assembly.replace('ws equ TOP+128', 'ws equ TOP+127')},
      {assembly: assembly.replace('ws+8', 'ws+117'), tpaEnd: 0x200},
    ];
    for (const [index, fixture] of invalid.entries()) {
      layoutOverrides({assembly, com: raw, ...fixture});
      await assert.rejects(compile('A', {target, assembler: 'zmac', tpaEnd: fixture.tpaEnd}),
        error => error.stage === 'validate-cpm' && error.status === 0, `${target}: invalid raw layout ${index}`);
      assert.deepEqual(previous.com, raw.slice(0, 4), 'a rejected call cannot alter an earlier result');
    }
  }
});

test('TOP, startup SP, complete image, and unique workspace layout are cross-checked', async () => {
  const invalid = [
    { listing: '' }, { listing: 'TOP 0104\nTOP 0104\n' },
    { listing: 'TOP 0105\n' }, { listing: 'TOP 0102\n' },
    { com: Uint8Array.of(0x31, 0x84, 1) },
    { com: Uint8Array.of(0, 0x84, 1, 65) },
    { com: Uint8Array.of(0x31, 0x85, 1, 65) },
    { assembly: 'ws equ TOP+127\nLOMEM equ ws+8\n' },
    { assembly: 'ws equ TOP+128\nLOMEM equ ws+8\nws equ TOP+128\nLOMEM equ ws+8\n' },
    { assembly: 'ws equ TOP+128\nLOMEM equ ws+999999999999999999999\n' },
  ];
  for (const fixture of invalid) {
    layoutOverrides(fixture);
    await assert.rejects(compile('A', {assembler: 'zmac'}), error => error.stage === 'validate-cpm' && error.status === 0);
  }
});

function ownedLayoutOverrides({target = 'cpm8080', assembly, com, layout = metadata(architectureFor(target)), listing} = {}) {
  state.onRun = tool => {
    const status = tool.defaultRun();
    if (tool.name === (target === 'cpm8080' ? 'cowlink-ncpm' : 'cowlink-ncpmz') && assembly !== undefined) tool.FS.writeFile('/out/program.asm', assembly);
    if (tool.name === toolFor(target)) {
      if (com !== undefined) tool.FS.writeFile('/out/program.cim', com);
      tool.FS.writeFile('/out/layout.json', typeof layout === 'string' || layout instanceof Uint8Array ? layout : JSON.stringify(layout));
      if (listing !== undefined) tool.FS.writeFile('/out/program.lst', listing);
    }
    return status;
  };
}

for (const [target] of pipelines) {
const ownedMetadata = () => metadata(architectureFor(target));
const override = fixture => ownedLayoutOverrides({...fixture, target});

test(`owned metadata rejects malformed JSON, duplicate escaped keys, wrong schema and image facts (${target})`, async () => {
  const changed = (key, value) => ({...ownedMetadata(), [key]: value});
  const missing = ownedMetadata(); delete missing.imageEnd;
  const invalid = [null, [], true, '"metadata"', missing, {...ownedMetadata(), extra: 1},
    changed('schemaVersion', true), changed('schemaVersion', 2), changed('architecture', target === 'cpm8080' ? 'z80' : 'i8080'),
    changed('origin', -1), changed('origin', 65536), changed('imageEnd', 259),
    changed('imageEnd', 65537), changed('imageSize', 3), changed('imageSize', true),
    changed('initialSP', null), changed('initialSP', 389), changed('initialSP', '388'),
    changed('symbols', {TOP: 260, WS: 388}), changed('symbols', {...ownedMetadata().symbols, OTHER: 0}),
    changed('symbols', {...ownedMetadata().symbols, TOP: null}),
    changed('symbols', {...ownedMetadata().symbols, WS: null}),
    changed('symbols', {...ownedMetadata().symbols, LOMEM: null}),
    changed('symbols', {...ownedMetadata().symbols, TOP: true}),
    changed('stackBytes', 127), changed('stackBytes', null), changed('stackBytes', true),
    changed('workspaceBytes', 7), changed('workspaceBytes', '8'),
    JSON.stringify(ownedMetadata()).replace('"origin":256', '"origin":256,"origin":256'),
    JSON.stringify(ownedMetadata()).replace('"origin":256', '"origin":256,"\\u006frigin":256'),
    JSON.stringify(ownedMetadata()).replace('"TOP":260', '"TOP":260,"\\u0054OP":260'),
    JSON.stringify(ownedMetadata()).replace('"imageSize":4', '"imageSize":4.0'),
    JSON.stringify(ownedMetadata()).replace('"imageSize":4', '"imageSize":4e0'),
    JSON.stringify(ownedMetadata()) + ' trailing bytes', Uint8Array.of(0xff),
  ];
  for (const layout of invalid) {
    override({layout});
    await assert.rejects(compile('A', {target}),
      error => error.stage === 'validate-cpm' && error.status === 0);
  }
  state.onRun = null;
  assert.equal((await compile('A', {target})).assembler, assemblerFor(target));
});

test(`owned metadata cross-checks the linker layout after raw image validation (${target})`, async () => {
  const shaped = (top, stack = 128, workspace = 8) => ({...ownedMetadata(), initialSP: top + stack,
    symbols: {TOP: top, WS: top + stack, LOMEM: top + stack + workspace},
    stackBytes: stack, workspaceBytes: workspace});
  const invalid = [
    {layout: {...ownedMetadata(), origin: 257, imageEnd: 261}},
    {layout: shaped(258), com: Uint8Array.of(0x31, 0x82, 1, 65)},
    {layout: shaped(261), com: Uint8Array.of(0x31, 0x85, 1, 65)},
    {layout: shaped(260, 127), com: Uint8Array.of(0x31, 0x83, 1, 65)},
    {layout: shaped(260, 128, 7)},
    {assembly: 'ws equ TOP+127\nLOMEM equ ws+8\n'},
    {assembly: 'ws equ TOP+128\nLOMEM equ ws+8\nws equ TOP+128\nLOMEM equ ws+8\n'},
    {assembly: 'ws equ TOP+128\nLOMEM equ ws+999999999999999999999\n'},
    {listing: Uint8Array.of(0xff)},
  ];
  for (const fixture of invalid) {
    override(fixture);
    await assert.rejects(compile('A', {target}),
      error => error.stage === 'validate-cpm' && error.status === 0);
  }
});

test(`owned images preserve dead-tail acceptance, the full load bound and exact allocator headroom (${target})`, async () => {
  override({com: Uint8Array.of(0x31, 0x84, 1, 65, 0xaa, 0xbb),
    layout: {...ownedMetadata(), imageEnd: 262, imageSize: 6}});
  const retained = await compile('A', {target});
  assert.equal(retained.memory.workspaceEnd, 0x18c);
  assert.deepEqual(retained.com, Uint8Array.of(0x31, 0x84, 1, 65, 0xaa, 0xbb));
  for (const workspace of [116, 117]) {
    override({assembly: 'ws equ TOP+128\nLOMEM equ ws+' + workspace + '\n',
      layout: {...ownedMetadata(), symbols: {...ownedMetadata().symbols, LOMEM: 388 + workspace}, workspaceBytes: workspace}});
    if (workspace === 116) assert.equal((await compile('A', {target, tpaEnd: 0x200})).memory.workspaceEnd, 0x1f8);
    else await assert.rejects(compile('A', {target, tpaEnd: 0x200}), /workspace/);
  }
  const com = new Uint8Array(257); com.set([0x31, 0x84, 1, 65]);
  override({com, layout: {...ownedMetadata(), imageEnd: 513, imageSize: 257}});
  await assert.rejects(compile('A', {target, tpaEnd: 0x200}), /transient program area/);
});

test(`owned metadata and listing obey artifact quotas before oversized bytes are read (${target})`, async () => {
  for (const output of ['/out/layout.json', '/out/program.lst']) {
    reset();
    state.onRun = tool => {
      const status = tool.defaultRun();
      if (tool.name === toolFor(target)) tool.FS.writeFile(output, new Uint8Array(1025));
      return status;
    };
    await assert.rejects(compile('A', {target, maxArtifactBytes: 1024}),
      error => error.stage === toolFor(target) && /maxArtifactBytes/.test(error.message));
    assert(!state.instances.at(-1).FS.reads.includes(output));
  }
  reset();
  assert.equal((await compile('A', {target})).layout.imageSize, 4);
});

}

test('invalid API values and canonical-path conflicts reject before loading tools', async () => {
  for (const options of [null, [], 1, 'options']) await assert.rejects(compileCowgolCpm('A', options), TypeError);
  for (const source of [null, undefined, 1, Uint8Array.of(1), 'a\0b']) {
    await assert.rejects(compileCowgolCpm(source, { runtime: runtime() }), TypeError);
  }
  for (const target of ['__proto__', 'constructor', 'toString', '', 'z80-cpm', null]) {
    await assert.rejects(compile('A', { target }), /unsupported/);
  }
  for (const [target] of pipelines) for (const assembler of [null, '', 'cowasm-8080', 'cowasm-z80', '__proto__', 1, false, {}]) {
    await assert.rejects(compile('A', {target, assembler}), /unsupported assembler/);
  }
  await assert.rejects(compile('A', {target: 'cpmz80', assembler: 'cowasm8080'}), /unsupported assembler/);
  await assert.rejects(compile('A', {target: 'cpm8080', assembler: 'cowasmz80'}), /unsupported assembler/);
  for (const filename of ['', '/root.cow', '../x', 'a/../x', 'a/./x', 'a//x', 'a\\x', 'a\0x']) {
    await assert.rejects(compile('A', { filename }), /canonical relative/);
    await assert.rejects(compile('A', { files: { [filename]: 'a' } }), /canonical relative/);
    await assert.rejects(compile('A', { includeDirs: [filename] }), /canonical relative/);
  }
  for (const files of [null, [], { 'x.coh': 1 }, { 'x.coh': new ArrayBuffer(1) },
    { 'program.cow': 'duplicate' }, { a: '', 'a-b': '', 'a/x': '' }]) await assert.rejects(compile('A', { files }), TypeError);
  await assert.rejects(compile('A', { files: { inc: 'file' }, includeDirs: ['inc/nested'] }), /include directory/);
  await assert.rejects(compile('A', { includeDirs: 'inc' }), /array/);
  await assert.rejects(compile('A', { loadWasm: 1 }), /function/);
  for (const value of [0, -1, 1.5, NaN, Infinity, '12', Number.MAX_SAFE_INTEGER + 1]) {
    await assert.rejects(compile('A', { maxOutputBytes: value }), RangeError);
    await assert.rejects(compile('A', { maxArtifactBytes: value }), RangeError);
  }
  for (const value of [0x1ff, 0xff01, NaN, '58368']) await assert.rejects(compile('A', { tpaEnd: value }), RangeError);
  assert.equal(state.instances.length, 0);
});

test('runtime metadata, paths, encoded contents and the selected runtime object are validated', async () => {
  const invalid = [null, {}, { ...runtime(), schemaVersion: 2 }, { ...runtime(), backend: 'other' },
    { ...runtime(), files: [] }, { ...runtime(), files: {} }];
  for (const path of ['/elsewhere/x', '/cowgol/rt/../x', '/cowgol/rt//x', '/cowgol/rt/x\\y', '/cowgol/rt/x\0y']) {
    invalid.push({ ...runtime(), files: { [path]: base64('x') } });
  }
  for (const entry of [null, 'text', { encoding: 'utf8', content: 'text' },
    { encoding: 'base64', content: '?' }, { encoding: 'base64', content: 'AB==' }]) {
    invalid.push({ ...runtime(), files: { '/cowgol/rt/x': entry } });
  }
  invalid.push({ ...runtime(), files: { '/cowgol/rt/a': base64('x'), '/cowgol/rt/a-b': base64('x'), '/cowgol/rt/a/x': base64('x') } });
  for (const rt of invalid) await assert.rejects(compile('A', { runtime: rt }), TypeError);
  assert.equal(state.instances.length, 0);
});

test('default runtime fetch starts only after project snapshots and checks HTTP failures', async () => {
  const savedFetch = globalThis.fetch;
  const gate = deferred();
  let url;
  try {
    globalThis.fetch = value => { url = value; return gate.promise; };
    const bytes = Uint8Array.of(7);
    const pending = compileCowgolCpm('A', { files: { 'value.coh': bytes } });
    bytes[0] = 8;
    gate.resolve({ ok: true, json: async () => runtime() });
    await pending;
    assert.equal(fileURLToPath(url), path.join(temporary, 'runtime.json'));
    assert.deepEqual(state.instances[0].FS.files.get('/work/value.coh'), Uint8Array.of(7));
    globalThis.fetch = async () => ({ ok: false, status: 404 });
    await assert.rejects(compileCowgolCpm('A'), /HTTP 404/);
  } finally { globalThis.fetch = savedFetch; }
});

test('malformed factory contracts and initialization errors remain identified stage failures', async () => {
  const cause = { status: 0 };
  state.onInit = () => { throw cause; };
  await assert.rejects(compile(), error => error.stage === 'cowfe-16bit' && error.status === null && error.cause === cause);
  state.onInit = tool => { delete tool.module._fflush; };
  await assert.rejects(compile(), error => error.stage === 'cowfe-16bit' && /_fflush/.test(error.cause.message));
});
