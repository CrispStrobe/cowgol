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
  if (typeof source !== 'string') throw new TypeError('source must be a string');
  const filename = projectPath(options.filename ?? 'program.cow');
  const runtime = options.runtime ?? await fetch(new URL('./runtime.json', import.meta.url)).then(response => {
    if (!response.ok) throw new Error('could not load Cowgol runtime: ' + response.status);
    return response.json();
  });
  if (runtime.schemaVersion !== 1 || runtime.backend !== 'checked-in-cgen-bootstrap' ||
      !runtime.files || typeof runtime.files !== 'object') {
    throw new TypeError('unsupported Cowgol runtime bundle');
  }
  const project = Object.entries(options.files ?? {}).map(([name, contents]) => [projectPath(name), contents]);
  const allDiagnostics = [];

  async function tool(name, args, inputs, resultName) {
    const diagnostics = [];
    const settings = { noInitialRun: true, print: text => diagnostics.push(String(text)),
                       printErr: text => diagnostics.push(String(text)),
                       quit: (status, error) => { throw error; } };
    if (options.loadWasm) settings.wasmBinary = await options.loadWasm(name);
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
    instance.FS.chdir('/work');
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
  const cob = await tool('cowfe',
    ['-I/cowgol/rt/', '-I/cowgol/rt/cgen/', '-I/work/', '-I' + sourceDirectory,
     filename, '/out/program.cob'],
    [...project, [filename, source]], '/out/program.cob');
  const coo = await tool('cowbe', ['/out/program.cob', '/out/program.coo'],
    [['/out/program.cob', cob]], '/out/program.coo');
  const generated = await tool('cowlink', ['-o', '/out/program.c', '/out/program.coo'],
    [['/out/program.coo', coo]], '/out/program.c');
  return { c: new TextDecoder().decode(generated), diagnostics: allDiagnostics };
}
