import assert from 'node:assert/strict';
import test from 'node:test';
import {validateCowgolWasi} from '../../rt/cgen-wasm/crispllvm.mjs';

const u32 = value => {
  const bytes = [];
  do { bytes.push((value & 127) | (value > 127 ? 128 : 0)); value >>>= 7; } while (value);
  return bytes;
};
const text = value => { const bytes = new TextEncoder().encode(value); return [...u32(bytes.length), ...bytes]; };
const vector = values => [...u32(values.length), ...values.flat()];
const section = (id, bytes) => [id, ...u32(bytes.length), ...bytes];
const signature = (parameters = [], results = []) => [0x60, ...vector(parameters), ...vector(results)];

// Small, independently constructed valid modules exercise the actual Wasm
// entry ABI. _start's function index includes imported functions; its type
// index can differ from both its function index and its definition order.
function command({types = [signature()], imports = [], functions = [0],
  bodies = [[]], start = imports.length, automaticStart} = {}) {
  const bytes = new Uint8Array([0, 97, 115, 109, 1, 0, 0, 0,
    ...section(1, vector(types)),
    ...(imports.length ? section(2, vector(imports.map(({name, type}) =>
      [...text('wasi_snapshot_preview1'), ...text(name), 0, ...u32(type)]))) : []),
    ...section(3, vector(functions.map(u32))),
    ...section(5, [1, 1, ...u32(256), ...u32(256)]),
    ...section(7, vector([[...text('memory'), 2, 0], [...text('_start'), 0, ...u32(start)]])),
    ...(automaticStart === undefined ? [] : section(8, u32(automaticStart))),
    ...section(10, vector(bodies.map(body => {
      const code = [0, ...body, 0x0b]; return [...u32(code.length), ...code];
    }))),
  ]);
  assert.equal(WebAssembly.validate(bytes), true, 'fixture must be valid Wasm before checking its console ABI');
  return bytes;
}

test('a bounded no-argument, no-result command validates and runs', async () => {
  const bytes = command();
  assert.deepEqual(validateCowgolWasi(bytes), {imports: [], memoryPages: 256});
  const {instance} = await WebAssembly.instantiate(bytes);
  assert.equal(instance.exports.memory.buffer.byteLength, 16 * 1024 * 1024);
  assert.equal(instance.exports._start(), undefined);
});

test('entry type lookup accounts for imported and unrelated defined functions', async () => {
  const bytes = command({types: [signature([0x7f, 0x7f], [0x7f]), signature([0x7e]), signature()],
    imports: [{name: 'args_sizes_get', type: 0}], functions: [1, 2], bodies: [[], []], start: 2});
  assert.equal(validateCowgolWasi(bytes).memoryPages, 256);
  const {instance} = await WebAssembly.instantiate(bytes, {wasi_snapshot_preview1: {args_sizes_get: () => 0}});
  assert.equal(instance.exports._start(), undefined);
});

test('valid Wasm commands with an argument cannot be called as WASI _start', async () => {
  for (const type of [0x7f, 0x7e]) {
    const bytes = command({types: [signature([type])]});
    assert.throws(() => validateCowgolWasi(bytes), /_start.*no arguments/);
    if (type === 0x7e) {
      const {instance} = await WebAssembly.instantiate(bytes);
      assert.throws(() => instance.exports._start(), /BigInt/);
    }
  }
});

test('single and multiple _start results are rejected', () => {
  for (const [results, body] of [[[0x7f], [0x41, 0]], [[0x7e], [0x42, 0]],
    [[0x7f, 0x7e], [0x41, 0, 0x42, 0]]]) {
    assert.throws(() => validateCowgolWasi(command({types: [signature([], results)], bodies: [body]})),
      /_start.*no results/);
  }
});

test('an imported function exported as _start is checked by its own signature', () => {
  const bytes = command({types: [signature([0x7f]), signature()],
    imports: [{name: 'proc_exit', type: 0}], functions: [1], start: 0});
  assert.throws(() => validateCowgolWasi(bytes), /_start.*no arguments/);
});

test('automatic start would call the console before its memory and exit handling are ready', async () => {
  const bytes = command({types: [signature([0x7f]), signature()],
    imports: [{name: 'proc_exit', type: 0}], functions: [1, 1],
    bodies: [[0x41, 0, 0x10, 0], []], start: 2, automaticStart: 1});
  const exit = new Error('exit during instantiation');
  await assert.rejects(WebAssembly.instantiate(bytes, {wasi_snapshot_preview1: {proc_exit: () => { throw exit; }}}),
    error => error === exit);
  assert.throws(() => validateCowgolWasi(bytes), /automatic start section/);
});
