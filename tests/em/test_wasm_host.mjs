// Contract of rt/em-wasm/compiler-host.mjs against stub compiler stages, so
// it runs without Emscripten: argument checks, include order, runtime
// decoding, header validation and stage failures. The packaged stages are
// qualified by tests/em/check_wasm.py.
//   node --test tests/em/test_wasm_host.mjs
import assert from 'node:assert/strict';
import { copyFile, mkdtemp, rm, writeFile } from 'node:fs/promises';
import { tmpdir } from 'node:os';
import { join } from 'node:path';
import { after, before, test } from 'node:test';
import { pathToFileURL } from 'node:url';

const host = new URL('../../rt/em-wasm/compiler-host.mjs', import.meta.url);
const HEADERS = { em44: ' mes 2,4,4\n', em22: ' mes 2,2,2\n' };
const STC89_LAYOUT = ' exp $main\ncws\n bss 28,0,0\ncowargv\n bss 2,0,0\ncowheap\n bss 32,0,0\n';
let directory;
let api;

// A stub stage records its arguments and visible files in globalThis.calls
// and writes its output: cowlink emits the model header unless told otherwise.
function stub(stage, model) {
  const modelHeader = HEADERS[model === 'stc89' ? 'em22' : model];
  const layout = model === 'stc89' ? STC89_LAYOUT : ' exp $main\n';
  return `
export default async function create(settings) {
  const files = new Map();
  let cwd = '/';
  const FS = {
    mkdirTree() {},
    writeFile(path, content) { files.set(path, content); },
    readFile(path) { if (!files.has(path)) throw new Error('ENOENT'); return files.get(path); },
    chdir(path) { cwd = path; },
  };
  return { FS, callMain(args) {
    const behaviour = globalThis.stubBehaviour?.[${JSON.stringify(stage)}] ?? 'ok';
    globalThis.calls.push({ stage: ${JSON.stringify(stage + '-' + model)}, args, cwd, files: [...files.keys()],
      wasmBinary: settings.wasmBinary });
    if (behaviour === 'fail') { settings.printErr('stub failure'); return 3; }
    if (behaviour === 'silent') return 0;
    if (['board-headers', 'generic-headers', 'inline-heap', 'shadow-heap'].includes(behaviour)) {
      settings.print('    > /cowgol/rt/em22/cowgol.coh');
      if (behaviour !== 'inline-heap') {
        const directory = { 'shadow-heap': '/work/', 'board-headers': '/cowgol/rt/em22-stc89/',
          'generic-headers': '/cowgol/rt/em22/' }[behaviour];
        settings.print('      > ' + directory + 'em22-heap.coh');
      }
    }
    const output = ${JSON.stringify(stage)} === 'cowlink' ? '/out/program.e' : args[args.length - 1];
    const text = ${JSON.stringify(stage)} === 'cowlink'
      ? (behaviour === 'wrong-header' ? ' mes 2,9,9\\n' : ${JSON.stringify(modelHeader)}) +
          (behaviour === 'wrong-layout' ? ' exp $main\\ncws\\n bss 18,0,0\\n' : ${JSON.stringify(layout)})
      : 'stub';
    files.set(output, new TextEncoder().encode(text));
    return 0;
  } };
}
`;
}

function runtime() {
  const object = model => ({ encoding: 'base64', content: Buffer.from('object-' + model).toString('base64') });
  return {
    schemaVersion: 1, backend: 'cowgol-ack-em',
    models: {
      em44: { runtime: '/cowgol/rt/em', header: ' mes 2,4,4', stages: [] },
      em22: { runtime: '/cowgol/rt/em22', header: ' mes 2,2,2', stages: [] },
    },
    files: { '/cowgol/rt/common.coh': '# common', '/cowgol/rt/em/cowgol.coh': '# em44',
             '/cowgol/rt/em22/cowgol.coh': '# em22', '/cowgol/rt/em/cowgol.coo': object('em44'),
             '/cowgol/rt/em22/cowgol.coo': object('em22') },
  };
}

before(async () => {
  directory = await mkdtemp(join(tmpdir(), 'cowgol-em-host-'));
  await copyFile(host, join(directory, 'cowgol-em.mjs'));
  for (const model of ['em44', 'em22']) {
    for (const stage of ['cowfe', 'cowbe', 'cowlink']) {
      await writeFile(join(directory, `${stage}-${model}.mjs`), stub(stage, model));
    }
  }
  await writeFile(join(directory, 'cowlink-stc89.mjs'), stub('cowlink', 'stc89'));
  api = await import(pathToFileURL(join(directory, 'cowgol-em.mjs')));
});
after(() => rm(directory, { recursive: true, force: true }));

function boardRuntime() {
  const bundle = runtime();
  bundle.files['/cowgol/rt/em22-stc89/brickwright.coh'] = '# board';
  bundle.files['/cowgol/rt/em22-stc89/em22-heap.coh'] = 'const CowgolEMHeapBytes := 32;';
  return bundle;
}

async function compile(options = {}, behaviour = {}) {
  globalThis.calls = [];
  globalThis.stubBehaviour = behaviour;
  return api.compileCowgolEm('var x: uint8 := 1;\n', { runtime: runtime(), ...options });
}

test('models and their ACK destinations', () => {
  assert.deepEqual(Object.keys(api.cowgolEmModels), ['em44', 'em22']);
  assert.deepEqual(api.cowgolEmModels.em22.ackTargets, ['em22', 'cpm', 'pc86', 'msdos86']);
  assert.deepEqual(api.cowgolEmModels.em44.ackTargets, ['em44', 'linux386']);
  assert.ok(Object.isFrozen(api.cowgolEmModels.em22.ackTargets));
});

for (const model of ['em44', 'em22']) {
  test(`${model} runs its own three stages in order with the native include order`, async () => {
    const result = await compile({ model, filename: 'src/main.cow', files: { 'lib/x.coh': '#' },
      includePaths: ['lib', '.'] });
    assert.equal(result.model, model);
    assert.equal(result.target, model);
    assert.equal(new TextDecoder().decode(result.em), HEADERS[model] + ' exp $main\n');
    assert.deepEqual(calls.map(call => call.stage), ['cowfe', 'cowbe', 'cowlink'].map(stage => `${stage}-${model}`));
    const runtimeDirectory = model === 'em44' ? '/cowgol/rt/em/' : '/cowgol/rt/em22/';
    assert.deepEqual(result.includeOrder, ['/work/src/', '/cowgol/rt/', runtimeDirectory, '/work/lib/', '/work/']);
    assert.deepEqual(calls[0].args, [...result.includeOrder.map(path => '-I' + path), '/work/src/main.cow',
      '/out/program.cob']);
    assert.equal(calls[0].cwd, '/work/src');
    assert.ok(calls[0].files.includes('/work/lib/x.coh'));
    // cowlink links the model's runtime object, decoded from base64.
    assert.deepEqual(calls[2].args, ['-o', '/out/program.e', '/out/program.coo', '/out/cowgol.coo']);
    assert.ok(calls[2].files.includes('/out/cowgol.coo'));
  });
}

test('the default model is em44 and default filename program.cow', async () => {
  const result = await compile();
  assert.equal(result.model, 'em44');
  assert.ok(calls[0].args.includes('/work/program.cow'));
});

test('rejects unknown models, traversal and malformed options', async () => {
  await assert.rejects(compile({ model: 'em24' }), /unsupported Cowgol EM model/);
  await assert.rejects(compile({ model: 'constructor' }), /unsupported Cowgol EM model/);
  for (const filename of ['../x.cow', '/abs.cow', 'a/./b.cow', 'a\\b.cow', '']) {
    await assert.rejects(compile({ filename }), TypeError, filename);
  }
  await assert.rejects(compile({ files: { '../escape.coh': '' } }), TypeError);
  for (const sourceLines of [null, 0, 1, 'false', 'true']) {
    await assert.rejects(compile({ sourceLines }), { name: 'TypeError', message: 'sourceLines must be a boolean' });
    assert.deepEqual(calls, []);
  }
  await assert.rejects(compile({ includePaths: 'lib' }), /includePaths/);
  await assert.rejects(compile({ files: { 'a.coh': 7 } }), /file contents/);
  await assert.rejects(compile({ loadWasm: 'no' }), /loadWasm/);
  await assert.rejects(api.compileCowgolEm(7, { runtime: runtime() }), /source must be a string/);
});

test('rejects foreign or incomplete runtime bundles', async () => {
  const bundle = runtime();
  bundle.backend = 'checked-in-cgen-bootstrap';
  await assert.rejects(compile({ runtime: bundle }), /unsupported Cowgol EM runtime/);
  const missing = runtime();
  delete missing.files['/cowgol/rt/em22/cowgol.coo'];
  await assert.rejects(compile({ runtime: missing, model: 'em22' }), /missing the em22 object/);
  const escaping = runtime();
  escaping.files['/cowgol/../etc/x'] = '';
  await assert.rejects(compile({ runtime: escaping }), /outside \/cowgol/);
  const encoded = runtime();
  encoded.files['/cowgol/rt/x.coh'] = { encoding: 'hex', content: '00' };
  await assert.rejects(compile({ runtime: encoded }), /unsupported runtime member encoding/);
});

test('a failing stage reports its name, status and diagnostics', async () => {
  await assert.rejects(compile({ model: 'em22' }, { cowbe: 'fail' }), error =>
    error.name === 'CowgolCompileError' && error.stage === 'cowbe-em22' && error.status === 3 &&
    error.diagnostics.includes('stub failure'));
  await assert.rejects(compile({}, { cowfe: 'silent' }), error =>
    error.stage === 'cowfe-em44' && /did not produce \/out\/program.cob/.test(error.message));
});

test('output for another model is refused', async () => {
  await assert.rejects(compile({ model: 'em22' }, { cowlink: 'wrong-header' }), error =>
    error.stage === 'cowlink-em22' && /did not produce an EM22 module/.test(error.message));
});

for (const [model, other] of [['em44', 'em22'], ['em22', 'em44']]) {
  test(`${model} binds the runtime directory and EM header to its compiler stages`, async () => {
    for (const field of ['runtime', 'header']) {
      const bundle = runtime();
      bundle.models[model][field] = bundle.models[other][field];
      await assert.rejects(compile({ model, runtime: bundle }), {
        name: 'TypeError', message: 'runtime bundle does not match model ' + model,
      });
      assert.deepEqual(calls, []);
    }
    const result = await compile({ model });
    assert.ok(new TextDecoder().decode(result.em).startsWith(HEADERS[model]));
  });
}

test('loadWasm supplies each stage binary by name', async () => {
  const names = [];
  await compile({ model: 'em22', loadWasm: async name => { names.push(name); return new Uint8Array([name.length]); } });
  assert.deepEqual(names, ['cowfe-em22', 'cowbe-em22', 'cowlink-em22']);
  assert.deepEqual([...calls[1].wasmBinary], ['cowbe-em22'.length]);
  await assert.rejects(compile({ loadWasm: async () => 'bytes' }), /Uint8Array/);
});

test('the STC89 profile selects one board linker, the shared EM22 stages and the final board include', async () => {
  const names = [];
  const result = await compile({ model: 'em22', target: 'stc89', runtime: boardRuntime(),
    includePaths: ['custom'], loadWasm: async name => { names.push(name); return new Uint8Array([0]); } },
    { cowfe: 'board-headers' });
  assert.equal(result.target, 'stc89');
  assert.deepEqual(names, ['cowfe-em22', 'cowbe-em22', 'cowlink-stc89']);
  assert.deepEqual(calls.map(call => call.stage), names);
  assert.deepEqual(result.includeOrder, ['/work/', '/cowgol/rt/', '/cowgol/rt/em22/',
    '/work/custom/', '/cowgol/rt/em22-stc89/']);
  assert.deepEqual(calls[0].args.slice(0, -2), result.includeOrder.map(directory => '-I' + directory));
  assert.equal(new TextDecoder().decode(result.em), HEADERS.em22 + STC89_LAYOUT);
});

test('unsupported model/target pairs and missing board headers fail before stage startup', async () => {
  for (const [model, target] of [['em44', 'stc89'], ['em22', 'linux386'], ['em22', 'stc15']]) {
    await assert.rejects(compile({ model, target }), /unsupported Cowgol EM target/);
    assert.deepEqual(calls, []);
  }
  for (const name of ['brickwright.coh', 'em22-heap.coh']) {
    const bundle = boardRuntime();
    delete bundle.files['/cowgol/rt/em22-stc89/' + name];
    await assert.rejects(compile({ model: 'em22', target: 'stc89', runtime: bundle }), /missing the STC89/);
    assert.deepEqual(calls, []);
  }
});

test('a shadowed heap header or a generic EM22 layout is refused, and a fresh generic run succeeds', async () => {
  const options = { model: 'em22', target: 'stc89', runtime: boardRuntime() };
  await assert.rejects(compile(options, { cowfe: 'shadow-heap' }), error =>
    error.stage === 'cowfe-em22' && /heap header was shadowed/.test(error.message));
  assert.deepEqual(calls.map(call => call.stage), ['cowfe-em22']);
  await assert.rejects(compile(options, { cowlink: 'wrong-layout' }), error =>
    error.stage === 'cowlink-stc89' && /STC89 memory profile/.test(error.message));
  const result = await compile({ model: 'em22', target: 'cpm' });
  assert.equal(new TextDecoder().decode(result.em), HEADERS.em22 + ' exp $main\n');
  assert.equal(calls[2].stage, 'cowlink-em22');
});

test('generic EM22 binds its separately packaged heap and still accepts older inline runtime bundles', async () => {
  const bundle = runtime();
  bundle.files['/cowgol/rt/em22/em22-heap.coh'] = 'const CowgolEMHeapBytes := 8192;';
  await assert.rejects(compile({ model: 'em22', runtime: bundle }, { cowfe: 'shadow-heap' }),
    /heap header was shadowed/);
  await compile({ model: 'em22', runtime: bundle }, { cowfe: 'generic-headers' });
  await compile({ model: 'em22', runtime: runtime() }, { cowfe: 'inline-heap' });
});
