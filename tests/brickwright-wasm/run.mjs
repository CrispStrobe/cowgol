// Independent execution oracle: Node's WebAssembly engine and WASI Preview 1.
import assert from 'node:assert/strict';
import { readFile } from 'node:fs/promises';
import { WASI } from 'node:wasi';

const [filename, mode = 'run'] = process.argv.slice(2);
if (!filename) throw new Error('usage: node run.mjs program.wasm [missing]');
const bytes = await readFile(filename);
assert(WebAssembly.validate(bytes), 'invalid WebAssembly binary');
const module = await WebAssembly.compile(bytes);
const wasi = new WASI({ version: 'preview1', args: [], env: {}, preopens: {}, returnOnExit: true });
const events = [];
let instance;
function stringAt(pointer) {
  const memory = new Uint8Array(instance.exports.memory.buffer);
  const start = pointer >>> 0;
  assert(start < memory.length, 'string pointer outside guest memory');
  const end = memory.indexOf(0, start);
  assert(end !== -1, 'unterminated string in guest memory');
  return new TextDecoder('utf-8', { fatal: true }).decode(memory.subarray(start, end));
}
const returns = { digital_read: 1, analog_read: 512, millis: 20, x: -10, y: 20, direction: 180 };
const callbacks = {};
for (const imported of WebAssembly.Module.imports(module)) {
  if (imported.module !== 'brickwright' || mode === 'missing') continue;
  assert.equal(imported.kind, 'function');
  const name = imported.name.replace(/^cowgol_bw_/, '');
  callbacks[imported.name] = (...args) => {
    if (name === 'print_text') args[0] = stringAt(args[0]);
    if (name === 'canvas_text') args[2] = stringAt(args[2]);
    events.push([name, ...args]);
    return returns[name] ?? 0;
  };
}
instance = await WebAssembly.instantiate(module, {
  wasi_snapshot_preview1: wasi.wasiImport,
  brickwright: callbacks,
});
const memorySize = instance.exports.memory.buffer.byteLength;
assert.throws(() => instance.exports.memory.grow(1), RangeError, 'linear memory must not grow');
const status = wasi.start(instance);
console.error(JSON.stringify({
  status, events, memorySize,
  imports: WebAssembly.Module.imports(module).map(item => [item.module, item.name]),
}));
process.exitCode = status;
