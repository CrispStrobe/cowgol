// Isolated CP/M reference emulator host. This JS adapter is BSD-2-Clause.
// The accompanying emulator links GPL-2.0-only Z80Ex; see COPYING.z80ex.
import createEmulator from './cpmemu.mjs';

const encoder = new TextEncoder();
const MAX_COM_BYTES = 0xfdfc; // 0100..fefb, before the native exit trampoline.
const DRIVES = 'ABCDEFGHIJKLMNOP';

function bytes(value, name, allowText = false) {
  if (allowText && typeof value === 'string') return encoder.encode(value);
  if (value instanceof ArrayBuffer) return new Uint8Array(value.slice(0));
  if (ArrayBuffer.isView(value)) {
    return new Uint8Array(value.buffer, value.byteOffset, value.byteLength).slice();
  }
  throw new TypeError(name + ' must be bytes' + (allowText ? ' or a string' : ''));
}

function positiveInteger(value, name) {
  if (!Number.isSafeInteger(value) || value < 1) {
    throw new RangeError(name + ' must be a positive safe integer');
  }
  return value;
}

function filename(value) {
  if (typeof value !== 'string') throw new TypeError('file name must be a string');
  const match = /^(?:([a-p]):)?([^:]+)$/i.exec(value);
  if (!match) throw new TypeError('invalid CP/M file name: ' + value);
  const parts = match[2].split('.');
  const valid = part => /^[a-z0-9!#$%&'()+,;=@\[\]^_`{}~-]+$/i.test(part);
  if (parts.length > 2 || !parts[0] || parts[0].length > 8 || !valid(parts[0]) ||
      (parts.length === 2 && (!parts[1] || parts[1].length > 3 || !valid(parts[1])))) {
    throw new TypeError('file name must use CP/M 8.3 syntax: ' + value);
  }
  const drive = (match[1] ?? 'A').toUpperCase();
  return { key: drive + ':' + match[2].toUpperCase(),
    path: '/drives/' + drive.toLowerCase() + '/' + match[2].toLowerCase() };
}

export class CpmOutputLimitError extends Error {
  constructor(limit) {
    super('CP/M output limit exceeded (' + limit + ' bytes)');
    this.name = 'CpmOutputLimitError';
    this.limit = limit;
  }
}

/**
 * Execute one COM in a fresh Z80Ex/BDOS WebAssembly instance and memory FS.
 *
 * program: COM bytes, 1..65020 bytes. stdin and file values accept byte arrays
 * or UTF-8 strings. File keys use CP/M 8.3 names, optionally prefixed A:..P:.
 * Returned file keys are uppercase with explicit drives, e.g. A:OUTPUT.ASM.
 * argv is the guest command tail, without a host `--` marker (125 bytes max).
 * wasmBinary optionally supplies cpmemu.wasm bytes for explicit asset loading.
 * maxSteps counts z80ex_step calls, including prefix steps, default 100M.
 * maxOutputBytes caps both output streams together, default 16 MiB.
 * onOutput(stream, byte) is optional and synchronous. Exceptions propagate.
 *
 * Execution is synchronous after instantiation. Use a dedicated worker for
 * responsiveness and cancellation. No host filesystem or network is mounted.
 */
export async function runCpmWasm(program, options = {}) {
  if (!options || typeof options !== 'object' || Array.isArray(options)) {
    throw new TypeError('options must be an object');
  }
  // Snapshot every input before module instantiation can yield.
  const image = bytes(program, 'program');
  if (!image.length || image.length > MAX_COM_BYTES) {
    throw new RangeError('COM image must contain 1..65020 bytes');
  }
  const input = bytes(options.stdin ?? new Uint8Array(), 'stdin', true);
  const argv = options.argv ?? [];
  if (!Array.isArray(argv) || argv.some(value => typeof value !== 'string' || value.includes('\0'))) {
    throw new TypeError('argv must be an array of strings without NUL');
  }
  const args = argv.slice();
  if (encoder.encode(args.join(' ')).length > 125) {
    throw new RangeError('CP/M command tail must not exceed 125 bytes');
  }
  const maxSteps = positiveInteger(options.maxSteps ?? 100000000, 'maxSteps');
  const maxOutputBytes = positiveInteger(options.maxOutputBytes ?? 16 * 1024 * 1024, 'maxOutputBytes');
  const onOutput = options.onOutput;
  if (onOutput !== undefined && typeof onOutput !== 'function') {
    throw new TypeError('onOutput must be a function');
  }
  const inputFiles = options.files ?? {};
  if (!inputFiles || typeof inputFiles !== 'object' || Array.isArray(inputFiles)) {
    throw new TypeError('files must be an object keyed by CP/M file name');
  }
  const seen = new Set();
  const files = Object.entries(inputFiles).map(([name, value]) => {
    const normalized = filename(name);
    if (seen.has(normalized.key)) throw new TypeError('duplicate CP/M file: ' + normalized.key);
    seen.add(normalized.key);
    return { ...normalized, contents: bytes(value, 'file ' + name, true) };
  });
  const wasmBinary = options.wasmBinary === undefined ? undefined : bytes(options.wasmBinary, 'wasmBinary');
  const stdout = [], stderr = [];
  let position = 0;
  let hostFailure;
  const readInput = () => position < input.length ? input[position++] : -1;
  function emit(stream, value) {
    try {
      if (stdout.length + stderr.length >= maxOutputBytes) throw new CpmOutputLimitError(maxOutputBytes);
      value &= 0xff; // Emscripten writes through signed HEAP8 views.
      (stream === 'stdout' ? stdout : stderr).push(value);
      if (onOutput) {
        const result = onOutput(stream, value);
        if (result != null && typeof result.then === 'function') {
          Promise.resolve(result).catch(() => {});
          throw new TypeError('onOutput must be synchronous');
        }
      }
    } catch (error) {
      // Emscripten interprets some thrown values ("unwind", ErrnoError,
      // ExitStatus) as its own control flow. Keep host exceptions opaque until
      // we are outside those handlers, preserving even null/primitive values.
      hostFailure ??= { value: error };
      const sentinel = new Error('CP/M host callback failed');
      sentinel.name = 'CowgolCpmHostFailure';
      throw sentinel;
    }
  }
  function propagate(error) {
    if (hostFailure !== undefined) throw hostFailure.value;
    throw error;
  }
  const settings = {
    noInitialRun: true,
    cpmInputReady: () => position < input.length ? 1 : 0,
    cpmReadInput: readInput,
    stdin: () => { const value = readInput(); return value < 0 ? null : value; },
    stdout: value => emit('stdout', value),
    stderr: value => emit('stderr', value),
    print: text => { for (const value of encoder.encode(String(text) + '\n')) emit('stdout', value); },
    printErr: text => { for (const value of encoder.encode(String(text) + '\n')) emit('stderr', value); },
    quit: (status, error) => { throw error; },
  };
  if (wasmBinary !== undefined) settings.wasmBinary = wasmBinary;
  const instance = await createEmulator(settings).catch(propagate);
  const { FS } = instance;
  // FS.createDevice catches output callback exceptions and turns them into EIO.
  // Override the actual byte stream operations so host failures and the output
  // budget terminate execution instead of being mistaken for guest success.
  for (const [fd, streamName] of [[1, 'stdout'], [2, 'stderr']]) {
    const stream = FS.getStream(fd);
    stream.stream_ops = { ...stream.stream_ops, write(_stream, buffer, offset, length) {
      for (let i = 0; i < length; i++) emit(streamName, buffer[offset + i]);
      return length;
    } };
  }
  const command = ['-l', String(maxSteps)];
  for (const drive of DRIVES) {
    const path = '/drives/' + drive.toLowerCase();
    FS.mkdirTree(path);
    command.push('-p', drive + '=' + path);
  }
  FS.chdir('/drives/a');
  for (const file of files) FS.writeFile(file.path, file.contents);
  FS.writeFile('/program.com', image);
  let status;
  try {
    status = instance.callMain([...command, '--', '/program.com', ...args]);
  } catch (error) {
    propagate(error);
  }
  if (hostFailure !== undefined) throw hostFailure.value;
  if (!Number.isInteger(status)) throw new Error('emulator returned no integer exit status');
  const resultFiles = Object.create(null);
  for (const drive of DRIVES) {
    const directory = '/drives/' + drive.toLowerCase();
    for (const name of FS.readdir(directory).sort()) {
      if (name === '.' || name === '..') continue;
      const path = directory + '/' + name;
      if (!FS.isFile(FS.stat(path).mode)) throw new Error('unexpected non-file on CP/M drive: ' + path);
      const canonical = filename(drive + ':' + name).key;
      if (Object.hasOwn(resultFiles, canonical)) throw new Error('duplicate result file: ' + canonical);
      resultFiles[canonical] = FS.readFile(path).slice();
    }
  }
  return { status, stdout: Uint8Array.from(stdout), stderr: Uint8Array.from(stderr),
    files: resultFiles, steps: instance._cpmemu_steps(), inputBytesRead: position };
}
