#!/usr/bin/env node
// Native owned assembler differential: the packaged compiler explicitly uses
// retained zmac; native cowasm8080 must reproduce its bytes and independent OS oracles.
import assert from 'node:assert/strict';
import {readFile, writeFile, mkdir, mkdtemp, rm} from 'node:fs/promises';
import {resolve, dirname, sep} from 'node:path';
import {tmpdir} from 'node:os';
import {fileURLToPath, pathToFileURL} from 'node:url';
import {spawnSync} from 'node:child_process';
import {loadEnvironment, sha256} from '../cpm-wasm/qualification.mjs';

const [assembler, bundle, board, manifest, output, cpm8080Assembler, cpmz80Assembler] = process.argv.slice(2);
assert(assembler && bundle && board && manifest && output,
  'usage: qualify.mjs ASSEMBLER BUNDLE BW_BOARD NATIVE_MANIFEST OUTPUT_JSON [CPM8080_ASSEMBLER CPMZ80_ASSEMBLER]');
assert.equal(!!cpm8080Assembler, !!cpmz80Assembler, 'provide both CP/M-hosted assemblers or neither');
const root = resolve(dirname(fileURLToPath(import.meta.url)), '../..');
const read = async url => new Uint8Array(await readFile(new URL(url)));
const environment = await loadEnvironment({
  bundleUrl: pathToFileURL(resolve(bundle) + sep).href,
  packageVariant: 'reference',
  boardUrl: pathToFileURL(resolve(board) + sep).href,
  manifestUrl: pathToFileURL(resolve(manifest)).href,
}, read);
const encoder = new TextEncoder();
const decoder = new TextDecoder('utf-8', {fatal: true});

function command(program, args, options = {}) {
  const result = spawnSync(program, args, {encoding: 'utf8', timeout: 30000, ...options});
  assert.ifError(result.error);
  assert.equal(result.status, 0, `${program}: ${result.stdout}\n${result.stderr}`);
  return result.stdout.trim();
}

// Independent small-file oracle for the public single-record CP/M fixtures.
function fileRecord(disk, name, records = 1) {
  assert.equal(disk.length, 77 * 26 * 128);
  const directory = 2 * 26 * 128;
  const matches = [];
  for (let offset = directory; offset < directory + 2048; offset += 32) {
    if (disk[offset] !== 0) continue;
    const text = (start, length) => String.fromCharCode(...disk.slice(start, start + length).map(v => v & 127)).trimEnd();
    const base = text(offset + 1, 8), extension = text(offset + 9, 3);
    if (base + (extension ? '.' + extension : '') === name) matches.push(offset);
  }
  assert.equal(matches.length, 1, `expected exactly one extent for ${name}`);
  const offset = matches[0];
  assert.equal(disk[offset + 12], 0);
  assert.equal(disk[offset + 14], 0);
  assert.equal(disk[offset + 15], records);
  const block = disk[offset + 16];
  assert(block >= 2 && directory + (block + 1) * 1024 <= disk.length);
  assert(disk.slice(offset + 17, offset + 32).every(value => value === 0));
  assert(records <= 8);
  return disk.slice(directory + block * 1024, directory + block * 1024 + 128 * records);
}

async function qualifyCpmHosted(path, host) {
  const tool = new Uint8Array(await readFile(resolve(path)));
  const source = 'org 100h\nlxi sp,TOP+128\nmvi a,42\nrst 0\nTOP:\nws equ TOP+128\nLOMEM equ ws+8\nend\n';
  const execute = files => environment.run(tool, {...environment.boardOptions,
    argv: ['INPUT.ASM', '-o', 'OUTPUT.COM', '-m', 'LAYOUT.JSN'], files});
  const completed = result => {
    assert.equal(result.completed, true);
    assert.equal(result.reason, 'warm-boot');
    assert(result.guestStarted && result.warmBooted && result.guestSteps > 0);
  };
  const valid = execute({'INPUT.ASM': source});
  completed(valid);
  assert.match(decoder.decode(valid.programStdout), /Finished with/);
  assert.doesNotMatch(decoder.decode(valid.programStdout), /error/);
  const output = fileRecord(valid.disk, 'OUTPUT.COM');
  assert.deepEqual(output.slice(0, 6), Uint8Array.from([0x31, 0x86, 0x01, 0x3e, 0x2a, 0xc7]));
  assert(output.slice(6).every(value => value === 0));
  const layoutBytes = fileRecord(valid.disk, 'LAYOUT.JSN', 2);
  const layout = JSON.parse(decoder.decode(layoutBytes).replace(/\0+$/, ''));
  assert.equal(layout.imageSize, 6);
  assert.equal(layout.symbols.TOP, 262);
  assert.equal(layout.initialSP, 390);
  assert.equal(layout.symbols.LOMEM, 398);
  assert.equal(layout.stackBytes, 128);
  assert.equal(layout.workspaceBytes, 8);
  const previous = encoder.encode('previous COM');
  const invalid = execute({'INPUT.ASM': 'org 100h\nmvi a,256\nend\n', 'OUTPUT.COM': previous});
  completed(invalid);
  const diagnostic = decoder.decode(invalid.programStdout);
  assert.match(diagnostic, /INPUT\.ASM:2: error at line 2: byte value out of range/);
  assert.doesNotMatch(diagnostic, /Finished with/);
  assert.deepEqual(fileRecord(invalid.disk, 'OUTPUT.COM').slice(0, previous.length), previous);
  const layoutDiagnostics = [];
  for (const [id, source, expected] of [
    ['undefined-ds', 'org 100h\nds missing\nend\n', 'INPUT.ASM:2: error at line 2: undefined symbol: MISSING'],
    ['undefined-org', 'org 100h\norg missing\nend\n', 'INPUT.ASM:2: error at line 2: undefined symbol: MISSING'],
    ['undefined-if', 'org 100h\nif missing\ndb 42\nendif\nend\n', 'INPUT.ASM:2: error at line 2: undefined symbol: MISSING'],
    ['cyclic-layout', 'org 100h\nsize equ size+1\nds size\nend\n', 'INPUT.ASM:4: error at line 4: assembly did not converge after 32 passes'],
  ]) {
    const result = execute({'INPUT.ASM': source, 'OUTPUT.COM': previous});
    completed(result);
    const actual = decoder.decode(result.programStdout);
    assert(actual.includes(expected), `${host}/${id}: missing located diagnostic: ${actual}`);
    assert.doesNotMatch(actual, /Finished with/);
    assert.deepEqual(fileRecord(result.disk, 'OUTPUT.COM').slice(0, previous.length), previous);
    layoutDiagnostics.push({id, expectedDiagnostic: expected, previousOutputPreserved: true,
      completedThroughCpmWarmBoot: true, guestSteps: result.guestSteps});
  }
  // Fill all data blocks while retaining free directory entries. The write
  // must fail through actual guest BDOS, and sticky runtime errors must escape.
  const fillerBlocks = 243 - 2 - Math.ceil(tool.length / 1024) - Math.ceil(encoder.encode(source).length / 1024);
  const full = execute({'INPUT.ASM': source, 'FILLER.BIN': new Uint8Array(fillerBlocks * 1024)});
  completed(full);
  assert.match(decoder.decode(full.programStdout), /output write failed/);
  assert.doesNotMatch(decoder.decode(full.programStdout), /Finished with/);
  return {host, toolBytes: tool.length, toolSha256: await sha256(tool),
    assembledBytes: [...output.slice(0, 6)], metadata: layout,
    expectedInvalidOperandRejected: true, previousOutputPreserved: true,
    layoutDiagnostics,
    fullDiskWriteRejected: true, validGuestSteps: valid.guestSteps,
    invalidGuestSteps: invalid.guestSteps, fullDiskGuestSteps: full.guestSteps,
    allCompletedThroughCpmWarmBoot: true};
}

const temporary = await mkdtemp(resolve(tmpdir(), 'cowasm8080-qualification-'));
const results = [];
try {
  for (const scenario of environment.manifest.cases) {
    if (scenario.targets && !scenario.targets.includes('cpm8080')) continue;
    assert.equal(await sha256(encoder.encode(scenario.source)), scenario.sourceSha256);
    const compiled = await environment.compile(scenario.source, {...environment.options,
      target: 'cpm8080', assembler: 'zmac', filename: scenario.filename, files: {...scenario.files},
      includeDirs: [...(scenario.includeDirs || [])]});
    assert.equal(compiled.assembler, 'zmac');
    const source = resolve(temporary, `${scenario.id}.asm`);
    const image = resolve(temporary, `${scenario.id}.com`);
    const metadata = resolve(temporary, `${scenario.id}.json`);
    await writeFile(source, compiled.assembly);
    command(resolve(assembler), [source, '-o', image, '-m', metadata]);
    const com = new Uint8Array(await readFile(image));
    const layout = JSON.parse(await readFile(metadata, 'utf8'));
    const expected = scenario.native.cpm8080;
    const reference = await environment.readReference(expected.path);
    assert.equal(await sha256(reference), expected.sha256);
    assert.deepEqual(com, reference, `${scenario.id}: native reference differs`);
    assert.deepEqual(com, compiled.com, `${scenario.id}: packaged zmac differs`);
    assert.equal(layout.schemaVersion, 1);
    assert.equal(layout.architecture, 'i8080');
    assert.equal(layout.origin, 0x100);
    assert.equal(layout.imageSize, com.length);
    assert.equal(layout.imageEnd, 0x100 + com.length);
    assert.equal(layout.symbols.TOP, 0x100 + com.length);
    assert.equal(layout.initialSP, com[1] | (com[2] << 8));
    assert.equal(layout.symbols.WS, layout.symbols.TOP + 128);
    assert.equal(layout.initialSP, layout.symbols.WS);
    assert.equal(layout.stackBytes, 128);
    assert.equal(layout.workspaceBytes, layout.symbols.LOMEM - layout.symbols.WS);
    assert.equal(layout.symbols.LOMEM, compiled.memory.workspaceEnd);
    assert(layout.symbols.LOMEM + 8 <= compiled.memory.tpaEnd);
    const run = environment.run(com, {...environment.boardOptions,
      argv: [...(scenario.argv || [])], stdin: scenario.stdin || '',
      files: Object.fromEntries(Object.entries(scenario.diskFiles || {}).map(([name, text]) =>
        [name, encoder.encode(text)]))});
    assert.equal(run.completed, true);
    assert.equal(run.reason, 'warm-boot');
    assert.equal(run.guestStarted, true);
    assert.equal(run.warmBooted, true);
    assert(run.steps > 0 && run.guestSteps > 0);
    assert.equal(decoder.decode(run.programStdout), scenario.stdout);
    const files = {};
    for (const [name, expectedBytes] of Object.entries(scenario.expectedFiles || {})) {
      const actual = fileRecord(run.disk, name);
      assert.deepEqual(actual.slice(0, expectedBytes.length), Uint8Array.from(expectedBytes));
      assert(actual.slice(expectedBytes.length).every(value => value === 0));
      files[name] = {bytes: actual.length, sha256: await sha256(actual)};
    }
    results.push({id: scenario.id, sourceSha256: scenario.sourceSha256,
      assemblySha256: await sha256(encoder.encode(compiled.assembly)),
      comSha256: await sha256(com), comBytes: com.length,
      nativeReferenceEqual: true, packagedAssemblerEqual: true,
      memory: layout, stdout: decoder.decode(run.programStdout), files,
      completed: true, reason: run.reason, steps: run.steps, guestSteps: run.guestSteps,
      diskSha256: await sha256(run.disk)});
  }
  assert(results.length >= 7, 'the seven finite baseline cases must remain present');
  const nativeAssemblerHosts = cpm8080Assembler ? [
    await qualifyCpmHosted(cpm8080Assembler, 'cpm8080'),
    await qualifyCpmHosted(cpmz80Assembler, 'cpmz80'),
  ] : [];
  const receipt = {schemaVersion: 1, scope: 'native cowasm8080 differential against explicit packaged zmac reference',
    sourceCommit: command('git', ['rev-parse', 'HEAD'], {cwd: root}),
    sourceTree: command('git', ['rev-parse', 'HEAD^{tree}'], {cwd: root}),
    sourceDirty: !!command('git', ['status', '--porcelain', '--untracked-files=no'], {cwd: root}),
    assemblerSha256: await sha256(new Uint8Array(await readFile(resolve(assembler)))),
    compilerPackage: environment.bundleIdentity, boardCommit: environment.manifest.board.commit,
    referenceManifest: environment.manifestIdentity,
    environment: {node: process.version, platform: process.platform, architecture: process.arch},
    cases: results.length, results, nativeAssemblerHosts};
  await mkdir(dirname(resolve(output)), {recursive: true});
  await writeFile(resolve(output), JSON.stringify(receipt, null, 2) + '\n');
  console.log(JSON.stringify({cases: results.length, exactBytes: true, independentOutputAndFiles: true,
    realCpmWarmBoot: true, metadataValidated: true, nativeAssemblerHosts: nativeAssemblerHosts.length,
    output: resolve(output)}));
} finally {
  await rm(temporary, {recursive: true, force: true});
}
