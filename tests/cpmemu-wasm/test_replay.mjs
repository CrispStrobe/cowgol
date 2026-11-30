import assert from 'node:assert/strict';
import test from 'node:test';
import {canonicalCpmName, replayCpmCorpus, sha256} from './replay.mjs';

async function fixture() {
  const contents = new Map();
  const assets = [];
  async function add(values) {
    const data = new Uint8Array(values);
    const digest = await sha256(data);
    const ref = {path: `assets/${digest}.bin`, bytes: data.length, sha256: digest};
    if (!contents.has(ref.path)) {
      contents.set(ref.path, data);
      assets.push(ref);
    }
    return ref;
  }
  const image = await add([0xc9]);
  const empty = await add([]);
  const output = await add([0, 0xff, 0x41]);
  const incorrect = await add([0x42]);
  const file = {name: 'data.bin', asset: output};
  const expected = {status: 0, stdout: output, stderr: empty, files: [file]};
  const reference = {...structuredClone(expected), oraclePassed: true, oracleMismatches: []};
  const first = {
    id: 'first', programId: 'tiny', kind: 'positive', argv: ['-O'], stdin: output,
    files: [file], expected, expectedOraclePass: true, nativeReference: reference,
  };
  const second = {...structuredClone(first), id: 'second'};
  const control = {...structuredClone(first), id: 'control', kind: 'negative-control', expectedOraclePass: false};
  control.expected.stdout = incorrect;
  control.nativeReference.oraclePassed = false;
  control.nativeReference.oracleMismatches = ['stdout'];
  const manifest = {
    schemaVersion: 1, kind: 'cowgol-cpm-corpus-replay', assets,
    programs: [{id: 'tiny', image}], scenarios: [first, second, control],
  };
  let runs = 0;
  const options = {
    wasmBinary: new Uint8Array([0, 0x61, 0x73, 0x6d]),
    loadAsset: async path => contents.get(path),
    run: async (program, options) => {
      ++runs;
      assert.deepEqual([...program], [0xc9]);
      assert.deepEqual([...options.stdin], [0, 0xff, 0x41]);
      assert.deepEqual([...options.files['A:DATA.BIN']], [0, 0xff, 0x41]);
      assert.deepEqual(options.argv, ['-O']);
      assert.equal(options.maxSteps, 100_000_000);
      program.fill(0);
      options.stdin.fill(0);
      options.files['A:DATA.BIN'].fill(0);
      options.wasmBinary.fill(0);
      options.argv[0] = 'mutated';
      return {
        status: 0, stdout: new Uint8Array([0, 0xff, 0x41]), stderr: new Uint8Array(),
        files: {'A:DATA.BIN': new Uint8Array([0, 0xff, 0x41])}, steps: 1,
      };
    },
  };
  return {manifest, options, contents, runCount: () => runs};
}

test('replays positives and a discriminating control with isolated input snapshots', async () => {
  const {manifest, options, contents, runCount} = await fixture();
  const before = structuredClone(manifest);
  const seen = [];
  const result = await replayCpmCorpus(manifest, {...options, onCase: value => seen.push(value.id)});
  assert.equal(runCount(), 3);
  assert.equal(result.positiveCasesPassed, 2);
  assert.equal(result.negativeControlsDetected, 1);
  assert.equal(result.allNativeReferencesMatch, true);
  assert.deepEqual(seen, ['first', 'second', 'control']);
  assert.deepEqual(manifest, before);
  for (const asset of manifest.assets) assert.equal(await sha256(contents.get(asset.path)), asset.sha256);
  assert.deepEqual([...options.wasmBinary], [0, 0x61, 0x73, 0x6d]);
});

test('hashes every registered asset before invoking a guest', async () => {
  const {manifest, options, runCount} = await fixture();
  manifest.assets.push({path: 'unused.bin', bytes: 1, sha256: '0'.repeat(64)});
  const original = options.loadAsset;
  options.loadAsset = async name => name === 'unused.bin' ? new Uint8Array([1]) : original(name);
  await assert.rejects(replayCpmCorpus(manifest, options), /asset SHA-256 mismatch: unused.bin/);
  assert.equal(runCount(), 0);
});

test('rejects mismatched reference metadata and path traversal before execution', async () => {
  const {manifest, options, runCount} = await fixture();
  manifest.programs[0].image = {...manifest.programs[0].image, bytes: 99};
  await assert.rejects(replayCpmCorpus(manifest, options), /disagrees with registered asset/);
  manifest.assets[0].path = '../escape.bin';
  await assert.rejects(replayCpmCorpus(manifest, options), /invalid asset path/);
  assert.equal(runCount(), 0);
});

test('rejects canonical file collisions and stale oracle verdicts before execution', async () => {
  const {manifest, options, runCount} = await fixture();
  manifest.scenarios[0].files.push({...manifest.scenarios[0].files[0], name: 'A:DATA.BIN'});
  await assert.rejects(replayCpmCorpus(manifest, options), /duplicate canonical name A:DATA.BIN/);
  manifest.scenarios[0].files.pop();
  manifest.scenarios[2].nativeReference.oracleMismatches = ['stderr'];
  await assert.rejects(replayCpmCorpus(manifest, options), /native reference bytes disagree/);
  assert.equal(runCount(), 0);
});

test('compares the complete filesystem, including unexpected created files', async () => {
  const {manifest, options} = await fixture();
  const original = options.run;
  options.run = async (...args) => {
    const result = await original(...args);
    result.files['A:EXTRA.BIN'] = new Uint8Array([1]);
    return result;
  };
  await assert.rejects(replayCpmCorpus(manifest, options), /differs from native: unexpected-file:A:EXTRA.BIN/);
});

test('rejects a silently corrected control even when process status stays zero', async () => {
  const {manifest, options} = await fixture();
  manifest.scenarios = [manifest.scenarios[2]];
  const original = options.run;
  options.run = async (...args) => ({...await original(...args), stdout: new Uint8Array([0x42])});
  await assert.rejects(replayCpmCorpus(manifest, options), /control differs from native: stdout/);
});

test('requires canonical output names and enforces declared scenario counts', async () => {
  const {manifest, options, runCount} = await fixture();
  manifest.summary = {};
  await assert.rejects(replayCpmCorpus(manifest, options), /summary.programRecipes disagrees/);
  assert.equal(runCount(), 0);
  delete manifest.summary;
  const original = options.run;
  options.run = async (...args) => {
    const result = await original(...args);
    result.files = {'data.bin': result.files['A:DATA.BIN']};
    return result;
  };
  await assert.rejects(replayCpmCorpus(manifest, options), /returned file name is not canonical/);
});

test('rejects missing or empty scenarios and out-of-budget results', async () => {
  const {manifest, options, runCount} = await fixture();
  const scenarios = manifest.scenarios;
  manifest.scenarios = [];
  await assert.rejects(replayCpmCorpus(manifest, options), /no scenarios/);
  assert.equal(runCount(), 0);
  manifest.scenarios = scenarios;
  const original = options.run;
  options.run = async (...args) => ({...await original(...args), steps: 100_000_001});
  await assert.rejects(replayCpmCorpus(manifest, options), /exceeded its step budget/);
});

test('CP/M canonical names preserve drives while rejecting wildcard and path aliases', () => {
  assert.equal(canonicalCpmName('input.asm'), 'A:INPUT.ASM');
  assert.equal(canonicalCpmName('b:data.bin'), 'B:DATA.BIN');
  for (const name of ['../DATA.BIN', 'A:*.BIN', 'A:DATA?.BIN', 'Q:DATA.BIN', 'TOO-LONG-NAME.BIN', '/DATA.BIN', 'A:DATA.BIN/', 'ß.bin']) {
    assert.throws(() => canonicalCpmName(name), /invalid CP\/M file name/);
  }
});
