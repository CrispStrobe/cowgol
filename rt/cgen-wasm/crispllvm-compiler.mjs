// Portable Cowgol source -> Wasm Cgen -> CrispLLVM Clang/LLD -> WASI command.
// Package verification and loading belong to the embedding application.
// BSD-2-Clause, like Cowgol.
import {buildCowgolWasiC, COWGOL_WASI_MEMORY, COWGOL_WASI_STACK} from './crispllvm.mjs';

const OPTIONS = new Set(['profile', 'opt', 'filename', 'files', 'includePaths',
  'configuration', 'runtime', 'loadWasm']);
const encoder = new TextEncoder();
const typedArray = Object.getPrototypeOf(Uint8Array.prototype);
const byteLengthOf = Object.getOwnPropertyDescriptor(typedArray, 'byteLength').get;
const byteOffsetOf = Object.getOwnPropertyDescriptor(typedArray, 'byteOffset').get;
const bufferOf = Object.getOwnPropertyDescriptor(typedArray, 'buffer').get;

// Match the pinned CrispLLVM request envelope. The main source counts as one
// project file; strings are measured as UTF-8 bytes, not UTF-16 code units.
export const COWGOL_WASI_INPUT_LIMITS = Object.freeze({
  maxFiles: 64,
  maxFileBytes: 1024 * 1024,
  maxInputBytes: 4 * 1024 * 1024,
  maxIncludePaths: 64,
});

function utf8Length(text, limit, label) {
  // Every UTF-16 code unit needs at least one UTF-8 byte. Reject large strings
  // before scanning, and measure the rest without allocating encoded copies.
  if (text.length > limit) throw new RangeError(label + ' exceeds the UTF-8 input byte limit');
  let bytes = 0;
  for (let i = 0; i < text.length; i++) {
    const unit = text.charCodeAt(i);
    if (unit < 0x80) bytes++;
    else if (unit < 0x800) bytes += 2;
    else if (unit >= 0xd800 && unit <= 0xdbff && i + 1 < text.length &&
        text.charCodeAt(i + 1) >= 0xdc00 && text.charCodeAt(i + 1) <= 0xdfff) {
      bytes += 4; i++;
    } else bytes += 3; // Includes TextEncoder's replacement for lone surrogates.
    if (bytes > limit) throw new RangeError(label + ' exceeds the UTF-8 input byte limit');
  }
  return bytes;
}

function object(value, name) {
  if (!value || typeof value !== 'object' || Array.isArray(value)) {
    throw new TypeError(name + ' must be an object');
  }
  return value;
}

function projectPath(name) {
  if (typeof name !== 'string' || !name || name.startsWith('/') ||
      name.includes('\\') || name.includes('\0') ||
      name.split('/').some(part => part === '..' || part === '.' || part === '')) {
    throw new TypeError('project filenames must be relative paths without traversal');
  }
  return name;
}

/** Validate and copy a request before loading or yielding to compiler stages. */
export function snapshotCowgolWasiRequest(source, options = {}, {dataOnly = false} = {}) {
  if (typeof source !== 'string') throw new TypeError('Cowgol source must be a string');
  object(options, 'options');
  for (const key of Object.keys(options)) {
    if (!OPTIONS.has(key)) throw new TypeError('unsupported Cowgol WASI option: ' + key);
    if (dataOnly && (key === 'runtime' || key === 'loadWasm')) {
      throw new TypeError('runtime and loadWasm must be supplied inside the compiler worker');
    }
  }
  const profile = options.profile ?? 'embedded-console';
  if (profile !== 'embedded-console') throw new TypeError('Cowgol WASI supports only embedded-console');
  const opt = options.opt ?? '-O2';
  if (!['-O0', '-O2'].includes(opt)) throw new TypeError('Cowgol WASI supports -O0 and -O2');
  const filename = projectPath(options.filename ?? 'program.cow');
  const projectFiles = object(options.files ?? {}, 'files');
  const names = [];
  for (const name in projectFiles) {
    if (!Object.hasOwn(projectFiles, name)) continue;
    if (names.length >= COWGOL_WASI_INPUT_LIMITS.maxFiles - 1) {
      throw new RangeError('Cowgol WASI accepts at most 64 project files including the main source');
    }
    names.push(projectPath(name));
  }
  const includes = options.includePaths === undefined ? [] : options.includePaths;
  if (!Array.isArray(includes)) throw new TypeError('includePaths must be an array');
  if (includes.length > COWGOL_WASI_INPUT_LIMITS.maxIncludePaths) {
    throw new RangeError('Cowgol WASI accepts at most 64 include paths');
  }
  const includePaths = includes.map(name => name === '.' ? name : projectPath(name));
  const configuration = {...object(options.configuration === undefined ? {} : options.configuration, 'configuration')};
  for (const key of Object.keys(configuration)) {
    if (key !== 'ramSize') throw new TypeError('unsupported Cowgol WASI configuration: ' + key);
  }
  if (Object.hasOwn(configuration, 'ramSize')) {
    const ram = configuration.ramSize;
    if (!Number.isSafeInteger(ram) || ram < 8 || ram % 8 || ram > COWGOL_WASI_MEMORY - COWGOL_WASI_STACK) {
      throw new RangeError('ramSize must be a multiple of eight bytes and fit below the fixed WASI memory/stack limit');
    }
  }
  if (options.loadWasm !== undefined && typeof options.loadWasm !== 'function') {
    throw new TypeError('loadWasm must be a function');
  }
  let total = utf8Length(source, COWGOL_WASI_INPUT_LIMITS.maxFileBytes, 'Cowgol source');
  const checked = [];
  for (const name of names) {
    const value = projectFiles[name];
    if (typeof value !== 'string' && !(value instanceof Uint8Array)) {
      throw new TypeError('file contents must be strings or Uint8Array bytes: ' + name);
    }
    const remaining = COWGOL_WASI_INPUT_LIMITS.maxInputBytes - total;
    let bytes;
    if (typeof value === 'string') {
      bytes = utf8Length(value, Math.min(COWGOL_WASI_INPUT_LIMITS.maxFileBytes, remaining), name);
      checked.push([name, value]);
    } else {
      // Intrinsic lengths and fixed views cannot be enlarged by a subclass's
      // iterator/getters or by growing shared backing storage after validation.
      bytes = byteLengthOf.call(value);
      if (bytes > COWGOL_WASI_INPUT_LIMITS.maxFileBytes) {
        throw new RangeError(name + ' exceeds the file byte limit');
      }
      if (bytes > remaining) throw new RangeError('Cowgol WASI exceeds the aggregate input byte limit');
      checked.push([name, new Uint8Array(bufferOf.call(value), byteOffsetOf.call(value), bytes)]);
    }
    total += bytes;
  }
  // Validate every file before copying any file contents. All copies together
  // are now bounded, even when called on the parent before its worker starts.
  const files = Object.fromEntries(checked.map(([name, value]) =>
    [name, typeof value === 'string' ? value : new Uint8Array(value)]));
  return {source, options: {profile, opt, filename, files, includePaths, configuration,
    ...(options.runtime === undefined ? {} : {runtime: options.runtime}),
    ...(options.loadWasm === undefined ? {} : {loadWasm: options.loadWasm})}};
}

function rejected(stage, error, stages = []) {
  const message = String(error?.message ?? error);
  const lines = Array.isArray(error?.diagnostics) && error.diagnostics.length ? error.diagnostics : [message];
  return {ok: false, stage, artifact: null, stages,
    diagnostics: lines.map(line => ({stage, severity: 'error', message: String(line)})),
    ...(Number.isInteger(error?.status) ? {status: error.status} : {})};
}

/**
 * Compile original Cowgol entirely through supplied WebAssembly compiler APIs.
 * cowgol must be the verified Wasm Cgen package, adapter/toolchain the verified
 * CrispLLVM package. This function starts no subprocess and mounts no host FS.
 *
 * Only the embedded-console profile and its ramSize configuration are admitted.
 * COWGOL_WASI_INPUT_LIMITS bounds source/project files and include search paths
 * before any content is copied or any compiler starts.
 * A successful artifact has the same fixed memory/import contract as the C
 * bridge. Source and generated-C hashes describe the exact strings compiled;
 * cSha256 also binds the included Cowgol files and bundled runtime as emitted.
 * Use the owned-worker helper when compilation needs cancellation or a deadline.
 */
export async function compileCowgolWasi(cowgol, adapter, toolchain, source, options = {}) {
  const stages = [];
  let request;
  try {
    request = snapshotCowgolWasiRequest(source, options);
    if (typeof cowgol?.compileCowgolProfile !== 'function' || typeof adapter?.sha256Hex !== 'function' ||
        typeof toolchain?.run !== 'function') {
      throw new TypeError('verified Cowgol and CrispLLVM compiler APIs are required');
    }
  } catch (error) { return rejected('request', error); }

  let generated;
  const {opt, ...cowgolOptions} = request.options;
  try {
    // Invoke before the first await: compileCowgolProfile snapshots the supplied
    // runtime immediately, as this request snapshots project bytes and options.
    generated = await cowgol.compileCowgolProfile(request.source, cowgolOptions);
    if (typeof generated?.c !== 'string' || generated.contract?.profile !== 'embedded-console' ||
        generated.contract?.artifact !== 'standalone-c' || generated.contract?.model?.name !== 'cgen64-le') {
      throw new TypeError('Cowgol did not produce the selected standalone-C profile');
    }
    stages.push({stage: 'cowgol', ok: true});
  } catch (error) {
    return rejected(['cowfe', 'cowbe', 'cowlink'].includes(error?.stage) ? error.stage : 'cowgol', error, stages);
  }

  let sourceSha256, cSha256;
  try {
    [sourceSha256, cSha256] = await Promise.all([
      adapter.sha256Hex(encoder.encode(request.source)), adapter.sha256Hex(encoder.encode(generated.c)),
    ]);
  } catch (error) { return rejected('identity', error, stages); }
  const metadata = {sourceSha256, cSha256, filename: request.options.filename,
    c: generated.c, sourceContract: generated.contract, includeOrder: generated.includeOrder};
  let built;
  try { built = await buildCowgolWasiC(adapter, toolchain, generated.c, {opt}); }
  catch (error) { return {...rejected('toolchain', error, stages), ...metadata}; }
  if (!built.ok) return {...built, ...metadata, stages: [...stages, {stage: built.stage, ok: false}], artifact: null};
  return {...built, ...metadata, stages: [...stages, {stage: 'compile', ok: true},
    {stage: 'link', ok: true}, {stage: 'contract', ok: true}],
    diagnostics: [...(generated.diagnostics ?? []).map(message => ({stage: 'cowgol', severity: 'info', message})),
      ...built.diagnostics]};
}
