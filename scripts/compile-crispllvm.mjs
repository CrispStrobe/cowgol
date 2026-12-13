#!/usr/bin/env node
// Native Cowgol bootstrap -> standalone C -> hash-pinned Wasm-hosted Clang/LLD.
// Only the embedded-console runtime is selected. This is not a browser Cowgol
// frontend, a firmware compiler, or the POSIX/Brickwright application-host ABI.
import {readFileSync, writeFileSync, copyFileSync, chmodSync, existsSync, mkdirSync, mkdtempSync, rmSync, renameSync, realpathSync, statSync, readdirSync} from 'node:fs';
import {spawnSync} from 'node:child_process';
import {createHash} from 'node:crypto';
import {resolve, join, dirname, basename, relative, isAbsolute, sep} from 'node:path';
import {fileURLToPath, pathToFileURL} from 'node:url';
import {parseArgs} from 'node:util';
import {buildCowgolWasiC} from '../rt/cgen-wasm/crispllvm.mjs';

const ROOT = resolve(dirname(fileURLToPath(import.meta.url)), '..');
export const CRISPLLVM_PIN = Object.freeze(JSON.parse(readFileSync(join(ROOT, 'scripts/crispllvm-package.json'))));
export const sha256 = value => createHash('sha256').update(value).digest('hex');
const openedPackagePins = new Map();

export async function openCrispLLVMPackage(directory, pin = CRISPLLVM_PIN.manifestSha256) {
  directory = realpathSync(resolve(directory));
  if (!/^[0-9a-f]{64}$/.test(pin)) throw new Error('manifest SHA-256 must contain 64 lowercase hexadecimal digits');
  const manifestBytes = readFileSync(join(directory, 'manifest.json'));
  if (sha256(manifestBytes) !== pin) throw new Error('CrispLLVM manifest does not match the SHA-256 pin');
  const manifest = JSON.parse(manifestBytes);
  if (manifest.schema !== 'crispllvm-package/1' ||
      manifest.targets?.['wasm32-wasi-console']?.stdin?.mode !== 'buffered') {
    throw new Error('CrispLLVM requires a WASI console package with buffered input');
  }
  const read = path => {
    if (typeof path !== 'string' || path.startsWith('/') || path.split('/').some(p => !p || p === '.' || p === '..')) {
      throw new Error('unsafe CrispLLVM package member');
    }
    return new Uint8Array(readFileSync(join(directory, path)));
  };
  const adapterPath = 'crispllvm-adapter.js';
  const entry = manifest.files.find(file => file.path === adapterPath);
  const bytes = read(adapterPath);
  if (!entry || entry.bytes !== bytes.length || entry.sha256 !== sha256(bytes)) {
    throw new Error('CrispLLVM adapter does not match its verified manifest');
  }
  const previous = openedPackagePins.get(directory);
  if (previous && previous !== pin) throw new Error('CrispLLVM package changed manifest in this process; use a fresh directory or process');
  openedPackagePins.set(directory, pin);
  const adapterUrl = pathToFileURL(join(directory, adapterPath)).href + '?sha256=' + entry.sha256;
  const adapter = await import(adapterUrl);
  if (adapter.ADAPTER_VERSION !== manifest.adapter) throw new Error('CrispLLVM adapter version mismatch');
  const toolchain = await adapter.loadPackage(manifest, {readBytes: read,
    importFactory: (path, verifiedBytes) => import(pathToFileURL(join(directory, path)).href + '?sha256=' + sha256(verifiedBytes))});
  return {adapter, adapterUrl, toolchain, manifest, manifestSha256: pin, directory,
    inputFiles: ['manifest.json', ...manifest.files.map(file => file.path)].map(path => join(directory, path))};
}

function sameFile(a, b) {
  if (resolve(a) === resolve(b)) return true;
  if (!existsSync(a) || !existsSync(b)) return false;
  const x = statSync(a), y = statSync(b);
  return realpathSync(a) === realpathSync(b) || (x.dev === y.dev && x.ino === y.ino);
}

function canonicalDestination(path) {
  const suffix = []; let parent = resolve(path);
  while (!existsSync(parent)) { suffix.unshift(basename(parent)); parent = dirname(parent); }
  return join(realpathSync(parent), ...suffix);
}
function inside(path, directory) {
  const part = relative(canonicalDestination(directory), canonicalDestination(path));
  return part === '' || (part !== '..' && !part.startsWith('..' + sep) && !isAbsolute(part));
}
function* directoryFiles(path) {
  if (!existsSync(path)) return;
  for (const entry of readdirSync(path, {withFileTypes: true})) {
    const child = join(path, entry.name);
    if (entry.isDirectory()) yield* directoryFiles(child);
    else if (existsSync(child) && statSync(child).isFile()) yield child;
  }
}
function guardOutput(output, inputs, directories) {
  for (const path of directories) if (inside(output, path)) throw new Error(`output must not overwrite compiler/package inputs: ${path}`);
  for (const path of inputs) if (sameFile(output, path)) throw new Error(`output must not overwrite an input: ${path}`);
  // Existing outputs can be hardlinks outside a protected directory.
  if (existsSync(output)) for (const directory of directories) for (const path of directoryFiles(directory)) {
    if (sameFile(output, path)) throw new Error(`output must not overwrite an input alias: ${path}`);
  }
}
function bootstrapCache(directory) {
  const suffix = process.platform === 'win32' ? '.exe' : '';
  return ['cowfe', 'cowbe', 'cowlink'].flatMap(tool => [tool + suffix, tool + suffix + '.sha256'])
    .map(name => join(directory, 'bootstrap', name));
}
function guardCache(paths, inputs, directories) {
  for (const [index, path] of paths.entries()) {
    guardOutput(path, [...inputs, ...paths.slice(0, index)], directories);
    if (existsSync(path) && !statSync(path).isFile()) throw new Error('bootstrap cache entry must be a regular file');
  }
}
function copyCacheFile(source, destination) {
  copyFileSync(source, destination);
  // Cached compilers must remain executable on the next invocation. Cache
  // freshness is content-based in compile.py; modification times are unused.
  chmodSync(destination, statSync(source).mode & 0o777);
}
function publishCache(staged, destinations) {
  const directory = dirname(destinations[0]);
  mkdirSync(directory, {recursive: true});
  const work = mkdtempSync(join(directory, '.cowgol-publish-'));
  try {
    const pending = staged.map((source, index) => {
      const path = join(work, basename(destinations[index]));
      copyCacheFile(source, path); return path;
    });
    for (const [index, path] of pending.entries()) renameSync(path, destinations[index]);
  } finally { rmSync(work, {recursive: true, force: true}); }
}
function providerFiles(python, bootstrapCC) {
  const code = `import json, os, runpy, sys
c = runpy.run_path(sys.argv[1])
cc = sys.argv[2] or os.environ.get('HOSTCC') or c['default_host_cc']()
rows = c['command_file_inputs']('bootstrap-cc', c['compiler_command'](cc))
print(json.dumps([sys.executable] + [row['path'] for row in rows]))`;
  const result = spawnSync(python, ['-c', code, join(ROOT, 'scripts/compile.py'), bootstrapCC || ''],
    {encoding: 'utf8', timeout: 30_000, maxBuffer: 1024 * 1024});
  if (result.error || result.status !== 0) throw new Error(`cannot inspect Cowgol providers: ${result.error?.message || result.stderr}`);
  return JSON.parse(result.stdout);
}

// A fresh generated-C directory and atomic final rename keep the previous
// application intact on frontend, package, compiler or linker failure.
export async function compileCowgolFile({source, output, packageDirectory, manifestSha256,
  bootstrapCC, python = process.env.PYTHON || 'python3', buildDirectory = join(ROOT, '.obj/crispllvm'),
  include = [], opt = '-O2', loadedPackage}) {
  source = resolve(source); output = resolve(output);
  if (sameFile(source, output)) throw new Error('output must not overwrite the Cowgol source');
  if (!statSync(source).isFile()) throw new Error('Cowgol source must be a regular file');
  const sourceBytes = readFileSync(source);
  const packagePath = loadedPackage?.directory || packageDirectory;
  if (!packagePath) throw new Error('CrispLLVM package directory/provenance is required');
  const compilerDirectories = ['bootstrap', 'rt', 'scripts', 'src', 'tools', 'build', 'tests'].map(path => join(ROOT, path));
  compilerDirectories.push(resolve(packagePath));
  const protectedDirectories = [...compilerDirectories, resolve(buildDirectory)];
  const protectedInputs = [source, process.execPath, ...providerFiles(python, bootstrapCC),
    ...['COPYING', 'build.py', 'config.py', 'native_targets.py'].map(path => join(ROOT, path)),
    ...(loadedPackage?.inputFiles || [])];
  const cachePaths = bootstrapCache(resolve(buildDirectory));
  guardOutput(output, protectedInputs, protectedDirectories);
  guardCache(cachePaths, [...protectedInputs, output], compilerDirectories);
  if (existsSync(output) && !statSync(output).isFile()) throw new Error('output must be a regular file');
  mkdirSync(dirname(output), {recursive: true});
  const work = mkdtempSync(join(dirname(output), '.cowgol-crispllvm-'));
  try {
    // The persistent cache can overlap a not-yet-discovered include. Compile
    // in a private copy until cowfe has reported every opened source file.
    const stagedBuild = join(work, 'cache'), stagedCache = bootstrapCache(stagedBuild);
    mkdirSync(dirname(stagedCache[0]), {recursive: true});
    for (const [index, path] of cachePaths.entries()) {
      if (existsSync(path)) copyCacheFile(path, stagedCache[index]);
    }
    const cFile = join(work, 'program.c');
    const command = [join(ROOT, 'scripts/compile.py'), source, '--emit', 'c', '--profile', 'embedded-console',
      '--build-dir', stagedBuild, '--verbose', '-o', cFile];
    if (bootstrapCC) command.push('--bootstrap-cc', bootstrapCC);
    for (const path of include) command.push('-I', resolve(path));
    const generated = spawnSync(python, command, {encoding: 'utf8', timeout: 180_000, maxBuffer: 8 * 1024 * 1024});
    if (generated.error || generated.status !== 0) {
      throw new Error(`Cowgol frontend failed: ${generated.error?.message || generated.stderr || generated.stdout}`);
    }
    const opened = generated.stderr.split(/\r?\n/).flatMap(line => {
      const match = /^ *> (.+)$/.exec(line); return match ? [resolve(match[1])] : [];
    });
    if (!opened.some(path => sameFile(path, source))) throw new Error('Cowgol frontend did not report its opened source files');
    protectedInputs.push(...opened);
    guardOutput(output, protectedInputs, protectedDirectories);
    guardCache(cachePaths, [...protectedInputs, output], compilerDirectories);
    if (!sourceBytes.equals(readFileSync(source))) throw new Error('Cowgol source changed during compilation');
    const c = readFileSync(cFile, 'utf8');
    const pack = loadedPackage ?? await openCrispLLVMPackage(packageDirectory, manifestSha256);
    const result = await buildCowgolWasiC(pack.adapter, pack.toolchain, c, {opt});
    if (!result.ok) throw new Error(`CrispLLVM ${result.stage} failed: ${result.log || result.diagnostics.map(d => d.message).join('\n')}`);
    guardOutput(output, [...protectedInputs, ...pack.inputFiles], protectedDirectories);
    guardCache(cachePaths, [...protectedInputs, ...pack.inputFiles, output], compilerDirectories);
    const staged = join(work, 'program.wasm');
    writeFileSync(staged, result.artifact);
    publishCache(stagedCache, cachePaths);
    renameSync(staged, output);
    return {schema: 'cowgol-crispllvm-build/1', sourceSha256: sha256(sourceBytes), cSha256: sha256(c),
      artifactSha256: result.sha256, artifactBytes: result.artifact.length,
      package: {version: pack.manifest.version, adapter: pack.manifest.adapter, manifestSha256: pack.manifestSha256},
      contract: result.contract, commands: result.commands};
  } finally { rmSync(work, {recursive: true, force: true}); }
}

async function main() {
  const {values, positionals} = parseArgs({allowPositionals: true, options: {
    package: {type: 'string'}, output: {type: 'string', short: 'o'},
    'manifest-sha256': {type: 'string'}, 'bootstrap-cc': {type: 'string'},
    'build-dir': {type: 'string'}, python: {type: 'string'},
    include: {type: 'string', short: 'I', multiple: true}, opt: {type: 'string', default: '-O2'},
    help: {type: 'boolean', short: 'h'},
  }});
  if (values.help) {
    console.log('Usage: node scripts/compile-crispllvm.mjs source.cow --package /path/to/pack -o program.wasm\n' +
      '  --manifest-sha256 HASH  Defaults to scripts/crispllvm-package.json (v0.6.0)\n' +
      '  --bootstrap-cc COMMAND Host compiler for the native Cowgol bootstrap\n' +
      '  --build-dir DIR        Cowgol bootstrap cache\n' +
      '  -I, --include DIR      Additional Cowgol includes (repeatable)\n' +
      '  --opt=-O0|-O2          Final C optimization (default -O2)\n' +
      '  --python PATH          Python executable (default python3 or PYTHON)\n' +
      'Emits embedded-console WASI with fixed 16 MiB memory; prints a JSON build receipt.');
    return;
  }
  if (positionals.length !== 1 || !values.package || !values.output) throw new Error('source, --package and -o are required; use --help');
  const report = await compileCowgolFile({source: positionals[0], output: values.output,
    packageDirectory: values.package, manifestSha256: values['manifest-sha256'],
    bootstrapCC: values['bootstrap-cc'], buildDirectory: values['build-dir'],
    python: values.python, include: values.include, opt: values.opt});
  console.log(JSON.stringify(report, null, 2));
}
if (process.argv[1] && pathToFileURL(resolve(process.argv[1])).href === import.meta.url) {
  main().catch(error => { console.error(`cowgol crispllvm: ${error.message}`); process.exitCode = 1; });
}
