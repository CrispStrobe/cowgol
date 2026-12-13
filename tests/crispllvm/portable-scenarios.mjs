// Original Cowgol sources and independent expected outcomes, shared by Node,
// browser pages and module workers. Native C is an oracle, never a build stage.
import {fixtures} from './fixtures.mjs';

export const portableFixtures = [...fixtures,
  {name: 'source-local-include', filename: 'src/main.cow', expected: '42\n',
    files: {'src/wrapper.coh': 'include "answer.coh";', 'src/answer.coh': 'const answer := 42;',
      'answer.coh': 'const answer := 99;'},
    source: 'include "cowgol.coh"; include "wrapper.coh"; print_i8(answer); print_nl();'},
  {name: 'ordered-includes', filename: 'src/main.cow', includePaths: ['first', 'second'], expected: '42\n',
    files: {'first/answer.coh': 'const answer := 42;', 'second/answer.coh': 'const answer := 99;'},
    source: 'include "cowgol.coh"; include "answer.coh"; print_i8(answer); print_nl();'},
  {name: 'explicit-arena', configuration: {ramSize: 256}, expected: '256 bytes\n',
    source: 'include "cowgol.coh"; @asm "if ((char*)__himem - (char*)__lomem != 256) abort();"; print("256 bytes\\n");'},
];

export function fixtureOptions(fixture) {
  return Object.fromEntries(['filename', 'files', 'includePaths', 'configuration']
    .filter(key => fixture[key] !== undefined).map(key => [key, fixture[key]]));
}
function check(condition, message) { if (!condition) throw new Error(message); }
function equal(actual, expected, message) { check(actual === expected, `${message}: ${JSON.stringify(actual)} != ${JSON.stringify(expected)}`); }
const encode = value => new TextEncoder().encode(value);
const outputBytes = value => Uint8Array.from(value, char => char.charCodeAt(0));

export async function qualifyPortable(services, reference, {arithmetic = true, onProgress = () => {}} = {}) {
  const {cowgol, adapter, toolchain, runtime, loadWasm, compileCowgolWasi} = services;
  const defaults = {runtime, loadWasm};
  const build = (source, options = {}) => compileCowgolWasi(cowgol, adapter, toolchain, source, {...defaults, ...options});
  const cases = reference.cases.filter(fixture => arithmetic || !fixture.vectorCount);
  equal(cases.length, arithmetic ? 16 : 12, 'required portable source case count');
  const report = {results: [], controls: [], arithmeticRows: 0};
  const control = name => { report.controls.push({name, pass: true}); onProgress(`control ${name}`); };
  let baseline;
  for (const fixture of cases) {
    for (const opt of ['-O0', '-O2']) {
      const built = await build(fixture.source, {...fixtureOptions(fixture), opt});
      check(built.ok, `${fixture.name} ${opt}: ${JSON.stringify(built.diagnostics)}`);
      equal(built.c, reference.nativeC[fixture.name], `${fixture.name}: portable/native C`);
      equal(built.sourceSha256, await adapter.sha256Hex(encode(fixture.source)), 'source identity');
      equal(built.cSha256, await adapter.sha256Hex(encode(built.c)), 'generated C identity');
      equal(built.sha256, await adapter.sha256Hex(built.artifact), 'application identity');
      equal(built.moduleContract.memoryPages, 256, 'fixed application memory');
      for (const flag of ['-std=gnu99', '-fno-strict-aliasing', '-fwrapv']) {
        check(built.commands.compile.includes(flag), `missing required C flag ${flag}`);
      }
      const result = await adapter.runWasiConsole(built.artifact,
        {stdin: new Uint8Array(fixture.input || []), stdoutEncoding: 'latin1'});
      equal(result.stdout, fixture.expected, `${fixture.name} ${opt}: stdout`);
      equal(result.stderr, '', `${fixture.name} ${opt}: stderr`);
      equal(result.exitCode, fixture.exitCode || 0, `${fixture.name} ${opt}: exit`);
      equal(result.truncated, false, `${fixture.name} ${opt}: truncation`);
      report.results.push({name: fixture.name, opt, pass: true, sourceSha256: built.sourceSha256,
        cSha256: built.cSha256, artifactSha256: built.sha256, artifactBytes: built.artifact.length,
        stdoutSha256: await adapter.sha256Hex(outputBytes(result.stdout)), stdoutBytes: result.stdout.length,
        exitCode: result.exitCode, vectorCount: fixture.vectorCount || 0,
        nativeCCompared: true, nativeReferenceExecuted: !fixture.wasmOnly,
        commands: built.commands, contract: built.contract, sourceContract: built.sourceContract});
      report.arithmeticRows += fixture.vectorCount || 0;
      if (fixture.name === 'hello' && opt === '-O2') baseline = built;
      await onProgress(`${fixture.name} ${opt}`);
    }
  }
  for (const [name, source, stage] of [
    ['Cowgol syntax failure', 'broken syntax;', 'cowfe'],
    ['missing transitive include', 'include "cowgol.coh"; include "missing.coh";', 'cowfe'],
    ['C compilation failure', 'include "cowgol.coh"; @asm "#error portable_control";', 'compile'],
    ['unavailable board callback', 'include "cowgol.coh"; include "brickwright.coh"; bw_print_number(bw_millis());', 'link'],
  ]) {
    const result = await build(source);
    equal(result.ok, false, name); equal(result.artifact, null, name + ': no artifact');
    equal(result.stage, stage, name + ': stage');
    check(result.diagnostics.length > 0, name + ': diagnostic'); control(name);
  }
  for (const options of [{profile: 'host'}, {opt: '-O3'}, {configuration: {noMain: true}},
    {configuration: {ramSize: 7}}, {configuration: {model: 'cgen32-le'}},
    {includePaths: ['../escape']}, {filename: '../source.cow'}, {files: {'../escape.coh': 'bad'}}]) {
    const result = await build(fixtures[0].source, options);
    equal(result.ok, false, 'invalid request'); equal(result.artifact, null, 'invalid request artifact');
  }
  control('unsupported profiles, configurations and project paths refused');
  const snapshotSource = 'include "cowgol.coh"; include "answer.coh"; print_i8(answer); print_nl();';
  const initialOptions = {filename: 'src/main.cow', files: {'src/answer.coh': 'const answer := 42;'}, configuration: {ramSize: 256}};
  const initial = await build(snapshotSource, initialOptions);
  check(initial.ok, 'snapshot baseline');
  const mutable = {...initialOptions, files: {'src/answer.coh': encode('const answer := 42;')}, configuration: {ramSize: 256}};
  const pending = build(snapshotSource, mutable);
  mutable.files['src/answer.coh'].set(encode('const answer := 99;'));
  mutable.filename = 'other/main.cow'; mutable.configuration.ramSize = 512;
  const captured = await pending;
  check(captured.ok, 'snapshot compile'); equal(captured.c, initial.c, 'request snapshot C');
  equal(captured.sha256, initial.sha256, 'request snapshot application');
  control('binary include, filename and configuration snapshot');
  const recovered = await build(fixtures[0].source);
  check(recovered.ok, 'recovery compile'); equal(recovered.sha256, baseline.sha256, 'error recovery artifact');
  const simultaneous = await Promise.all([build(fixtures[0].source), build(portableFixtures.at(-1).source,
    fixtureOptions(portableFixtures.at(-1)))]);
  check(simultaneous.every(result => result.ok), 'concurrent compilation');
  equal(simultaneous[0].sha256, baseline.sha256, 'concurrent hello unchanged');
  equal(simultaneous[1].c, reference.nativeC['explicit-arena'], 'concurrent arena isolated');
  control('fresh recovery and concurrent compilation isolation');
  equal(report.results.length, arithmetic ? 32 : 24, 'required portable execution count');
  return report;
}

// A loader notification starts cancellation only after the actual supplier
// modules have loaded. Timeout and disposal are host-side termination controls.
export async function qualifyPortableLifecycle({createCowgolWasiCompiler, makeWorker, context, onReady, runWasiConsole}) {
  const results = [];
  const expectCode = async (promise, code, name) => {
    try { await promise; throw new Error(name + ' unexpectedly succeeded'); }
    catch (error) { equal(error.code, code, name); }
    results.push({name, pass: true});
  };
  const host = createCowgolWasiCompiler({createWorker: makeWorker, timeoutMs: 180000});
  try {
    const abort = new AbortController();
    const cancelled = host.compile(fixtures[0].source, {context, signal: abort.signal});
    await Promise.race([onReady(), cancelled.then(() => { throw new Error('compiler finished before readiness marker'); })]);
    abort.abort();
    await expectCode(cancelled, 'COWGOL_CANCELLED', 'cancel initialized compiler');
    await expectCode(host.compile(fixtures[0].source, {context, timeoutMs: 1}), 'COWGOL_TIMEOUT', 'compiler deadline');
    const superseded = host.compile(fixtures[0].source, {context});
    const supersededCheck = expectCode(superseded, 'COWGOL_CANCELLED', 'superseded request');
    const recovered = await host.compile(fixtures[0].source, {context});
    await supersededCheck; check(recovered.ok, 'worker recovery after cancellation and deadline');
    results.push({name: 'worker recovery after cancellation, deadline and supersession', pass: true,
      artifactSha256: recovered.sha256});
    const mutable = {filename: 'src/main.cow', files: {'src/answer.coh': encode('const answer := 42;')}, context};
    const snapshot = host.compile('include "cowgol.coh"; include "answer.coh"; print_i8(answer); print_nl();', mutable);
    mutable.files['src/answer.coh'].set(encode('const answer := 99;')); mutable.filename = 'elsewhere.cow';
    const captured = await snapshot; check(captured.ok, 'worker snapshot');
    const snapshotResult = await runWasiConsole(captured.artifact);
    equal(snapshotResult.stdout, '42\n', 'worker input snapshot retained original');
    equal(snapshotResult.stderr, '', 'worker snapshot stderr'); equal(snapshotResult.exitCode, 0, 'worker snapshot exit');
    results.push({name: 'worker snapshots editable inputs', pass: true, cSha256: captured.cSha256});
    const disposed = host.compile(fixtures[0].source, {context});
    await Promise.race([onReady(), disposed.then(() => { throw new Error('compiler finished before readiness marker'); })]);
    host.dispose();
    await expectCode(disposed, 'COWGOL_CANCELLED', 'dispose active compiler');
    let refused = false;
    try { await host.compile(fixtures[0].source, {context}); } catch { refused = true; }
    check(refused, 'disposed compiler reused'); results.push({name: 'disposed compiler rejects reuse', pass: true});
  } finally { host.dispose(); }
  const fresh = createCowgolWasiCompiler({createWorker: makeWorker, timeoutMs: 180000});
  try {
    const result = await fresh.compile(fixtures[0].source, {context});
    check(result.ok, 'fresh compiler after dispose');
    results.push({name: 'fresh compiler after dispose', pass: true, artifactSha256: result.sha256});
  } finally { fresh.dispose(); }
  return results;
}
