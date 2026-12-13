// Qualification inputs shared by native-oracle production, Node consumers and
// browser pages/workers. A successful compiler run cannot replace these gates.
import {portableFixtures} from './portable-scenarios.mjs';

export const ORACLE_SOURCE_PATHS = Object.freeze([
  'tests/crispllvm/arithmetic-fixtures.py', 'tests/test_cgen_division.py',
]);

function require(condition, message) {
  if (!condition) throw new Error('invalid portable reference: ' + message);
}
function canonical(value) {
  if (Array.isArray(value)) return '[' + value.map(canonical).join(',') + ']';
  if (value && typeof value === 'object') {
    return '{' + Object.keys(value).sort().map(key => JSON.stringify(key) + ':' + canonical(value[key])).join(',') + '}';
  }
  return JSON.stringify(value);
}
function exactKeys(value, expected, label) {
  require(value && typeof value === 'object' && !Array.isArray(value), label + ' must be an object');
  require(canonical(Object.keys(value).sort()) === canonical([...expected].sort()), label + ' has missing or unexpected entries');
}

/**
 * expected.arithmetic comes from the current independent Python oracle, never
 * from the downloaded reference. expected.oracleSources holds the current
 * source digests. Both source commits are supplied by the consuming checkout
 * and its selected Cowgol package, rather than accepted from the reference.
 */
export function validatePortableReference(reference, expected) {
  require(expected && /^[0-9a-f]{40}$/.test(expected.sourceCommit) &&
    /^[0-9a-f]{40}$/.test(expected.cowgolSourceCommit), 'expected source bindings are required');
  require(reference?.schema === 'cowgol-crispllvm-portable-reference/1', 'unsupported schema');
  require(reference.sourceCommit === expected.sourceCommit, 'producer source commit mismatch');
  require(reference.cowgolSourceCommit === expected.cowgolSourceCommit, 'Cowgol package source commit mismatch');
  require(Array.isArray(expected.arithmetic) && expected.arithmetic.length === 4 &&
    expected.arithmetic.every(fixture => Number.isSafeInteger(fixture.vectorCount) && fixture.vectorCount > 0),
  'four current arithmetic oracle fixtures are required');
  exactKeys(expected.oracleSources, ORACLE_SOURCE_PATHS, 'expected oracle sources');
  exactKeys(reference.oracleSources, ORACLE_SOURCE_PATHS, 'oracle sources');
  for (const path of ORACLE_SOURCE_PATHS) {
    require(/^[0-9a-f]{64}$/.test(expected.oracleSources[path]) &&
      reference.oracleSources[path] === expected.oracleSources[path], 'oracle source changed: ' + path);
  }

  const fixtures = [...portableFixtures, ...expected.arithmetic];
  const byName = new Map(fixtures.map(fixture => [fixture.name, fixture]));
  require(fixtures.length === 16 && byName.size === fixtures.length, 'expected fixture inventory is incomplete');
  require(Array.isArray(reference.cases) && reference.cases.length === fixtures.length, 'all 16 fixtures are required');
  const seen = new Set();
  for (const fixture of reference.cases) {
    require(fixture && typeof fixture.name === 'string' && !seen.has(fixture.name), 'duplicate or unnamed fixture');
    seen.add(fixture.name);
    require(byName.has(fixture.name) && canonical(fixture) === canonical(byName.get(fixture.name)),
      'fixture source or expectation changed: ' + fixture.name);
  }
  exactKeys(reference.nativeC, byName.keys(), 'native C inventory');
  for (const name of byName.keys()) {
    require(typeof reference.nativeC[name] === 'string' && reference.nativeC[name].length > 0,
      'missing native C for ' + name);
  }

  const executionKeys = new Set(fixtures.filter(fixture => !fixture.wasmOnly)
    .flatMap(fixture => ['-O0', '-O2'].map(opt => fixture.name + '/' + opt)));
  require(executionKeys.size === 30 && Array.isArray(reference.nativeExecutions) &&
    reference.nativeExecutions.length === executionKeys.size, 'all 30 native executions are required');
  for (const row of reference.nativeExecutions) {
    require(row && row.pass === true, 'native execution did not pass');
    const key = row.name + '/' + row.opt;
    require(executionKeys.delete(key), 'duplicate or unexpected native execution: ' + key);
  }
  return reference;
}
