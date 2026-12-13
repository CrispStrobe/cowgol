#!/usr/bin/env node
// Full portable pipeline. Native subprocesses create independent oracles only;
// both tested compiler routes execute all five compiler stages in WebAssembly.
import assert from 'node:assert/strict';
import {readFileSync, writeFileSync, mkdirSync, mkdtempSync, rmSync} from 'node:fs';
import {resolve, join, dirname} from 'node:path';
import {fileURLToPath} from 'node:url';
import {parseArgs} from 'node:util';
import {spawnSync} from 'node:child_process';
import {Worker} from 'node:worker_threads';
import {CRISPLLVM_PIN, sha256} from '../../scripts/compile-crispllvm.mjs';
import {portableFixtures, qualifyPortable, qualifyPortableLifecycle} from './portable-scenarios.mjs';
import {loadPortableNode} from './portable-node-loader.mjs';
import {ORACLE_SOURCE_PATHS, validatePortableReference} from './portable-reference.mjs';

const ROOT = resolve(dirname(fileURLToPath(import.meta.url)), '../..');
const {values} = parseArgs({options: {cowgol: {type: 'string'}, package: {type: 'string'}, output: {type: 'string'},
  'bootstrap-cc': {type: 'string', default: process.env.HOSTCC || 'cc'}, cc: {type: 'string', default: process.env.CC || 'cc'},
  python: {type: 'string', default: process.env.PYTHON || (process.platform === 'win32' ? 'python' : 'python3')},
  'source-commit': {type: 'string'},
  reference: {type: 'string'}, 'development-runtime': {type: 'string'}}});
if (!values.cowgol || !values.package || !values.output) throw new Error('use --cowgol DIR --package DIR --output REPORT.json');
const output = resolve(values.output); mkdirSync(dirname(output), {recursive: true});
const work = mkdtempSync(join(dirname(output), 'portable-native-'));
const report = {schema: 'cowgol-crispllvm-portable-qualification/1', pass: false,
  host: {node: process.version, os: process.platform, architecture: process.arch, execArgv: process.execArgv},
  scope: 'Wasm Cowgol frontend/backend/linker and Wasm CrispLLVM clang/lld to WASI; Node main and worker',
  exclusions: ['typed host callbacks', 'POSIX files', 'firmware', 'physical hardware']};
function command(exe, args, options = {}) {
  const result = spawnSync(exe, args, {encoding: 'utf8', timeout: 180000, maxBuffer: 8 * 1024 * 1024, ...options});
  if (result.error || result.status !== 0) throw new Error(`${exe}: ${result.error?.message || result.stderr || result.stdout}`);
  return result.stdout;
}
try {
  report.sourceCommit = command('git', ['-C', ROOT, 'rev-parse', 'HEAD']).trim();
  report.dirtyFiles = command('git', ['-C', ROOT, 'status', '--porcelain']).trim().split('\n').filter(Boolean);
  const compilerManifest = readFileSync(join(values.cowgol, 'manifest.json'));
  const compilerSource = JSON.parse(compilerManifest).sourceCommit;
  if (values['source-commit']) assert.equal(compilerSource, values['source-commit']);
  const context = {cowgol: resolve(values.cowgol), package: resolve(values.package),
    cowgolManifestSha256: sha256(compilerManifest), cowgolSourceCommit: compilerSource,
    manifestSha256: CRISPLLVM_PIN.manifestSha256};
  if (values['development-runtime']) context.developmentRuntime = resolve(values['development-runtime']);
  const runtimeDirectory = context.developmentRuntime || context.cowgol;
  report.developmentRuntime = context.developmentRuntime ? {directory: context.developmentRuntime,
    files: Object.fromEntries(['crispllvm.mjs', 'crispllvm-compiler.mjs', 'crispllvm-compiler-worker.mjs']
      .map(name => [name, sha256(readFileSync(join(runtimeDirectory, name)))]))} : null;
  report.sources = Object.fromEntries(['tests/crispllvm/qualify-portable.mjs', 'tests/crispllvm/portable-scenarios.mjs',
    'tests/crispllvm/portable-reference.mjs', 'tests/crispllvm/fixtures.mjs',
    'tests/crispllvm/portable-node-loader.mjs', 'tests/crispllvm/portable-node-worker.mjs',
    'scripts/compile.py', 'rt/cgen-wasm/compiler-host.mjs'].map(path => [path, sha256(readFileSync(join(ROOT, path)))]));
  const arithmetic = JSON.parse(command(values.python, [join(ROOT, 'tests/crispllvm/arithmetic-fixtures.py')]));
  const referenceExpectation = {sourceCommit: report.sourceCommit, cowgolSourceCommit: compilerSource, arithmetic,
    oracleSources: Object.fromEntries(ORACLE_SOURCE_PATHS.map(path => [path, sha256(readFileSync(join(ROOT, path)))]))};
  let reference;
  if (values.reference) {
    reference = JSON.parse(readFileSync(values.reference));
  } else {
    reference = {schema: 'cowgol-crispllvm-portable-reference/1', sourceCommit: report.sourceCommit,
      cowgolSourceCommit: compilerSource, cases: [...portableFixtures, ...arithmetic], nativeC: {}, nativeExecutions: [],
      oracleSources: referenceExpectation.oracleSources};
  }
  if (!values.reference) for (const fixture of reference.cases) {
    const project = join(work, fixture.name); mkdirSync(project, {recursive: true});
    for (const [name, contents] of Object.entries(fixture.files || {})) {
      mkdirSync(dirname(join(project, name)), {recursive: true}); writeFileSync(join(project, name), contents);
    }
    const source = join(project, fixture.filename || 'program.cow');
    mkdirSync(dirname(source), {recursive: true}); writeFileSync(source, fixture.source);
    const cFile = join(project, 'program.c');
    const args = [join(ROOT, 'scripts/compile.py'), source, '--emit', 'c', '--profile', 'embedded-console',
      '--bootstrap-cc', values['bootstrap-cc'], '--build-dir', join(work, 'bootstrap'), '-o', cFile];
    if (fixture.configuration?.ramSize) args.push('--ram-size', String(fixture.configuration.ramSize));
    for (const directory of fixture.includePaths || []) args.push('-I', join(project, directory));
    command(values.python, args); reference.nativeC[fixture.name] = readFileSync(cFile, 'utf8');
    if (!fixture.wasmOnly) for (const opt of ['-O0', '-O2']) {
      const exe = join(project, 'program' + opt);
      command(values.cc, ['-std=gnu99', '-fno-strict-aliasing', '-fwrapv', opt, cFile, '-o', exe]);
      const result = spawnSync(exe, [], {input: Buffer.from(fixture.input || []), timeout: 20000, maxBuffer: 8 * 1024 * 1024});
      assert.ifError(result.error); assert.equal(result.signal, null); assert.equal(result.status, fixture.exitCode || 0);
      assert.equal(result.stdout.toString('latin1'), fixture.expected); assert.equal(result.stderr.length, 0);
      reference.nativeExecutions.push({name: fixture.name, opt, pass: true});
    }
  }
  validatePortableReference(reference, referenceExpectation);
  const referenceFile = join(dirname(output), 'portable-reference.json');
  writeFileSync(referenceFile, JSON.stringify(reference, null, 2) + '\n');
  report.reference = {sha256: sha256(readFileSync(referenceFile)), nativeExecutions: reference.nativeExecutions.length,
    reused: !!values.reference, producerSourceCommit: reference.sourceCommit};
  const services = await loadPortableNode(context); report.packages = services.packageIdentity;
  report.main = await qualifyPortable(services, reference, {onProgress: async text => {
    console.log('PASS main ' + text);
    if (globalThis.gc) { await new Promise(resolve => setTimeout(resolve, 0)); globalThis.gc(); }
  }});
  report.worker = await new Promise((resolve, reject) => {
    const worker = new Worker(new URL('./portable-node-worker.mjs', import.meta.url),
      {workerData: {qualification: true, context, reference, referenceExpectation}});
    let settled = false;
    const finish = (error, value) => { if (settled) return; settled = true; clearTimeout(timer); worker.terminate(); error ? reject(error) : resolve(value); };
    const timer = setTimeout(() => finish(new Error('portable worker exceeded 10 minutes')), 600000);
    worker.on('error', error => finish(error));
    worker.on('exit', code => finish(new Error('portable worker exited without a result: ' + code)));
    worker.on('message', data => finish(data.error ? new Error(data.error) : null, data.report));
  });
  assert.deepEqual(report.worker, report.main, 'Node main/worker portable results differ');
  let ready;
  const makeWorker = () => {
    let readyResolve;
    ready = new Promise(resolve => {readyResolve = resolve;});
    const worker = new Worker(new URL('./portable-node-worker.mjs', import.meta.url), {workerData: {runtimeDirectory}});
    worker.on('message', data => { if (data.type === 'qualification-ready') readyResolve(); });
    return worker;
  };
  report.lifecycle = await qualifyPortableLifecycle({createCowgolWasiCompiler: services.createCowgolWasiCompiler,
    makeWorker, context, onReady: () => ready, runWasiConsole: services.adapter.runWasiConsole});
  report.pass = true;
} catch (error) { report.error = error.stack; process.exitCode = 1; console.error(error.stack); }
finally { rmSync(work, {recursive: true, force: true}); writeFileSync(output, JSON.stringify(report, null, 2) + '\n'); }
console.log(JSON.stringify({pass: report.pass, main: report.main?.results.length, worker: report.worker?.results.length,
  arithmeticRows: report.main?.arithmeticRows, controls: report.main?.controls.length, lifecycle: report.lifecycle?.length, output}));
