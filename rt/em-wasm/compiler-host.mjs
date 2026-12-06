// Browser, worker and Node host for the Cowgol EM44/EM22 compiler stages.
// BSD-2-Clause, like Cowgol. Published as cowgol-em.mjs by
// scripts/build-em-wasm-tools.py.
//
// The result is readable ACK EM, the same bytes scripts/build-em.py produces
// natively. For a target in ackTargets, use ACK's Wasm package:
//   compiler.compile({language: 'em', model, runtime: 'c', target, files: {'program.e': em}})
import createFrontend44 from './cowfe-em44.mjs';
import createBackend44 from './cowbe-em44.mjs';
import createLinker44 from './cowlink-em44.mjs';
import createFrontend22 from './cowfe-em22.mjs';
import createBackend22 from './cowbe-em22.mjs';
import createLinker22 from './cowlink-em22.mjs';

const factories = {
  'cowfe-em44': createFrontend44, 'cowbe-em44': createBackend44, 'cowlink-em44': createLinker44,
  'cowfe-em22': createFrontend22, 'cowbe-em22': createBackend22, 'cowlink-em22': createLinker22,
  'cowlink-stc89': async settings => (await import('./cowlink-stc89.mjs')).default(settings),
};
const STC89_DIRECTORY = '/cowgol/rt/em22-stc89';
// Match the native driver's bounded layout check after the model header.
const STC89_LAYOUT = /^ exp \$main\ncws\n bss [0-9]{1,5},0,0\ncowargv\n bss 2,0,0\ncowheap\n bss 32,0,0\n/;
const MAX_MODULE_BYTES = 64 * 1024 * 1024;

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

function includeDirectory(name) {
  return name === '.' ? '/work/' : projectPath(name) + '/';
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

function decodeRuntimeFiles(files) {
  if (!files || typeof files !== 'object' || Array.isArray(files)) {
    throw new TypeError('unsupported Cowgol EM runtime bundle');
  }
  return Object.fromEntries(Object.entries(files).map(([path, content]) => {
    if (!path.startsWith('/cowgol/') || path.split('/').includes('..')) {
      throw new TypeError('runtime bundle path outside /cowgol');
    }
    if (typeof content === 'string') return [path, content];
    if (content && content.encoding === 'base64' && typeof content.content === 'string') {
      const binary = atob(content.content);
      return [path, Uint8Array.from(binary, character => character.charCodeAt(0))];
    }
    throw new TypeError('unsupported runtime member encoding: ' + path);
  }));
}

async function loadRuntime(options) {
  const runtime = options.runtime ?? await fetch(new URL('./runtime.json', import.meta.url)).then(response => {
    if (!response.ok) throw new Error('could not load the Cowgol EM runtime: ' + response.status);
    return response.json();
  });
  if (runtime.schemaVersion !== 1 || runtime.backend !== 'cowgol-ack-em' || !runtime.models) {
    throw new TypeError('unsupported Cowgol EM runtime bundle');
  }
  // Supplied objects can be shared with a live editor: snapshot them now.
  return { models: structuredClone(runtime.models), files: decodeRuntimeFiles(runtime.files) };
}

/** The models this package compiles for and the ACK targets that accept each. */
export const cowgolEmModels = Object.freeze({
  em44: Object.freeze({ word: 4, pointer: 4, ackTargets: Object.freeze(['em44', 'linux386']) }),
  em22: Object.freeze({ word: 2, pointer: 2, ackTargets: Object.freeze(['em22', 'cpm', 'pc86', 'msdos86']) }),
});

/**
 * Compile Cowgol source to readable EM using fresh WebAssembly instances.
 *
 * model: 'em44' (default) or 'em22'.
 * target: optional model-compatible destination. 'stc89' selects the EM22
 * board linker and its headers and returns a readable module for native ACK.
 * sourceLines: when true, pass -g to cowfe to mark main-source statement lines.
 *   Defaults to false. Included files have no line markers.
 * filename: relative source path, default program.cow.
 * files: further source/include files, keyed by relative project path.
 * includePaths: relative project directories searched after the source
 *   directory, the common runtime and the model runtime ('.' is the root).
 * runtime: parsed runtime.json; omitted in browsers to fetch the sibling file.
 * loadWasm(name): optional async provider of Uint8Array bytes for a stage.
 *
 * Returns {em: Uint8Array, model, target, diagnostics, includeOrder}.
 * The selected target identifies the linker profile of the readable EM.
 */
export async function compileCowgolEm(source, options = {}) {
  if (typeof source !== 'string') throw new TypeError('source must be a string');
  const model = options.model ?? 'em44';
  if (typeof model !== 'string' || !Object.hasOwn(cowgolEmModels, model)) {
    throw new TypeError('unsupported Cowgol EM model: ' + String(model));
  }
  const target = options.target ?? model;
  const stc89 = target === 'stc89' && model === 'em22';
  if (!stc89 && !cowgolEmModels[model].ackTargets.includes(target)) {
    throw new TypeError('unsupported Cowgol EM target for ' + model + ': ' + String(target));
  }
  const { sourceLines = false } = options;
  if (typeof sourceLines !== 'boolean') throw new TypeError('sourceLines must be a boolean');
  const includes = options.includePaths ?? [];
  if (!Array.isArray(includes)) throw new TypeError('includePaths must be an array');
  const loadWasm = options.loadWasm;
  if (loadWasm !== undefined && typeof loadWasm !== 'function') throw new TypeError('loadWasm must be a function');
  const filename = projectPath(options.filename ?? 'program.cow');
  const project = Object.entries(snapshotFiles(options.files ?? {})).map(([name, contents]) => [projectPath(name), contents]);
  const includeDirectories = includes.map(includeDirectory);
  const runtime = await loadRuntime(options);
  const contract = runtime.models[model];
  const runtimeDirectory = model === 'em44' ? '/cowgol/rt/em' : '/cowgol/rt/em22';
  const { word, pointer } = cowgolEmModels[model];
  const modelHeader = ` mes 2,${word},${pointer}`;
  if (contract?.runtime !== runtimeDirectory || contract.header !== modelHeader) {
    throw new TypeError('runtime bundle does not match model ' + model);
  }
  const runtimeObject = runtime.files[runtimeDirectory + '/cowgol.coo'];
  if (!(runtimeObject instanceof Uint8Array)) throw new TypeError('runtime bundle is missing the ' + model + ' object');
  if (stc89) {
    for (const header of ['brickwright.coh', 'em22-heap.coh']) {
      if (typeof runtime.files[STC89_DIRECTORY + '/' + header] !== 'string') {
        throw new TypeError('runtime bundle is missing the STC89 ' + header);
      }
    }
  }
  const allDiagnostics = [];

  async function tool(stage, args, inputs, resultName, directory = '/work') {
    const name = stage + '-' + (stc89 && stage === 'cowlink' ? 'stc89' : model);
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
    for (const [path, contents] of Object.entries(runtime.files)) writeFile(instance.FS, path, contents);
    for (const [path, contents] of inputs) writeFile(instance.FS, path, contents);
    instance.FS.mkdirTree('/work');
    instance.FS.mkdirTree('/out');
    instance.FS.chdir(directory);
    const status = instance.callMain([...args]);
    allDiagnostics.push(...diagnostics.map(line => name + ': ' + line));
    if (status !== 0) throw new CowgolCompileError(name, status, diagnostics);
    if (model === 'em22' && stage === 'cowfe') {
      // The current source directory is also searched by cowfe. Check the
      // actual opened headers before pairing the runtime with its linker.
      const opened = diagnostics.map(line => line.trimStart()).filter(line => line.startsWith('> '));
      const heap = (stc89 ? STC89_DIRECTORY : runtimeDirectory) + '/em22-heap.coh';
      // Older generic runtime bundles define their heap inline and open no header.
      const separateHeap = stc89 || Object.hasOwn(runtime.files, heap) ||
          opened.some(line => /(?: |\/)em22-heap\.coh$/.test(line));
      if (separateHeap && opened.includes('> ' + runtimeDirectory + '/cowgol.coh') &&
          !opened.includes('> ' + heap)) {
        throw new CowgolCompileError(name, status, ['the selected EM22 runtime heap header was shadowed']);
      }
    }
    try {
      return instance.FS.readFile(resultName);
    } catch (error) {
      throw new CowgolCompileError(name, status, diagnostics.concat('compiler did not produce ' + resultName));
    }
  }

  // The include order of scripts/build-em.py: the source directory, the
  // common runtime, the model runtime, then the caller's directories.
  const sourceDirectory = filename.slice(0, filename.lastIndexOf('/') + 1);
  const directories = [...new Set([sourceDirectory, '/cowgol/rt/', runtimeDirectory + '/', ...includeDirectories])];
  // cowfe tries the last -I first. Give the board header the same precedence
  // that scripts/build-em.py uses for the board-specific heap and services.
  if (stc89) directories.push(STC89_DIRECTORY + '/');
  // cowfe also searches its current directory; bind it to the source
  // directory so an undeclared project-root file cannot shadow the runtime.
  const frontendArgs = directories.map(path => '-I' + path);
  if (sourceLines) frontendArgs.unshift('-g');
  const cob = await tool('cowfe', [...frontendArgs, filename, '/out/program.cob'],
    [...project, [filename, source]], '/out/program.cob', sourceDirectory.slice(0, -1));
  const coo = await tool('cowbe', ['/out/program.cob', '/out/program.coo'],
    [['/out/program.cob', cob]], '/out/program.coo');
  const em = await tool('cowlink', ['-o', '/out/program.e', '/out/program.coo', '/out/cowgol.coo'],
    [['/out/program.coo', coo], ['/out/cowgol.coo', runtimeObject]], '/out/program.e');
  const header = new TextEncoder().encode(modelHeader + '\n');
  if (em.length > MAX_MODULE_BYTES || em.length < header.length ||
      header.some((byte, index) => em[index] !== byte)) {
    throw new CowgolCompileError('cowlink-' + (stc89 ? 'stc89' : model), 0,
      ['cowlink did not produce an ' + model.toUpperCase() + ' module']);
  }
  if (stc89 && !STC89_LAYOUT.test(new TextDecoder().decode(em.subarray(header.length, header.length + 96)))) {
    throw new CowgolCompileError('cowlink-stc89', 0, ['cowlink did not produce the STC89 memory profile']);
  }
  return { em: Uint8Array.from(em), model, target, diagnostics: allDiagnostics, includeOrder: directories };
}
