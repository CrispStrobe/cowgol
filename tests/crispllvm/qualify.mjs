#!/usr/bin/env node
// Actual native Cowgol -> C -> released Wasm Clang/LLD -> WASI execution.
// This qualifies the Node bridge; it does not claim the Cowgol frontend was
// browser-hosted or that all board/POSIX runtime profiles are interoperable.
import assert from 'node:assert/strict';
import {readFileSync, writeFileSync, mkdirSync, mkdtempSync, rmSync, linkSync, symlinkSync, existsSync, statSync} from 'node:fs';
import {resolve, join, dirname} from 'node:path';
import {tmpdir} from 'node:os';
import {fileURLToPath} from 'node:url';
import {parseArgs} from 'node:util';
import {spawnSync} from 'node:child_process';
import {Worker} from 'node:worker_threads';
import {openCrispLLVMPackage, compileCowgolFile, CRISPLLVM_PIN, sha256} from '../../scripts/compile-crispllvm.mjs';
import {buildCowgolWasiC, validateCowgolWasi, COWGOL_C_FLAGS} from '../../rt/cgen-wasm/crispllvm.mjs';
import {fixtures} from './fixtures.mjs';

const ROOT = resolve(dirname(fileURLToPath(import.meta.url)), '../..');
const {values} = parseArgs({options: {package: {type: 'string'}, output: {type: 'string'},
  'bootstrap-cc': {type: 'string', default: process.env.HOSTCC || 'cc'},
  cc: {type: 'string', default: process.env.CC || 'cc'}, python: {type: 'string', default: process.env.PYTHON || 'python3'},
  'manifest-sha256': {type: 'string', default: CRISPLLVM_PIN.manifestSha256}}});
if (!values.package || !values.output) throw new Error('use --package DIR --output REPORT.json');
const reportFile = resolve(values.output), artifactDir = join(dirname(reportFile), 'artifacts');
mkdirSync(artifactDir, {recursive: true});
const work = mkdtempSync(join(tmpdir(), 'cowgol crispllvm qualification '));
const buildDir = join(work, 'bootstrap');
const report = {schema: 'cowgol-crispllvm-qualification/1', pass: false,
  host: {node: process.version, os: process.platform, architecture: process.arch, execArgv: process.execArgv},
  scope: 'native Cowgol bootstrap to packaged Wasm Clang/LLD and WASI console under Node',
  exclusions: ['browser Cowgol frontend', 'POSIX files', 'GPIO/graphics callbacks', 'board firmware', 'native executable targets'],
  results: [], controls: []};

function command(exe, args, options = {}) {
  const result = spawnSync(exe, args, {encoding: 'utf8', timeout: 180_000, maxBuffer: 8 * 1024 * 1024, ...options});
  if (result.error || result.status !== 0) throw new Error(`${exe} failed: ${result.error?.message || result.stderr || result.stdout}`);
  return result.stdout;
}
function runGuest(adapterUrl, bytes, input = []) {
  return new Promise((resolve, reject) => {
    const worker = new Worker(`
      const {parentPort, workerData} = require('node:worker_threads');
      import(workerData.adapterUrl).then(api => api.runWasiConsole(workerData.bytes,
        {stdin: new Uint8Array(workerData.input), stdoutEncoding: 'latin1'}))
        .then(result => parentPort.postMessage({result}), error => parentPort.postMessage({error: error.stack}));
    `, {eval: true, workerData: {adapterUrl, bytes, input}});
    let settled = false;
    const finish = (error, value) => {
      if (settled) return; settled = true; clearTimeout(timer); worker.terminate();
      if (error) reject(error); else resolve(value);
    };
    const timer = setTimeout(() => finish(new Error('WASI execution exceeded 20 seconds')), 20_000);
    worker.once('message', data => finish(data.error ? new Error(data.error) : null, data.result));
    worker.once('error', error => finish(error));
    worker.once('exit', code => finish(new Error(`WASI worker exited without a result: ${code}`)));
  });
}
function expectResult(actual, fixture, context) {
  assert.equal(actual.stdout, fixture.expected, `${context}: stdout`);
  assert.equal(actual.stderr, '', `${context}: stderr`);
  assert.equal(actual.exitCode, fixture.exitCode || 0, `${context}: exit code`);
  assert.equal(actual.truncated, false, `${context}: output truncated`);
}
function control(name) { report.controls.push({name, pass: true}); console.log(`PASS control ${name}`); }

try {
  report.sourceCommit = command('git', ['-C', ROOT, 'rev-parse', 'HEAD']).trim();
  report.dirtyFiles = command('git', ['-C', ROOT, 'status', '--porcelain']).trim().split('\n').filter(Boolean);
  report.nativeCompiler = command(values.cc, ['--version']).split('\n')[0];
  report.bootstrapCompiler = values['bootstrap-cc'];
  report.sources = Object.fromEntries(['scripts/compile-crispllvm.mjs', 'rt/cgen-wasm/crispllvm.mjs',
    'scripts/crispllvm-package.json', 'tests/crispllvm/qualify.mjs', 'tests/crispllvm/fixtures.mjs',
    'tests/crispllvm/arithmetic-fixtures.py', 'tests/test_cgen_division.py', 'scripts/compile.py',
    'bootstrap/cowfe-cgen.bootstrap.c', 'bootstrap/cowbe-cgen.bootstrap.c', 'bootstrap/cowlink-cgen.bootstrap.c',
    'rt/cgen/cowgol.h', 'rt/cgen/brickwright-console.h'].map(path => [path, sha256(readFileSync(join(ROOT, path)))]));
  const pack = await openCrispLLVMPackage(values.package, values['manifest-sha256']);
  report.package = {version: pack.manifest.version, adapter: pack.manifest.adapter, manifestSha256: pack.manifestSha256};
  const arithmetic = JSON.parse(command(values.python, [join(ROOT, 'tests/crispllvm/arithmetic-fixtures.py')]));
  const cases = [...fixtures, ...arithmetic];
  const compileArgs = source => [join(ROOT, 'scripts/compile.py'), source, '--emit', 'c', '--profile', 'embedded-console',
    '--bootstrap-cc', values['bootstrap-cc'], '--build-dir', buildDir];
  let helloC, helloArtifact;
  for (const fixture of cases) {
    const sourcePath = join(work, `${fixture.name}.cow`), cPath = join(work, `${fixture.name}.c`);
    writeFileSync(sourcePath, fixture.source);
    command(values.python, [...compileArgs(sourcePath), '-o', cPath]);
    const c = readFileSync(cPath, 'utf8');
    writeFileSync(join(artifactDir, `${fixture.name}.cow`), fixture.source);
    writeFileSync(join(artifactDir, `${fixture.name}.c`), c);
    for (const opt of ['-O0', '-O2']) {
      if (!fixture.wasmOnly) {
        const nativePath = join(work, `${fixture.name}${opt}`);
        command(values.cc, [...COWGOL_C_FLAGS, opt, cPath, '-o', nativePath]);
        const native = spawnSync(nativePath, [], {input: Buffer.from(fixture.input || []), timeout: 20_000, maxBuffer: 8 * 1024 * 1024});
        assert.ifError(native.error); assert.equal(native.signal, null);
        expectResult({stdout: native.stdout.toString('latin1'), stderr: native.stderr.toString('latin1'),
          exitCode: native.status, truncated: false}, fixture, `${fixture.name}${opt} native`);
      }
      const built = await buildCowgolWasiC(pack.adapter, pack.toolchain, c, {opt});
      assert.equal(built.ok, true, `${fixture.name}${opt}: ${built.log || JSON.stringify(built.diagnostics)}`);
      for (const flag of COWGOL_C_FLAGS) assert.ok(built.commands.compile.includes(flag));
      const checked = validateCowgolWasi(built.artifact);
      assert.equal(checked.memoryPages, 256);
      const actual = await runGuest(pack.adapterUrl, built.artifact, fixture.input);
      expectResult(actual, fixture, `${fixture.name}${opt} WASI`);
      writeFileSync(join(artifactDir, `${fixture.name}${opt}.wasm`), built.artifact);
      report.results.push({name: fixture.name, opt, pass: true, vectorCount: fixture.vectorCount || 0,
        nativeCompared: !fixture.wasmOnly, sourceSha256: sha256(fixture.source), cSha256: sha256(c),
        artifactSha256: built.sha256, artifactBytes: built.artifact.length, imports: checked.imports,
        stdoutSha256: sha256(Buffer.from(actual.stdout, 'latin1')), stdoutBytes: actual.stdout.length,
        exitCode: actual.exitCode, contract: built.contract, commands: built.commands});
      if (fixture.name === 'hello' && opt === '-O2') { helloC = c; helloArtifact = built.artifact; }
      console.log(`PASS ${fixture.name} ${opt}${fixture.vectorCount ? ` (${fixture.vectorCount} arithmetic rows)` : ''}`);
    }
  }
  const rejectedC = await buildCowgolWasiC(pack.adapter, pack.toolchain, '#error deliberate compiler control\n');
  assert.equal(rejectedC.ok, false); assert.equal(rejectedC.stage, 'compile'); assert.equal(rejectedC.artifact, null);
  assert.ok(rejectedC.diagnostics.some(d => d.file === 'program.c' && d.line === 1 && d.severity === 'error'));
  control('located C compile failure without artifact');
  const rejectedLink = await buildCowgolWasiC(pack.adapter, pack.toolchain, 'extern void cowgol_missing_callback(void); int main(void) { cowgol_missing_callback(); return 0; }');
  assert.equal(rejectedLink.ok, false); assert.equal(rejectedLink.stage, 'link'); assert.equal(rejectedLink.artifact, null);
  assert.match(rejectedLink.log, /cowgol_missing_callback/); control('missing callback link failure without artifact');
  const rejectedImport = await buildCowgolWasiC(pack.adapter, pack.toolchain,
    '__attribute__((import_module("env"), import_name("foreign"))) extern void foreign(void); int main(void) { foreign(); return 0; }');
  assert.equal(rejectedImport.ok, false); assert.equal(rejectedImport.stage, 'contract'); assert.equal(rejectedImport.artifact, null);
  control('foreign host import refused');
  const generic = await pack.adapter.buildProject(pack.toolchain, {target: 'wasm32-wasi-console', opt: '-O2',
    files: {'program.c': helloC}, units: ['program.c'], exports: []});
  assert.equal(generic.ok, true);
  assert.throws(() => validateCowgolWasi(generic.artifact), /memory/); control('unbounded supplier default memory refused');
  const recovered = await buildCowgolWasiC(pack.adapter, pack.toolchain, helloC);
  assert.equal(recovered.ok, true); assert.deepEqual(recovered.artifact, helloArtifact);
  expectResult(await runGuest(pack.adapterUrl, recovered.artifact), fixtures[0], 'recovery'); control('fresh recovery preserves exact successful artifact');
  await assert.rejects(openCrispLLVMPackage(values.package, '0'.repeat(64)), /pin/); control('wrong manifest pin refused');
  const badPack = join(work, 'modified pack'); mkdirSync(badPack);
  writeFileSync(join(badPack, 'manifest.json'), readFileSync(join(values.package, 'manifest.json')));
  writeFileSync(join(badPack, 'crispllvm-adapter.js'), '// modified package');
  await assert.rejects(openCrispLLVMPackage(badPack, values['manifest-sha256']), /adapter/); control('modified adapter refused before import');
  const replacementPack = join(work, 'replacement pack'); mkdirSync(replacementPack);
  const installMarker = marker => {
    const adapter = `export const ADAPTER_VERSION='test';export async function loadPackage(){return '${marker}';}\n`;
    const manifest = JSON.stringify({schema: 'crispllvm-package/1', adapter: 'test',
      targets: {'wasm32-wasi-console': {stdin: {mode: 'buffered'}}},
      files: [{path: 'crispllvm-adapter.js', bytes: Buffer.byteLength(adapter), sha256: sha256(adapter)}]});
    writeFileSync(join(replacementPack, 'crispllvm-adapter.js'), adapter);
    writeFileSync(join(replacementPack, 'manifest.json'), manifest); return sha256(manifest);
  };
  const firstPin = installMarker('first');
  assert.equal((await openCrispLLVMPackage(replacementPack, firstPin)).toolchain, 'first');
  assert.equal((await openCrispLLVMPackage(replacementPack, firstPin)).toolchain, 'first');
  const aliasPack = join(work, 'replacement alias'); symlinkSync(replacementPack, aliasPack, 'dir');
  await assert.rejects(openCrispLLVMPackage(aliasPack, installMarker('second')), /changed manifest.*fresh directory/);
  control('same pin reusable; changed package pin through symlink refused');

  const source = join(work, 'publication source.cow'), output = join(work, 'publication output.wasm');
  const options = {source, output, loadedPackage: pack, bootstrapCC: values['bootstrap-cc'],
    python: values.python, buildDirectory: buildDir};
  const sentinel = Buffer.from('keep previous application');
  for (const [name, text, failure] of [
    ['frontend syntax failure', 'broken syntax;', /Cowgol frontend failed/],
    ['unsupported GPIO callback', 'include "cowgol.coh"; include "brickwright.coh"; bw_print_number(bw_millis());', /CrispLLVM link failed/],
    ['unsupported file runtime', 'include "cowgol.coh"; include "file.coh"; var f: FCB; var error := FCBOpenOut(&f, "out"); print_i8(error);', /CrispLLVM compile failed/],
  ]) {
    writeFileSync(source, text); writeFileSync(output, sentinel);
    await assert.rejects(compileCowgolFile(options), failure); assert.deepEqual(readFileSync(output), sentinel); control(`${name} preserves output`);
  }
  writeFileSync(source, fixtures[0].source);
  await assert.rejects(compileCowgolFile({...options, output: source}), /overwrite/); control('source overwrite refused');
  const hardlink = join(work, 'source hardlink.cow'); linkSync(source, hardlink);
  await assert.rejects(compileCowgolFile({...options, output: hardlink}), /overwrite/); control('source hardlink overwrite refused');
  const leaf = join(work, 'dependency.coh'), wrapper = join(work, 'wrapper.coh');
  writeFileSync(leaf, 'const answer := 42;'); writeFileSync(wrapper, 'include "dependency.coh";');
  writeFileSync(source, 'include "cowgol.coh"; include "wrapper.coh"; print_i8(answer);');
  await assert.rejects(compileCowgolFile({...options, output: leaf}), /overwrite an input/);
  assert.equal(readFileSync(leaf, 'utf8'), 'const answer := 42;'); control('transitive include overwrite refused');
  const includeHardlink = join(work, 'dependency hardlink.coh'); linkSync(leaf, includeHardlink);
  await assert.rejects(compileCowgolFile({...options, output: includeHardlink}), /overwrite an input/);
  assert.equal(readFileSync(leaf, 'utf8'), 'const answer := 42;'); control('transitive include hardlink overwrite refused');
  const runtimeHeader = join(ROOT, 'rt/cgen/cowgol.h'), runtimeCopy = join(work, 'runtime hardlink.h');
  linkSync(runtimeHeader, runtimeCopy);
  await assert.rejects(compileCowgolFile({...options, output: runtimeCopy}), /overwrite an input alias/);
  control('runtime header hardlink overwrite refused');
  await assert.rejects(compileCowgolFile({...options, output: join(pack.directory, 'manifest.json')}), /compiler\/package inputs/);
  assert.equal(sha256(readFileSync(join(pack.directory, 'manifest.json'))), pack.manifestSha256);
  control('loaded package manifest overwrite refused');
  const packageAlias = join(work, 'package directory alias'); symlinkSync(pack.directory, packageAlias, 'dir');
  const cacheAlias = join(work, 'bootstrap directory alias'); symlinkSync(buildDir, cacheAlias, 'dir');
  for (const [name, path] of [['package', packageAlias], ['bootstrap cache', cacheAlias]]) {
    const destination = join(path, 'new-output.wasm');
    await assert.rejects(compileCowgolFile({...options, output: destination}), /compiler\/package inputs/);
    assert.equal(existsSync(destination), false); control(`${name} symlinked destination refused`);
  }
  const cacheSourceBuild = join(work, 'source cache'), cacheSource = join(cacheSourceBuild, 'bootstrap', 'cowfe');
  mkdirSync(dirname(cacheSource), {recursive: true}); writeFileSync(cacheSource, fixtures[0].source);
  await assert.rejects(compileCowgolFile({...options, source: cacheSource, buildDirectory: cacheSourceBuild}), /overwrite an input/);
  assert.equal(readFileSync(cacheSource, 'utf8'), fixtures[0].source);
  const cacheSourceAlias = join(work, 'source cache alias.cow'); symlinkSync(cacheSource, cacheSourceAlias);
  await assert.rejects(compileCowgolFile({...options, source: cacheSourceAlias, buildDirectory: cacheSourceBuild}), /overwrite an input/);
  assert.equal(readFileSync(cacheSource, 'utf8'), fixtures[0].source); control('bootstrap cache cannot replace source or its symlink');
  const cacheIncludeBuild = join(work, 'include-cache'), cacheInclude = join(cacheIncludeBuild, 'bootstrap', 'cowfe.sha256');
  mkdirSync(dirname(cacheInclude), {recursive: true});
  const includeSource = 'const answer := 42;'; writeFileSync(cacheInclude, includeSource);
  writeFileSync(wrapper, 'include "include-cache/bootstrap/cowfe.sha256";');
  writeFileSync(source, 'include "cowgol.coh"; include "wrapper.coh"; print_i8(answer);');
  const preservedSource = readFileSync(source), preservedWrapper = readFileSync(wrapper);
  await assert.rejects(compileCowgolFile({...options, buildDirectory: cacheIncludeBuild}), /overwrite an input/);
  assert.equal(readFileSync(cacheInclude, 'utf8'), includeSource);
  assert.deepEqual(readFileSync(source), preservedSource); assert.deepEqual(readFileSync(wrapper), preservedWrapper);
  assert.equal(existsSync(join(cacheIncludeBuild, 'bootstrap', 'cowfe')), false);
  assert.deepEqual(readFileSync(output), sentinel); control('transitive include survives bootstrap cache collision before publication');
  const cacheProviderBuild = join(work, 'provider-cache'), cacheProvider = join(cacheProviderBuild, 'bootstrap', 'cowfe');
  mkdirSync(dirname(cacheProvider), {recursive: true}); writeFileSync(cacheProvider, 'provider must not be overwritten');
  await assert.rejects(compileCowgolFile({...options, buildDirectory: cacheProviderBuild,
    bootstrapCC: `${values['bootstrap-cc']} "${cacheProvider}"`}), /overwrite an input/);
  assert.equal(readFileSync(cacheProvider, 'utf8'), 'provider must not be overwritten');
  control('bootstrap cache cannot replace compiler provider input');
  const cachePackageBuild = join(work, 'package-cache'), cachePackage = join(cachePackageBuild, 'bootstrap', 'cowfe');
  mkdirSync(dirname(cachePackage), {recursive: true}); symlinkSync(join(pack.directory, 'manifest.json'), cachePackage);
  await assert.rejects(compileCowgolFile({...options, buildDirectory: cachePackageBuild}), /compiler\/package inputs/);
  assert.equal(sha256(readFileSync(join(pack.directory, 'manifest.json'))), pack.manifestSha256);
  control('bootstrap cache symlink into package refused');
  const cacheAliasesBuild = join(work, 'aliased-cache'), firstCache = join(cacheAliasesBuild, 'bootstrap', 'cowfe');
  mkdirSync(dirname(firstCache), {recursive: true}); writeFileSync(firstCache, 'keep distinct cache entries');
  linkSync(firstCache, firstCache + '.sha256');
  await assert.rejects(compileCowgolFile({...options, buildDirectory: cacheAliasesBuild}), /overwrite an input/);
  assert.equal(readFileSync(firstCache, 'utf8'), 'keep distinct cache entries');
  control('bootstrap cache entries cannot alias each other');
  writeFileSync(source, fixtures[0].source);
  const cacheFiles = ['cowfe', 'cowbe', 'cowlink'].flatMap(name => [name, name + '.sha256']).map(name => join(buildDir, 'bootstrap', name));
  const cacheHashes = cacheFiles.map(path => sha256(readFileSync(path)));
  const cliReceipt = await compileCowgolFile(options);
  assert.equal(cliReceipt.artifactSha256, sha256(helloArtifact));
  assert.deepEqual(readFileSync(output), Buffer.from(helloArtifact)); control('successful publication after failures');
  assert.deepEqual(cacheFiles.map(path => sha256(readFileSync(path))), cacheHashes);
  for (const path of cacheFiles.filter(path => !path.endsWith('.sha256'))) assert.notEqual(statSync(path).mode & 0o111, 0);
  control('successful bootstrap cache reuse preserves compiler bytes and executable modes');
  report.arithmeticRows = report.results.reduce((n, r) => n + r.vectorCount, 0);
  report.pass = true;
} catch (error) {
  report.error = error.stack; process.exitCode = 1; console.error(error.stack);
} finally {
  rmSync(work, {recursive: true, force: true});
  writeFileSync(reportFile, JSON.stringify(report, null, 2) + '\n');
}
console.log(JSON.stringify({pass: report.pass, executions: report.results.length, arithmeticRows: report.arithmeticRows,
  controls: report.controls.length, report: reportFile}));
