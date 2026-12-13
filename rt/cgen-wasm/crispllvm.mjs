// Cowgol's C backend -> the separately installed CrispLLVM WASI compiler.
// This module is portable to Node, pages and Workers. The caller supplies the
// verified package adapter and Toolchain; loading packages and compiling Cowgol
// source are separate stages. Put compilation in an owned Worker for a deadline.
// BSD-2-Clause, like Cowgol.

export const COWGOL_C_FLAGS = Object.freeze(['-std=gnu99', '-fno-strict-aliasing', '-fwrapv']);
export const COWGOL_WASI_MEMORY = 16 * 1024 * 1024;
export const COWGOL_WASI_STACK = 64 * 1024;
const TARGET = 'wasm32-wasi-console';
const WASI_IMPORTS = new Set(['args_get', 'args_sizes_get', 'environ_get', 'environ_sizes_get',
  'fd_close', 'fd_fdstat_get', 'fd_read', 'fd_seek', 'fd_write', 'proc_exit',
  'clock_time_get', 'clock_res_get', 'random_get']);

// Check the emitted binary, including memory geometry, before publication.
// This is the console contract, not the broader WASI filesystem namespace.
export function validateCowgolWasi(bytes) {
  if (!(bytes instanceof Uint8Array) || bytes.length > 16 * 1024 * 1024 || !WebAssembly.validate(bytes)) {
    throw new Error('compiler did not emit a valid bounded WebAssembly module');
  }
  class Reader {
    constructor(data) { this.data = data; this.offset = 0; }
    take(n) {
      if (n > this.data.length - this.offset) throw new Error('truncated WebAssembly section');
      const value = this.data.subarray(this.offset, this.offset + n); this.offset += n; return value;
    }
    u32() {
      let value = 0;
      for (let shift = 0; shift < 35; shift += 7) {
        const byte = this.take(1)[0];
        if (shift === 28 && (byte & 0xf0)) throw new Error('invalid WebAssembly u32');
        value += (byte & 0x7f) * 2 ** shift;
        if (!(byte & 0x80)) return value;
      }
      throw new Error('invalid WebAssembly u32');
    }
    string() { return new TextDecoder('utf-8', {fatal: true}).decode(this.take(this.u32())); }
    done() { return this.offset === this.data.length; }
  }
  const reader = new Reader(bytes); reader.take(8);
  const imports = [], memories = [], exports = new Map(), types = [], functionTypes = [];
  while (!reader.done()) {
    const id = reader.take(1)[0], section = new Reader(reader.take(reader.u32()));
    if (id === 1) {
      for (let count = section.u32(); count; count--) {
        if (section.take(1)[0] !== 0x60) throw new Error('WebAssembly console requires function types');
        const parameters = section.take(section.u32()), results = section.take(section.u32());
        types.push({parameters: parameters.length, results: results.length});
      }
    } else if (id === 2) {
      for (let count = section.u32(); count; count--) {
        const module = section.string(), name = section.string(), kind = section.take(1)[0];
        if (module !== 'wasi_snapshot_preview1' || kind !== 0 || !WASI_IMPORTS.has(name)) {
          throw new Error(`unsupported WebAssembly import: ${module}.${name}`);
        }
        functionTypes.push(section.u32()); imports.push({module, name});
      }
    } else if (id === 3) {
      for (let count = section.u32(); count; count--) functionTypes.push(section.u32());
    } else if (id === 5) {
      for (let count = section.u32(); count; count--) {
        if (section.u32() !== 1) throw new Error('WebAssembly memory needs explicit 32-bit min/max bounds');
        memories.push([section.u32(), section.u32()]);
      }
    } else if (id === 7) {
      for (let count = section.u32(); count; count--) exports.set(section.string(), [section.take(1)[0], section.u32()]);
    } else if (id === 8) {
      // The console binds memory and exit handling after instantiation.
      // An automatic start could call its imports before either is ready.
      throw new Error('WebAssembly console must run through _start, without an automatic start section');
    } else continue;
    if (!section.done()) throw new Error('trailing bytes in WebAssembly section');
  }
  const pages = COWGOL_WASI_MEMORY / 65536;
  if (memories.length !== 1 || memories[0][0] !== pages || memories[0][1] !== pages) {
    throw new Error('compiler did not honor the fixed 16 MiB WebAssembly memory bound');
  }
  if (exports.get('memory')?.[0] !== 2 || exports.get('memory')?.[1] !== 0 || exports.get('_start')?.[0] !== 0) {
    throw new Error('WebAssembly command must export memory and _start');
  }
  const startType = types[functionTypes[exports.get('_start')[1]]];
  if (!startType || startType.parameters !== 0 || startType.results !== 0) {
    throw new Error('WebAssembly command _start must take no arguments and return no results');
  }
  return {imports, memoryPages: pages};
}

// The high-level CrispLLVM request API does not expose the C flags Cowgol
// requires. Use its exported Toolchain.run with the package's own target
// sysroot/link contract, adding the explicit Cowgol semantics. No supplier
// globals or installed package files are modified.
export async function buildCowgolWasiC(adapter, toolchain, source, {opt = '-O2'} = {}) {
  const reject = (stage, message) => ({ok: false, stage, artifact: null,
    diagnostics: [{stage, severity: 'error', message}]});
  if (typeof source !== 'string') return reject('request', 'C source must be a string');
  if (!['-O0', '-O2'].includes(opt)) return reject('request', 'Cowgol supports -O0 and -O2 in this profile');
  const target = adapter.TARGETS?.[TARGET];
  if (!target || target.linker !== 'wasm-ld' || typeof toolchain?.run !== 'function') {
    return reject('request', 'CrispLLVM needs the WASI target and Toolchain.run API');
  }
  const request = {target: TARGET, opt, units: ['program.c'], files: {'program.c': source}, exports: []};
  const errors = adapter.validateRequest(request);
  if (errors.length) return reject('request', errors.join('; '));
  const compile = [...target.clang, ...COWGOL_C_FLAGS, '-resource-dir', '/resource',
    '-fno-color-diagnostics', opt, '-c', 'program.c', '-o', 'program.o'];
  const link = [...target.lld, 'program.o', ...target.lldAfter,
    `--initial-memory=${COWGOL_WASI_MEMORY}`, `--max-memory=${COWGOL_WASI_MEMORY}`,
    '-z', `stack-size=${COWGOL_WASI_STACK}`, '-o', 'program.wasm'];
  const commands = {compile, link};
  const results = [];
  for (const [tool, args, inputs, outputs, stage] of [
    ['clang', compile, request.files, ['program.o'], 'compile'],
    ['lld', link, null, ['program.wasm'], 'link'],
  ]) {
    const result = await toolchain.run(tool, args, inputs ?? results[0].files, outputs,
      {runtime: target.runtime, argv0: tool === 'lld' ? target.linker : 'clang'});
    results.push(result);
    if (result.exitCode !== 0 || !result.files[outputs[0]] || result.aborted || result.initError) {
      const diagnostics = adapter.parseDiagnostics(stage, result.stderr);
      if (!diagnostics.some(d => d.severity === 'error')) diagnostics.push({stage, severity: 'error',
        message: result.initError || `${tool} exited ${result.exitCode} without ${outputs[0]}`});
      return {ok: false, stage, artifact: null, diagnostics, commands,
        log: results.map(r => r.stderr + r.stdout).join('\n')};
    }
  }
  const artifact = results[1].files['program.wasm'];
  let moduleContract;
  try { moduleContract = validateCowgolWasi(artifact); }
  catch (error) { return {...reject('contract', error.message), commands}; }
  return {ok: true, stage: null, artifact, moduleContract, sha256: await adapter.sha256Hex(artifact), commands,
    diagnostics: results.flatMap((r, i) => adapter.parseDiagnostics(i ? 'link' : 'compile', r.stderr)),
    log: results.map(r => r.stderr + r.stdout).join('\n'),
    contract: {profile: 'embedded-console', model: 'cgen64-le', target: TARGET,
      cFlags: [...COWGOL_C_FLAGS], opt, memoryBytes: COWGOL_WASI_MEMORY, stackBytes: COWGOL_WASI_STACK,
      filesystem: false, arguments: false, boardCallbacks: false}};
}
