// Tiny, real WASM command fixtures. No compiler, Node API or runner dependency.
// This encoder deliberately implements only what the independent host tests use.
const encoder = new TextEncoder();
const types = { i32: 0x7f, i64: 0x7e };

function unsigned(value) {
  const bytes = [];
  do {
    let byte = value % 128;
    value = Math.floor(value / 128);
    if (value) byte |= 0x80;
    bytes.push(byte);
  } while (value);
  return bytes;
}

function signed(value) {
  const bytes = [];
  for (;;) {
    const byte = Number(value & 127n);
    value >>= 7n;
    const done = (value === 0n && !(byte & 64)) || (value === -1n && (byte & 64));
    bytes.push(done ? byte : byte | 128);
    if (done) return bytes;
  }
}

const name = value => {
  const bytes = [...encoder.encode(value)];
  return [...unsigned(bytes.length), ...bytes];
};
const section = (id, contents) => [id, ...unsigned(contents.length), ...contents];
export const i32 = value => [0x41, ...signed(BigInt.asIntN(32, BigInt(value)))];
export const i64 = value => [0x42, ...signed(BigInt.asIntN(64, BigInt(value)))];
export const drop = expression => [expression, 0x1a];
export const load32 = address => [i32(address), 0x28, 2, 0];
export const store32 = (address, expression) => [i32(address), expression, 0x36, 2, 0];
export const equal32 = (expression, expected) => [expression, i32(expected), 0x47, 0x04, 0x40, 0x00, 0x0b];
export const equal64 = (expression, expected) => [expression, i64(expected), 0x52, 0x04, 0x40, 0x00, 0x0b];
export const memory32 = (address, expected) => equal32(load32(address), expected);
export const memory8 = (address, expected) => equal32([i32(address), 0x2d, 0, 0], expected);
export const utf8 = value => encoder.encode(value);
export function words(...values) {
  const bytes = new Uint8Array(values.length * 4);
  const view = new DataView(bytes.buffer);
  values.forEach((value, index) => view.setUint32(index * 4, value >>> 0, true));
  return bytes;
}

const wasiSignatures = {
  args_get: ['i32', 'i32'], args_sizes_get: ['i32', 'i32'],
  environ_get: ['i32', 'i32'], environ_sizes_get: ['i32', 'i32'],
  fd_close: ['i32'], fd_fdstat_get: ['i32', 'i32'],
  fd_read: ['i32', 'i32', 'i32', 'i32'],
  fd_seek: ['i32', 'i64', 'i32', 'i32'],
  fd_write: ['i32', 'i32', 'i32', 'i32'], proc_exit: ['i32'],
};

export function wasi(importName) {
  if (!wasiSignatures[importName]) throw new Error('unknown fixture import ' + importName);
  return {
    module: 'wasi_snapshot_preview1', name: importName,
    parameters: wasiSignatures[importName], results: importName === 'proc_exit' ? [] : ['i32'],
  };
}

export function brickwright(importName, parameterCount, returnsValue = false) {
  return { module: 'brickwright', name: 'cowgol_bw_' + importName,
    parameters: Array(parameterCount).fill('i32'), results: returnsValue ? ['i32'] : [] };
}

/**
 * Build a WASM command with fixed memory (default one page) and exported _start.
 * imports are descriptors from wasi()/brickwright(), or equivalent literals.
 * body(call) returns nested opcode arrays; call(name, ...expressions) invokes
 * an imported function. segments are [guest address, Uint8Array] pairs.
 */
export function command(imports, body, options = {}) {
  const functionType = descriptor => [
    0x60, ...unsigned(descriptor.parameters.length), ...descriptor.parameters.map(type => types[type]),
    ...unsigned(descriptor.results.length), ...descriptor.results.map(type => types[type]),
  ];
  const call = (importName, ...arguments_) => {
    const index = imports.findIndex(item => item.name === importName ||
      item.name === 'cowgol_bw_' + importName || item.module + '.' + item.name === importName);
    if (index < 0) throw new Error('fixture did not declare ' + importName);
    return [arguments_, 0x10, unsigned(index)];
  };
  const instructions = (typeof body === 'function' ? body(call) : body).flat(Infinity);
  const code = [0, ...instructions, 0x0b];
  const startType = { parameters: options.startParameters ?? [], results: options.startResults ?? [] };
  const memoryLimits = [1, ...unsigned(options.memoryPages ?? 1), ...unsigned(options.memoryPages ?? 1)];
  const exports = [];
  if (options.exportMemory !== false) exports.push([...name('memory'), 2, 0]);
  if (options.exportStart !== false) exports.push([...name('_start'), 0, ...unsigned(imports.length)]);
  const segments = options.segments ?? [];
  const bytes = new Uint8Array([
    0, 0x61, 0x73, 0x6d, 1, 0, 0, 0,
    ...section(1, [
      ...unsigned(imports.length + 1),
      ...imports.flatMap(functionType), ...functionType(startType),
    ]),
    ...(imports.length || options.importMemory ? section(2, [
      ...unsigned(imports.length + (options.importMemory ? 1 : 0)),
      ...imports.flatMap((item, index) => [...name(item.module), ...name(item.name), 0, ...unsigned(index)]),
      ...(options.importMemory ? [...name('env'), ...name('memory'), 2, ...memoryLimits] : []),
    ]) : []),
    ...section(3, [1, ...unsigned(imports.length)]),
    ...(options.importMemory ? [] : section(5, [1, ...memoryLimits])),
    ...section(7, [...unsigned(exports.length), ...exports.flat()]),
    ...(options.startSection ? section(8, unsigned(imports.length)) : []),
    ...section(10, [1, ...unsigned(code.length), ...code]),
    ...(segments.length ? section(11, [
      ...unsigned(segments.length), ...segments.flatMap(([offset, data]) => [
        0, ...i32(offset), 0x0b, ...unsigned(data.length), ...data,
      ]),
    ]) : []),
  ]);
  if (!WebAssembly.validate(bytes)) throw new Error('test fixture is not valid WebAssembly');
  return bytes;
}

/** Write exactly length bytes at address to stdout (fd=1) or stderr (fd=2). */
export function emit(call, address, length, fd = 1, vector = 16, written = 8) {
  return [store32(vector, i32(address)), store32(vector + 4, i32(length)),
    equal32(call('fd_write', i32(fd), i32(vector), i32(1), i32(written)), 0),
    memory32(written, length)];
}

export function textCommand(text, status = 0) {
  const bytes = utf8(text);
  return command([wasi('fd_write'), wasi('proc_exit')], call => [
    emit(call, 256, bytes.length), call('proc_exit', i32(status)),
  ], { segments: [[256, bytes]] });
}

export const infiniteCommand = () => command([], [0x03, 0x40, 0x0c, 0, 0x0b]);
