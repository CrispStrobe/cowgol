// Exact external-corpus replay. No Node, DOM, or historical program dependency.

function requireValue(condition, message) {
  if (!condition) throw new Error(`CP/M replay: ${message}`);
}

function record(value, label) {
  requireValue(value !== null && typeof value === 'object' && !Array.isArray(value), `${label} must be an object`);
  return value;
}

function string(value, label) {
  requireValue(typeof value === 'string' && value.length > 0, `${label} must be a nonempty string`);
  return value;
}

function integer(value, label, minimum = 0) {
  requireValue(Number.isSafeInteger(value) && value >= minimum, `${label} must be an integer >= ${minimum}`);
  return value;
}

function list(value, label) {
  requireValue(Array.isArray(value), `${label} must be an array`);
  return value;
}

function bytes(value, label) {
  requireValue(value instanceof Uint8Array, `${label} must be a Uint8Array`);
  return value;
}

export async function sha256(value) {
  bytes(value, 'hash input');
  requireValue(typeof globalThis.crypto?.subtle?.digest === 'function', 'Web Crypto SHA-256 is unavailable');
  const digest = new Uint8Array(await globalThis.crypto.subtle.digest('SHA-256', value));
  return Array.from(digest, byte => byte.toString(16).padStart(2, '0')).join('');
}

export function canonicalCpmName(value) {
  string(value, 'file name');
  // Match the host's accepted CP/M 8.3 names before uppercasing, so Unicode
  // expansions cannot turn an invalid input into a valid-looking ASCII alias.
  const match = /^(?:([a-p]):)?([^:]+)$/i.exec(value);
  requireValue(match !== null, `invalid CP/M file name ${JSON.stringify(value)}`);
  const parts = match[2].split('.');
  const valid = part => /^[a-z0-9!#$%&'()+,;=@\[\]^_`{}~-]+$/i.test(part);
  requireValue(parts.length <= 2 && parts[0].length >= 1 && parts[0].length <= 8 && valid(parts[0]) &&
    (parts.length === 1 || (parts[1].length >= 1 && parts[1].length <= 3 && valid(parts[1]))),
    `invalid CP/M file name ${JSON.stringify(value)}`);
  return `${match[1] ?? 'A'}:${match[2]}`.toUpperCase();
}

function assetPath(value) {
  string(value, 'asset path');
  requireValue(!value.startsWith('/') && !value.includes('\\') &&
    value.split('/').every(part => part !== '' && part !== '.' && part !== '..') &&
    /^[A-Za-z0-9_./-]+$/.test(value), `invalid asset path ${JSON.stringify(value)}`);
  return value;
}

function identity(value, label) {
  record(value, label);
  assetPath(value.path);
  integer(value.bytes, `${label}.bytes`);
  requireValue(typeof value.sha256 === 'string' && /^[a-f0-9]{64}$/.test(value.sha256), `${label}.sha256 must be a lowercase SHA-256`);
  return value;
}

function equalBytes(left, right) {
  if (left.length !== right.length) return false;
  for (let i = 0; i < left.length; ++i) if (left[i] !== right[i]) return false;
  return true;
}

function equalStrings(left, right) {
  return left.length === right.length && left.every((value, i) => value === right[i]);
}

function fileReferences(values, label, getAsset) {
  const result = new Map();
  for (const entry of list(values, label)) {
    record(entry, `${label} entry`);
    const name = canonicalCpmName(entry.name);
    requireValue(!result.has(name), `${label} has duplicate canonical name ${name}`);
    result.set(name, getAsset(entry.asset, `${label}.${name}`));
  }
  return result;
}

function resultFiles(value) {
  record(value, 'returned files');
  const result = new Map();
  for (const [name, data] of Object.entries(value)) {
    requireValue(canonicalCpmName(name) === name, `returned file name is not canonical: ${JSON.stringify(name)}`);
    result.set(name, bytes(data, `returned file ${name}`));
  }
  return result;
}

function validateExpected(value, label, getAsset) {
  record(value, label);
  integer(value.status, `${label}.status`);
  return {
    status: value.status,
    stdout: getAsset(value.stdout, `${label}.stdout`),
    stderr: getAsset(value.stderr, `${label}.stderr`),
    files: fileReferences(value.files, `${label}.files`, getAsset),
  };
}

function differences(actual, expected, completeFiles) {
  const result = [];
  if (actual.status !== expected.status) result.push('status');
  if (!equalBytes(actual.stdout, expected.stdout)) result.push('stdout');
  if (!equalBytes(actual.stderr, expected.stderr)) result.push('stderr');
  for (const [name, data] of expected.files) {
    if (!actual.files.has(name) || !equalBytes(actual.files.get(name), data)) result.push(`file:${name}`);
  }
  if (completeFiles) {
    for (const name of actual.files.keys()) if (!expected.files.has(name)) result.push(`unexpected-file:${name}`);
  }
  return result.sort();
}

async function summarizeBytes(value) {
  return {bytes: value.length, sha256: await sha256(value)};
}

/**
 * Replay an external, license-separated fixture manifest with an injected host.
 * loadAsset receives only checked relative paths. Every asset is loaded, hashed,
 * and snapshotted before any guest runs. The host receives fresh byte arrays for
 * each run, so guest or adapter mutation cannot alter another case's oracle.
 */
export async function replayCpmCorpus(manifest, {
  run,
  loadAsset,
  wasmBinary,
  maxSteps = 100_000_000,
  onCase,
} = {}) {
  record(manifest, 'manifest');
  requireValue(manifest.schemaVersion === 1 && manifest.kind === 'cowgol-cpm-corpus-replay', 'unsupported manifest format');
  requireValue(typeof run === 'function' && typeof loadAsset === 'function', 'run and loadAsset callbacks are required');
  requireValue(onCase === undefined || typeof onCase === 'function', 'onCase must be a function');
  integer(maxSteps, 'maxSteps', 1);
  const wasm = bytes(wasmBinary, 'wasmBinary').slice();
  const assets = new Map();
  let assetBytes = 0;
  for (const entry of list(manifest.assets, 'assets')) {
    identity(entry, 'asset');
    requireValue(!assets.has(entry.path), `duplicate asset path ${entry.path}`);
    const data = bytes(await loadAsset(entry.path), `loaded asset ${entry.path}`).slice();
    requireValue(data.length === entry.bytes, `asset size mismatch: ${entry.path}`);
    requireValue(await sha256(data) === entry.sha256, `asset SHA-256 mismatch: ${entry.path}`);
    assets.set(entry.path, {identity: entry, data});
    assetBytes += data.length;
    requireValue(Number.isSafeInteger(assetBytes), 'total asset bytes overflow');
  }
  function getAsset(ref, label) {
    identity(ref, label);
    const found = assets.get(ref.path);
    requireValue(found !== undefined, `${label} references an unregistered asset ${ref.path}`);
    requireValue(found.identity.sha256 === ref.sha256 && found.identity.bytes === ref.bytes,
      `${label} disagrees with registered asset ${ref.path}`);
    return found.data;
  }
  const programs = new Map();
  for (const program of list(manifest.programs, 'programs')) {
    record(program, 'program');
    const id = string(program.id, 'program id');
    requireValue(!programs.has(id), `duplicate program id ${id}`);
    const image = getAsset(program.image, `program ${id}`);
    requireValue(image.length > 0, `empty program ${id}`);
    programs.set(id, {image, sha256: program.image.sha256});
  }
  requireValue(programs.size > 0, 'manifest has no programs');
  const ids = new Set();
  const scenarios = list(manifest.scenarios, 'scenarios').map(scenario => {
    record(scenario, 'scenario');
    const id = string(scenario.id, 'scenario id');
    requireValue(!ids.has(id), `duplicate scenario id ${id}`);
    ids.add(id);
    const program = programs.get(scenario.programId);
    requireValue(program !== undefined, `${id} references an unknown program`);
    const argv = list(scenario.argv, `${id}.argv`);
    requireValue(argv.every(arg => typeof arg === 'string' && !arg.includes('\0')), `${id}.argv has an invalid argument`);
    requireValue(typeof scenario.expectedOraclePass === 'boolean', `${id}.expectedOraclePass must be boolean`);
    const native = record(scenario.nativeReference, `${id}.nativeReference`);
    requireValue(native.oraclePassed === scenario.expectedOraclePass, `${id} has inconsistent native oracle verdict`);
    const expectedMismatches = list(native.oracleMismatches, `${id}.nativeReference.oracleMismatches`).map(value => {
      string(value, 'native oracle mismatch');
      if (value.startsWith('file:')) return `file:${canonicalCpmName(value.slice(5))}`;
      requireValue(['status', 'stdout', 'stderr'].includes(value), `invalid native oracle mismatch ${value}`);
      return value;
    }).sort();
    requireValue((expectedMismatches.length === 0) === scenario.expectedOraclePass,
      `${id} has inconsistent native oracle mismatch list`);
    const expected = validateExpected(scenario.expected, `${id}.expected`, getAsset);
    const reference = validateExpected(native, `${id}.nativeReference`, getAsset);
    // Reject a stale or forged verdict before invoking the emulator.
    requireValue(equalStrings(differences(reference, expected, false), expectedMismatches),
      `${id} native reference bytes disagree with their oracle verdict`);
    return {
      id, kind: string(scenario.kind, `${id}.kind`), program,
      argv: argv.slice(), stdin: getAsset(scenario.stdin, `${id}.stdin`),
      files: fileReferences(scenario.files, `${id}.files`, getAsset),
      expected, reference, expectedMismatches,
      expectedOraclePass: scenario.expectedOraclePass,
    };
  });
  requireValue(scenarios.length > 0, 'manifest has no scenarios');
  if (manifest.summary !== undefined) {
    const declared = record(manifest.summary, 'manifest.summary');
    const measured = {
      programRecipes: programs.size,
      uniqueImages: new Set([...programs.values()].map(program => program.sha256)).size,
      scenarios: scenarios.length,
      positiveCases: scenarios.filter(scenario => scenario.expectedOraclePass).length,
      negativeControls: scenarios.filter(scenario => !scenario.expectedOraclePass).length,
      assets: assets.size,
      assetBytes,
    };
    for (const [name, value] of Object.entries(measured)) {
      requireValue(declared[name] === value, `manifest.summary.${name} disagrees with the fixture set`);
    }
  }
  const results = [];
  for (const scenario of scenarios) {
    const files = Object.create(null);
    for (const [name, data] of scenario.files) files[name] = data.slice();
    const returned = record(await run(scenario.program.image.slice(), {
      stdin: scenario.stdin.slice(), argv: scenario.argv.slice(), files,
      maxSteps, wasmBinary: wasm.slice(),
    }), `${scenario.id} result`);
    integer(returned.status, 'returned status');
    integer(returned.steps, 'returned steps');
    requireValue(returned.steps <= maxSteps, `${scenario.id} exceeded its step budget`);
    const actual = {
      status: returned.status,
      stdout: bytes(returned.stdout, 'returned stdout'),
      stderr: bytes(returned.stderr, 'returned stderr'),
      files: resultFiles(returned.files),
    };
    const nativeMismatches = differences(actual, scenario.reference, true);
    requireValue(nativeMismatches.length === 0, `${scenario.id} differs from native: ${nativeMismatches.join(', ')}`);
    const mismatches = differences(actual, scenario.expected, false);
    const oraclePassed = mismatches.length === 0;
    requireValue(oraclePassed === scenario.expectedOraclePass && equalStrings(mismatches, scenario.expectedMismatches),
      `${scenario.id} has wrong independent oracle result: ${mismatches.join(', ') || 'passed'}`);
    const summary = {
      id: scenario.id, kind: scenario.kind, programSha256: scenario.program.sha256,
      status: actual.status, steps: returned.steps,
      stdout: await summarizeBytes(actual.stdout), stderr: await summarizeBytes(actual.stderr),
      files: [], oraclePassed, oracleMismatches: mismatches,
      nativeReferenceMatches: true, expectedVerdictMatches: true,
    };
    for (const [name, data] of [...actual.files.entries()].sort(([a], [b]) => a.localeCompare(b))) {
      summary.files.push({name, ...await summarizeBytes(data)});
    }
    results.push(summary);
    if (onCase) await onCase(summary);
  }
  return {
    schemaVersion: 1,
    kind: 'cowgol-cpm-corpus-replay-result',
    verifiedAssets: {count: assets.size, bytes: assetBytes},
    programs: programs.size,
    uniqueImages: new Set([...programs.values()].map(program => program.sha256)).size,
    executions: results.length,
    positiveCasesPassed: results.filter(result => result.oraclePassed).length,
    negativeControlsDetected: results.filter(result => !result.oraclePassed).length,
    allNativeReferencesMatch: true,
    maxSteps,
    wasm: await summarizeBytes(wasm),
    cases: results,
  };
}
