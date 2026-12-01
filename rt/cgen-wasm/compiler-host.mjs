// Browser, worker and Node host for the modular cgen bootstrap compiler tools.
// BSD-2-Clause, like Cowgol. Published as cowgol.mjs by build-wasm-tools.py.
import createFrontend from './cowfe.mjs';
import createBackend from './cowbe.mjs';
import createLinker from './cowlink.mjs';

const factories = { cowfe: createFrontend, cowbe: createBackend, cowlink: createLinker };

export class CowgolCompileError extends Error {
  constructor(stage, status, diagnostics) {
    super(stage + ' failed with status ' + status + '\n' + diagnostics.join('\n'));
    this.name = 'CowgolCompileError';
    this.stage = stage;
    this.status = status;
    this.diagnostics = diagnostics;
  }
}

function projectPath(name) {
  if (typeof name !== 'string' || !name || name.startsWith('/') ||
      name.includes('\\') || name.includes('\0') ||
      name.split('/').some(part => part === '..' || part === '.' || part === '')) {
    throw new TypeError('project filenames must be relative paths without traversal');
  }
  return '/work/' + name;
}

function writeFile(FS, path, content) {
  FS.mkdirTree(path.slice(0, path.lastIndexOf('/')));
  FS.writeFile(path, content);
}

function snapshotFiles(files) {
  if (!files || typeof files !== 'object' || Array.isArray(files)) {
    throw new TypeError('files must be a filename-to-content object');
  }
  return Object.fromEntries(Object.entries(files).map(([name, content]) => {
    if (typeof content === 'string') return [name, content];
    if (content instanceof Uint8Array) return [name, Uint8Array.from(content)];
    throw new TypeError('file contents must be strings or Uint8Array bytes: ' + name);
  }));
}

async function loadRuntime(options) {
  const runtime = options.runtime ?? await fetch(new URL('./runtime.json', import.meta.url)).then(response => {
    if (!response.ok) throw new Error('could not load Cowgol runtime: ' + response.status);
    return response.json();
  });
  if (runtime.schemaVersion !== 1 || runtime.backend !== 'checked-in-cgen-bootstrap' ||
      !runtime.files || typeof runtime.files !== 'object') {
    throw new TypeError('unsupported Cowgol runtime bundle');
  }
  // Supplied objects can be shared with a live editor. Snapshot before this
  // async function yields, or immediately after the fetch has resolved.
  return { ...runtime, files: snapshotFiles(runtime.files) };
}

function includeDirectory(name) {
  return name === '.' ? '/work/' : projectPath(name) + '/';
}

/** Describe the fixed C backend model and the selected native runtime contract. */
export function cowgolProfile(profile = 'host', configuration = {}) {
  if (profile !== 'host' && profile !== 'embedded-console') {
    throw new TypeError('unsupported Cowgol C profile: ' + profile);
  }
  if (!configuration || typeof configuration !== 'object' || Array.isArray(configuration)) {
    throw new TypeError('configuration must be an object');
  }
  const supported = new Set(['model', 'ramSize', 'noMain', 'noPosix', 'noArgs', 'withBrickwright']);
  for (const key of Object.keys(configuration)) {
    if (!supported.has(key)) throw new TypeError('unsupported Cowgol C configuration: ' + key);
  }
  if (configuration.model !== undefined && configuration.model !== 'cgen64-le') {
    throw new TypeError('the C backend supports only the cgen64-le model');
  }
  const embedded = profile === 'embedded-console';
  const flags = {};
  for (const name of ['noMain', 'noPosix', 'noArgs', 'withBrickwright']) {
    const value = configuration[name];
    if (value !== undefined && typeof value !== 'boolean') {
      throw new TypeError(name + ' must be a boolean');
    }
    // The native driver forces these three flags for embedded-console.
    const required = embedded && name !== 'noMain';
    if (required && value === false) {
      throw new TypeError('embedded-console requires ' + name);
    }
    flags[name] = required || (value ?? false);
  }
  const ramSize = configuration.ramSize === undefined ? (embedded ? 65536 : 4194304) : configuration.ramSize;
  if (!Number.isSafeInteger(ramSize) || ramSize < 8 || ramSize % 8) {
    throw new TypeError('ramSize must be a positive safe integer multiple of eight bytes');
  }
  return {
    schemaVersion: 1, profile, artifact: 'standalone-c',
    model: { name: 'cgen64-le', pointerBits: 64, integerBits: [8, 16, 32, 64], endianness: 'little' },
    configuration: { model: 'cgen64-le', ramSize, ...flags },
    runtime: {
      entry: flags.noMain ? 'host-calls-cmain-once' : flags.noArgs ? 'main(void)' : 'main(argc,argv)',
      arguments: flags.noArgs ? 'empty' : flags.noMain ? 'host-supplied-global_argv' : 'host-command-line',
      files: flags.noPosix ? 'unavailable' : 'posix',
      allocator: 'C calloc/free; ramSize bounds the LOMEM/HIMEM arena, not the C heap',
      callbacks: !flags.withBrickwright ? 'none' : embedded ? 'console-provided-other-used-callbacks-host' : 'used-callbacks-host',
    },
    nextStage: 'compile-and-link-with-a-compatible-C-toolchain',
  };
}

function standaloneC(text, runtime, contract) {
  const required = path => {
    const content = runtime.files['/cowgol/' + path];
    if (typeof content !== 'string') throw new TypeError('runtime bundle is missing ' + path);
    return content;
  };
  const config = contract.configuration;
  const definitions = [];
  for (const [option, macro] of [['noMain', 'NO_MAIN'], ['noPosix', 'NO_POSIX'], ['noArgs', 'NO_ARGS']]) {
    if (config[option]) definitions.push('#define COWGOL_' + macro + ' 1');
  }
  // Match scripts/compile.py's omitted host arena define as well as its value.
  if (contract.explicitArena || contract.profile === 'embedded-console') {
    definitions.push('#define COWGOL_RAM_SIZE ' + config.ramSize);
  }
  let header = required('rt/cgen/cowgol.h');
  if (config.withBrickwright) header += '\n' + required('rt/cgen/brickwright.h');
  if (contract.profile === 'embedded-console') header += '\n' + required('rt/cgen/brickwright-console.h');
  const prefix = '#include "cowgol.h"\n';
  if (!text.startsWith(prefix)) throw new Error('unexpected cgen output: missing runtime include');
  const license = required('COPYING').replaceAll('*/', '* /');
  return '/* Generated by the Cowgol cgen bootstrap. Bundled runtime license:\n' + license + '\n*/\n' +
    definitions.join('\n') + '\n' + header + '\n' + text.slice(prefix.length);
}

/**
 * Compile to standalone C with an explicit native-driver-compatible profile.
 *
 * profile: host (default) or embedded-console. configuration accepts model,
 * ramSize, noMain, noPosix, noArgs and withBrickwright. includePaths are relative
 * project directories, searched in caller order after the source directory and
 * before the target/common runtime; '.' names the project root.
 *
 * This produces C, not a native executable, firmware or application WASM.
 * The legacy compileCowgol API below continues returning its raw C include.
 */
export async function compileCowgolProfile(source, options = {}) {
  if (typeof source !== 'string') throw new TypeError('source must be a string');
  const contract = cowgolProfile(options.profile ?? 'host', options.configuration);
  const explicitArena = options.configuration?.ramSize !== undefined;
  const includes = options.includePaths === undefined ? [] : options.includePaths;
  if (!Array.isArray(includes)) throw new TypeError('includePaths must be an array');
  const relativeFilename = options.filename ?? 'program.cow';
  const filename = projectPath(relativeFilename);
  const sourceDirectory = filename.slice(0, filename.lastIndexOf('/') + 1);
  const directories = [sourceDirectory, ...includes.map(includeDirectory), '/cowgol/rt/cgen/', '/cowgol/rt/'];
  const request = {filename: relativeFilename, files: snapshotFiles(options.files ?? {}),
    loadWasm: options.loadWasm, runtime: options.runtime};
  const runtime = await loadRuntime(request);
  const result = await compileSource(source, { ...request, runtime }, directories);
  const c = standaloneC(result.c, runtime, { ...contract, explicitArena });
  return { c, diagnostics: result.diagnostics, contract, includeOrder: directories };
}

/**
 * Compile a source string to C using three fresh WebAssembly instances.
 *
 * runtime: parsed runtime.json; omitted in browsers to fetch the sibling file.
 * loadWasm(name): optional async provider of Uint8Array bytes for a tool name.
 * files: additional source/include files, keyed by relative project path.
 * filename: relative source path, default program.cow.
 *
 * No native filesystem mounts, workers, network compiler or shared compiler
 * state are created. Browser loading fetches the adjacent generated assets.
 */
export async function compileCowgol(source, options = {}) {
  return compileSource(source, options);
}

async function compileSource(source, options, includeDirectories) {
  if (typeof source !== 'string') throw new TypeError('source must be a string');
  const filename = projectPath(options.filename ?? 'program.cow');
  const project = Object.entries(snapshotFiles(options.files ?? {})).map(([name, contents]) => [projectPath(name), contents]);
  const loadWasm = options.loadWasm;
  if (loadWasm !== undefined && typeof loadWasm !== 'function') throw new TypeError('loadWasm must be a function');
  const runtime = await loadRuntime(options);
  const allDiagnostics = [];

  async function tool(name, args, inputs, resultName) {
    const diagnostics = [];
    const settings = { noInitialRun: true, print: text => diagnostics.push(String(text)),
                       printErr: text => diagnostics.push(String(text)),
                       quit: (status, error) => { throw error; } };
    if (loadWasm) {
      const bytes = await loadWasm(name);
      if (!(bytes instanceof Uint8Array)) throw new TypeError('loadWasm must return Uint8Array bytes');
      settings.wasmBinary = Uint8Array.from(bytes);
    }
    // The compiler's globals are single-shot. Fresh instances also isolate
    // failed compilations and independent concurrent callers.
    const instance = await factories[name](settings);
    for (const [path, contents] of Object.entries(runtime.files)) {
      if (!path.startsWith('/cowgol/') || path.split('/').includes('..')) {
        throw new TypeError('runtime bundle path outside /cowgol');
      }
      writeFile(instance.FS, path, contents);
    }
    for (const [path, contents] of inputs) writeFile(instance.FS, path, contents);
    instance.FS.mkdirTree('/work');
    instance.FS.mkdirTree('/out');
    // cowfe prepends the current directory after parsing all -I flags. For
    // the explicit API bind it to the source directory so an undeclared
    // project-root file cannot override source-local or selected headers.
    instance.FS.chdir(name === 'cowfe' && includeDirectories ? filename.slice(0, filename.lastIndexOf('/')) : '/work');
    const status = instance.callMain([...args]);
    allDiagnostics.push(...diagnostics.map(line => name + ': ' + line));
    if (status !== 0) throw new CowgolCompileError(name, status, diagnostics);
    try {
      return instance.FS.readFile(resultName);
    } catch (error) {
      throw new CowgolCompileError(name, status, diagnostics.concat('compiler did not produce ' + resultName));
    }
  }

  const sourceDirectory = filename.slice(0, filename.lastIndexOf('/') + 1);
  const directories = includeDirectories ?? [sourceDirectory, '/work/', '/cowgol/rt/cgen/', '/cowgol/rt/'];
  const cob = await tool('cowfe',
    [...[...directories].reverse().map(path => '-I' + path), filename, '/out/program.cob'],
    [...project, [filename, source]], '/out/program.cob');
  const coo = await tool('cowbe', ['/out/program.cob', '/out/program.coo'],
    [['/out/program.cob', cob]], '/out/program.coo');
  const generated = await tool('cowlink', ['-o', '/out/program.c', '/out/program.coo'],
    [['/out/program.coo', coo]], '/out/program.c');
  return { c: new TextDecoder().decode(generated), diagnostics: allDiagnostics };
}
