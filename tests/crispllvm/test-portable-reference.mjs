import assert from 'node:assert/strict';
import {readFileSync} from 'node:fs';
import {createHash} from 'node:crypto';
import {spawnSync} from 'node:child_process';
import {fileURLToPath} from 'node:url';
import test from 'node:test';
import {portableFixtures} from './portable-scenarios.mjs';
import {ORACLE_SOURCE_PATHS, validatePortableReference} from './portable-reference.mjs';

const root = new URL('../../', import.meta.url);
const sha256 = value => createHash('sha256').update(value).digest('hex');
const generated = spawnSync(process.env.PYTHON || (process.platform === 'win32' ? 'python' : 'python3'),
  [fileURLToPath(new URL('arithmetic-fixtures.py', import.meta.url))], {encoding: 'utf8', maxBuffer: 8 * 1024 * 1024});
assert.ifError(generated.error);
assert.equal(generated.status, 0, generated.stderr);
const arithmetic = JSON.parse(generated.stdout);
const expected = {sourceCommit: '1'.repeat(40), cowgolSourceCommit: '2'.repeat(40), arithmetic,
  oracleSources: Object.fromEntries(ORACLE_SOURCE_PATHS.map(path => [path, sha256(readFileSync(new URL(path, root)))]))};
const cases = [...portableFixtures, ...arithmetic];
const reference = {schema: 'cowgol-crispllvm-portable-reference/1', sourceCommit: expected.sourceCommit,
  cowgolSourceCommit: expected.cowgolSourceCommit, cases, oracleSources: expected.oracleSources,
  nativeC: Object.fromEntries(cases.map(fixture => [fixture.name, 'independent native C for ' + fixture.name])),
  nativeExecutions: cases.filter(fixture => !fixture.wasmOnly).flatMap(fixture =>
    ['-O0', '-O2'].map(opt => ({name: fixture.name, opt, pass: true})))};

function rejects(mutate, pattern = /invalid portable reference/) {
  const changed = structuredClone(reference); mutate(changed);
  assert.throws(() => validatePortableReference(changed, expected), pattern);
}

test('complete reference binds 16 source fixtures, current oracles and 30 native executions', () => {
  assert.equal(validatePortableReference(reference, expected), reference);
  assert.equal(reference.cases.length, 16);
  assert.equal(reference.nativeExecutions.length, 30);
  const reordered = structuredClone(reference);
  reordered.cases.reverse(); reordered.nativeExecutions.reverse();
  assert.equal(validatePortableReference(reordered, expected), reordered);
});

test('truncated browser inventories and duplicate or renamed source fixtures are rejected', () => {
  rejects(value => { value.cases = value.cases.filter(fixture => ['hello', 'explicit-arena'].includes(fixture.name)); }, /all 16 fixtures/);
  rejects(value => { value.cases[1] = value.cases[0]; }, /duplicate/);
  rejects(value => { value.cases[0].name = 'replacement'; }, /fixture source/);
});

test('arithmetic source, output and vector counts must match the independent current generator', () => {
  for (const [field, replacement] of [['source', 'print("invented");'], ['expected', 'invented\n'], ['vectorCount', 1]]) {
    rejects(value => { value.cases.find(fixture => fixture.vectorCount)[field] = replacement; }, /fixture source or expectation/);
  }
});

test('both current oracle source hashes are mandatory with no unknown entries', () => {
  rejects(value => { value.oracleSources = {}; }, /oracle sources/);
  rejects(value => { delete value.oracleSources[ORACLE_SOURCE_PATHS[0]]; }, /oracle sources/);
  rejects(value => { value.oracleSources[ORACLE_SOURCE_PATHS[0]] = '0'.repeat(64); }, /oracle source changed/);
  rejects(value => { value.oracleSources.extra = '0'.repeat(64); }, /oracle sources/);
});

test('every expected native C artifact is present and nonempty', () => {
  rejects(value => { delete value.nativeC.hello; }, /native C inventory/);
  rejects(value => { value.nativeC.hello = ''; }, /missing native C/);
  rejects(value => { value.nativeC.hello = null; }, /missing native C/);
  rejects(value => { value.nativeC.unexpected = 'extra'; }, /native C inventory/);
});

test('native execution evidence must cover each fixture and optimization exactly once with success', () => {
  rejects(value => { value.nativeExecutions = []; }, /all 30 native executions/);
  rejects(value => { value.nativeExecutions.pop(); }, /all 30 native executions/);
  rejects(value => { value.nativeExecutions[1] = value.nativeExecutions[0]; }, /duplicate/);
  rejects(value => { value.nativeExecutions[0].pass = false; }, /did not pass/);
  rejects(value => { value.nativeExecutions[0].pass = 'true'; }, /did not pass/);
  rejects(value => { value.nativeExecutions[0].opt = '-O3'; }, /unexpected native execution/);
});

test('producer and package source bindings cannot be substituted or omitted', () => {
  rejects(value => { value.schema = 'unrecognized'; }, /unsupported schema/);
  rejects(value => { value.sourceCommit = '3'.repeat(40); }, /producer source commit/);
  rejects(value => { delete value.sourceCommit; }, /producer source commit/);
  rejects(value => { value.cowgolSourceCommit = '3'.repeat(40); }, /package source commit/);
  assert.throws(() => validatePortableReference(reference, undefined), /expected source bindings/);
  assert.throws(() => validatePortableReference(reference, {...expected, oracleSources: {}}), /expected oracle sources/);
  assert.throws(() => validatePortableReference(reference, {...expected, arithmetic: []}), /four current arithmetic/);
});
