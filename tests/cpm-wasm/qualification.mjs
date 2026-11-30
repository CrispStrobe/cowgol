// Real compiler/OS integration scenarios shared by Node, pages and workers.
// The expected answers and native COM bytes are independent test inputs.
const encoder = new TextEncoder();
const decoder = new TextDecoder('utf-8', {fatal: true});
export const TOOL_NAMES = Object.freeze([
  'cowfe-16bit', 'cowbe-z80', 'cowbe-8080', 'cowlink-ncpmz', 'cowlink-ncpm', 'zmac',
]);

export function check(condition, message) {
  if (!condition) throw new Error(message);
}

export async function sha256(bytes) {
  const digest = new Uint8Array(await crypto.subtle.digest('SHA-256', bytes));
  return Array.from(digest, value => value.toString(16).padStart(2, '0')).join('');
}

async function checkBytes(bytes, expected, description) {
  check(bytes instanceof Uint8Array && bytes.length === expected.bytes,
    `${description}: wrong byte count`);
  check(await sha256(bytes) === expected.sha256, `${description}: SHA-256 mismatch`);
}

export async function fetchBytes(url) {
  const response = await fetch(url);
  if (!response.ok) throw new Error(`could not fetch ${url}: ${response.status}`);
  return new Uint8Array(await response.arrayBuffer());
}

/** Load only the explicitly configured compiler, machine and reference assets. */
export async function loadEnvironment(config, readBytes = fetchBytes) {
  const at = (path, base) => new URL(path, base).href;
  const manifestBytes = await readBytes(config.manifestUrl);
  const manifest = JSON.parse(decoder.decode(manifestBytes));
  check(manifest.schemaVersion === 1, 'unsupported qualification manifest');
  const bundleManifestBytes = await readBytes(at('manifest.json', config.bundleUrl));
  const bundle = JSON.parse(decoder.decode(bundleManifestBytes));
  check(bundle.schemaVersion === 1 && bundle.target === 'cowgol-cpm-wasm-tools', 'wrong compiler package');
  check(bundle.sourceCommit === manifest.sourceCommit,
    'native reference and WASM package source commits differ');
  const payloads = Object.fromEntries(bundle.files.map(entry => [entry.path, entry]));
  const readPayload = async name => {
    const expected = payloads[name];
    check(expected, `package manifest omitted ${name}`);
    const bytes = await readBytes(at(name, config.bundleUrl));
    await checkBytes(bytes, {bytes: expected.size, sha256: expected.sha256}, `packaged ${name}`);
    return bytes;
  };
  await Promise.all(['cowgol-cpm.mjs', 'board-host.mjs', ...TOOL_NAMES.map(name => `${name}.mjs`)]
    .map(readPayload));
  for (const [name, expected] of Object.entries(manifest.board.files)) {
    await checkBytes(await readBytes(at(name, config.boardUrl)), expected, `bw-board ${name}`);
  }
  const [compiler, runner, machine, system, runtimeBytes, ccpBdos, bios] = await Promise.all([
    import(at('cowgol-cpm.mjs', config.bundleUrl)),
    import(at('board-host.mjs', config.bundleUrl)),
    import(at('src/z80-machine.js', config.boardUrl)),
    import(at('src/cpm-system.js', config.boardUrl)),
    readPayload('runtime.json'),
    readBytes(at('roms/cpm/cpm22-64k.bin', config.boardUrl)),
    readBytes(at('roms/cpm/bios.bin', config.boardUrl)),
  ]);
  const binaries = Object.fromEntries(await Promise.all(TOOL_NAMES.map(async name =>
    [name, await readPayload(`${name}.wasm`)])));
  const runtime = JSON.parse(decoder.decode(runtimeBytes));
  return {
    manifest,
    manifestIdentity: {bytes: manifestBytes.length, sha256: await sha256(manifestBytes)},
    bundleIdentity: {bytes: bundleManifestBytes.length, sha256: await sha256(bundleManifestBytes),
      sourceCommit: bundle.sourceCommit, sourceDirty: bundle.sourceDirty},
    compile: compiler.compileCowgolCpm,
    run: runner.runCowgolCpm,
    defaultLoadingAvailable: readBytes === fetchBytes,
    options: {runtime, loadWasm: name => binaries[name]},
    boardOptions: {createCpmSystem: system.createCpmSystem,
      Z80Machine: machine.Z80Machine, CPM64K: machine.CPM64K, ccpBdos, bios},
    readReference: path => readBytes(at(path, config.manifestUrl)),
  };
}

/** Test-only oracle for the small one-record files created by these fixtures. */
function fileRecord(disk, name) {
  check(disk instanceof Uint8Array && disk.length === 77 * 26 * 128, 'wrong CP/M disk geometry');
  const directory = 2 * 26 * 128;
  const matches = [];
  for (let offset = directory; offset < directory + 2048; offset += 32) {
    if (disk[offset] !== 0) continue;
    const text = (start, length) => String.fromCharCode(...disk.slice(start, start + length).map(v => v & 127)).trimEnd();
    const base = text(offset + 1, 8);
    const extension = text(offset + 9, 3);
    if (base + (extension ? '.' + extension : '') === name) matches.push(offset);
  }
  check(matches.length === 1, `expected exactly one extent for ${name}`);
  const offset = matches[0];
  check(disk[offset + 12] === 0 && disk[offset + 14] === 0 && disk[offset + 15] === 1,
    `unexpected extent/record count for ${name}`);
  const block = disk[offset + 16];
  check(block >= 2 && directory + (block + 1) * 1024 <= disk.length, `invalid block for ${name}`);
  check(disk.slice(offset + 17, offset + 32).every(value => value === 0), `extra allocation for ${name}`);
  return disk.slice(directory + block * 1024, directory + block * 1024 + 128);
}

function requestOptions(environment, scenario, target) {
  return {...environment.options, target, filename: scenario.filename,
    files: {...scenario.files}, includeDirs: [...(scenario.includeDirs || [])]};
}

async function checkCompilation(environment, scenario, target, result) {
  const expected = scenario.native[target];
  const native = await environment.readReference(expected.path);
  await checkBytes(native, expected, `${target}/${scenario.id} native reference`);
  await checkBytes(result.com, expected, `${target}/${scenario.id} WASM compilation`);
  check(result.com.every((byte, index) => byte === native[index]), 'native/WASM COM bytes differ');
  check(result.target === target, 'compiler returned a different target');
  check(result.memory.loadAddress === 0x100 && result.memory.entryAddress === 0x100 &&
    result.memory.stackBytes === 128 && result.memory.tpaEnd === 0xe400 &&
    result.memory.workspaceEnd + 8 <= result.memory.tpaEnd, 'wrong COM layout metadata');
  check(result.diagnostics.length === 4 && result.diagnostics.every(item => item.status === 0),
    'all four compiler/assembler stages must succeed');
}

async function execute(environment, scenario, target, compiled, label = scenario.id) {
  await checkCompilation(environment, scenario, target, compiled);
  const result = await environment.run(compiled.com, {...environment.boardOptions,
    argv: [...(scenario.argv || [])], stdin: scenario.stdin || '',
    files: Object.fromEntries(Object.entries(scenario.diskFiles || {}).map(([name, text]) =>
      [name, encoder.encode(text)])),
  });
  check(result.completed === true && result.reason === 'warm-boot' &&
    result.guestStarted === true && result.warmBooted === true,
  `${target}/${label}: guest did not run and return through CP/M warm boot`);
  check(!Object.hasOwn(result, 'status'), 'CP/M completion must not manufacture a process exit status');
  const stdout = decoder.decode(result.programStdout);
  check(stdout === scenario.stdout,
    `${target}/${label}: stdout ${JSON.stringify(stdout)} != ${JSON.stringify(scenario.stdout)}`);
  const files = {};
  for (const [name, expected] of Object.entries(scenario.expectedFiles || {})) {
    const record = fileRecord(result.disk, name);
    check(expected.every((value, index) => value === record[index]) &&
      record.slice(expected.length).every(value => value === 0), `${target}/${label}: incorrect ${name} contents`);
    files[name] = {bytes: record.length, sha256: await sha256(record)};
  }
  check(Number.isSafeInteger(result.steps) && result.steps > 0 && result.guestSteps > 0,
    `${target}/${label}: missing CPU execution evidence`);
  return {id: label, target, nativeBytesEqual: true, comBytes: compiled.com.length,
    comSha256: await sha256(compiled.com), memory: compiled.memory,
    stdout, stdoutSha256: await sha256(result.programStdout), diskSha256: await sha256(result.disk),
    steps: result.steps, guestSteps: result.guestSteps,
    inputConsumed: result.inputConsumed, inputRemaining: result.inputRemaining,
    completed: true, reason: result.reason, files};
}

/** Compile and execute every case; no native binary is submitted to the runner. */
export async function qualify(environment) {
  const {manifest, compile} = environment;
  const results = [];
  for (const target of manifest.targets) {
    for (const scenario of manifest.cases) {
      check(await sha256(encoder.encode(scenario.source)) === scenario.sourceSha256, 'source digest mismatch');
      const compiled = await compile(scenario.source, requestOptions(environment, scenario, target));
      results.push(await execute(environment, scenario, target, compiled));
    }
    let failed = false;
    try {
      await compile('include "cowgol.coh"; this is invalid Cowgol;', {...environment.options, target});
    } catch (error) {
      check(error.name === 'CowgolCpmCompileError' && error.stage === 'cowfe-16bit' &&
        Number.isInteger(error.status) && error.status !== 0,
      `source failure lost the failing stage/status: ${error.stack || error}`);
      failed = true;
    }
    check(failed, 'invalid Cowgol source compiled successfully');
    const scenario = manifest.cases.find(item => item.id === 'source-local-includes');
    const recovered = await compile(scenario.source, requestOptions(environment, scenario, target));
    results.push(await execute(environment, scenario, target, recovered, 'after-frontend-failure'));
  }
  // Two independent requests use the same virtual filename, with distinct files.
  const pair = ['source-local-includes', 'ordered-includes'].map((id, index) =>
    ({scenario: manifest.cases.find(item => item.id === id), target: manifest.targets[index]}));
  const concurrent = await Promise.all(pair.map(({scenario, target}) =>
    compile(scenario.source, requestOptions(environment, scenario, target))));
  for (let index = 0; index < pair.length; ++index) {
    results.push(await execute(environment, pair[index].scenario, pair[index].target,
      concurrent[index], 'concurrent-' + pair[index].scenario.id));
  }
  // Pause the first binary load, then mutate every caller-owned project field.
  // A pending compilation must use the request snapshot made before its await.
  const scenario = manifest.cases.find(item => item.id === 'source-local-includes');
  let entered, release;
  const waiting = new Promise(resolve => { entered = resolve; });
  const gate = new Promise(resolve => { release = resolve; });
  const options = requestOptions(environment, scenario, 'cpmz80');
  options.files['src/value.coh'] = encoder.encode(options.files['src/value.coh']);
  options.runtime = JSON.parse(JSON.stringify(options.runtime));
  let first = true;
  options.loadWasm = async name => {
    if (first) { first = false; entered(); await gate; }
    return environment.options.loadWasm(name);
  };
  const pending = compile(scenario.source, options);
  await Promise.race([waiting, pending.then(() => {throw new Error('compiler never requested its first WASM binary');})]);
  options.files['src/value.coh'].set(encoder.encode('const VALUE := 91;\n'));
  options.files['extras/value.coh'] = 'const VALUE := 17;\n';
  options.includeDirs.push('nonexistent');
  options.target = 'cpm8080';
  options.filename = '../invalid.cow';
  options.runtime.files = {};
  release();
  results.push(await execute(environment, scenario, 'cpmz80', await pending, 'request-snapshot'));
  if (environment.defaultLoadingAvailable) {
    // Exercise the documented adjacent-asset fetch path in actual browsers.
    // Node intentionally supplies bytes because fetch(file:) is not supported.
    const ordinary = manifest.cases.find(item => item.id === 'embedded-console');
    const compiled = await compile(ordinary.source, {target: 'cpmz80'});
    results.push(await execute(environment, ordinary, 'cpmz80', compiled, 'default-browser-loading'));
  }
  return {schemaVersion: 1, sourceCommit: manifest.sourceCommit,
    sourceDirty: manifest.sourceDirty, boardCommit: manifest.board.commit,
    manifest: environment.manifestIdentity, bundle: environment.bundleIdentity,
    targets: manifest.targets, executions: results.length,
    ordinaryCases: manifest.cases.length * manifest.targets.length,
    expectedFrontendFailures: manifest.targets.length, concurrentRequests: 2,
    inputSnapshotPassed: true, defaultLoadingPassed: environment.defaultLoadingAvailable, results};
}

/** Enter the loop in a freshly compiled guest; the parent owns termination. */
export async function enteredLoop(environment, onEntered) {
  const scenario = environment.manifest.loop;
  const compiled = await environment.compile(scenario.source,
    requestOptions(environment, scenario, 'cpmz80'));
  await checkCompilation(environment, scenario, 'cpmz80', compiled);
  let observed = '';
  let sent = false;
  environment.run(compiled.com, {...environment.boardOptions,
    maxSteps: Number.MAX_SAFE_INTEGER,
    onOutput(byte) {
      observed = (observed + String.fromCharCode(byte)).slice(-scenario.marker.length);
      if (!sent && observed === scenario.marker) {sent = true; onEntered();}
    },
  });
  throw new Error('infinite guest unexpectedly returned');
}

/** A fresh compiler and machine must still work after another worker is killed. */
export async function recoveredWorker(environment) {
  const scenario = environment.manifest.cases.find(item => item.id === 'source-local-includes');
  const compiled = await environment.compile(scenario.source,
    requestOptions(environment, scenario, 'cpmz80'));
  return execute(environment, scenario, 'cpmz80', compiled, 'after-worker-termination');
}
