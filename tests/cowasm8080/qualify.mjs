#!/usr/bin/env node
// Native A01 pilot: the existing packaged compiler produces unchanged assembly;
// the owned native assembler must reproduce its bytes and independent OS oracles.
import assert from 'node:assert/strict';
import {readFile, writeFile, mkdir, mkdtemp, rm} from 'node:fs/promises';
import {resolve, dirname, sep} from 'node:path';
import {tmpdir} from 'node:os';
import {fileURLToPath, pathToFileURL} from 'node:url';
import {spawnSync} from 'node:child_process';
import {loadEnvironment, sha256} from '../cpm-wasm/qualification.mjs';

const [assembler, bundle, board, manifest, output] = process.argv.slice(2);
assert(assembler && bundle && board && manifest && output,
  'usage: qualify.mjs ASSEMBLER BUNDLE BW_BOARD NATIVE_MANIFEST OUTPUT_JSON');
const root = resolve(dirname(fileURLToPath(import.meta.url)), '../..');
const read = async url => new Uint8Array(await readFile(new URL(url)));
const environment = await loadEnvironment({
  bundleUrl: pathToFileURL(resolve(bundle) + sep).href,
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
function fileRecord(disk, name) {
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
  assert.equal(disk[offset + 15], 1);
  const block = disk[offset + 16];
  assert(block >= 2 && directory + (block + 1) * 1024 <= disk.length);
  assert(disk.slice(offset + 17, offset + 32).every(value => value === 0));
  return disk.slice(directory + block * 1024, directory + block * 1024 + 128);
}

const temporary = await mkdtemp(resolve(tmpdir(), 'cowasm8080-qualification-'));
const results = [];
try {
  for (const scenario of environment.manifest.cases) {
    assert.equal(await sha256(encoder.encode(scenario.source)), scenario.sourceSha256);
    const compiled = await environment.compile(scenario.source, {...environment.options,
      target: 'cpm8080', filename: scenario.filename, files: {...scenario.files},
      includeDirs: [...(scenario.includeDirs || [])]});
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
  const receipt = {schemaVersion: 1, scope: 'native cowasm8080 pilot; existing compiler package still uses zmac',
    sourceCommit: command('git', ['rev-parse', 'HEAD'], {cwd: root}),
    sourceTree: command('git', ['rev-parse', 'HEAD^{tree}'], {cwd: root}),
    sourceDirty: !!command('git', ['status', '--porcelain', '--untracked-files=no'], {cwd: root}),
    assemblerSha256: await sha256(new Uint8Array(await readFile(resolve(assembler)))),
    compilerPackage: environment.bundleIdentity, boardCommit: environment.manifest.board.commit,
    referenceManifest: environment.manifestIdentity,
    environment: {node: process.version, platform: process.platform, architecture: process.arch},
    cases: results.length, results};
  await mkdir(dirname(resolve(output)), {recursive: true});
  await writeFile(resolve(output), JSON.stringify(receipt, null, 2) + '\n');
  console.log(JSON.stringify({cases: results.length, exactBytes: true, independentOutputAndFiles: true,
    realCpmWarmBoot: true, metadataValidated: true, output: resolve(output)}));
} finally {
  await rm(temporary, {recursive: true, force: true});
}
