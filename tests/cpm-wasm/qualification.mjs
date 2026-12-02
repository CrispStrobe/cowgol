// Real compiler/OS integration scenarios shared by Node, pages and workers.
// The expected answers and native COM bytes are independent test inputs.
const encoder = new TextEncoder();
const decoder = new TextDecoder('utf-8', {fatal: true});
export const TOOL_NAMES = Object.freeze([
  'cowfe-16bit', 'cowbe-z80', 'cowbe-8080', 'cowlink-ncpmz', 'cowlink-ncpm', 'cowasm-8080', 'cowasm-z80',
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
  check(['production', 'reference'].includes(bundle.packageVariant), 'unknown compiler package variant');
  check(bundle.packageVariant === (config.packageVariant ?? 'production'), 'compiler package differs from requested production/reference variant');
  const toolNames = bundle.packageVariant === 'reference' ? [...TOOL_NAMES, 'zmac'] : TOOL_NAMES;
  const referenceAvailable = bundle.packageVariant === 'reference';
  check(JSON.stringify(bundle.tools) === JSON.stringify(toolNames), 'wrong compiler/assembler tool set');
  check(manifest.nativeAssemblerSelection?.cpm8080 === 'zmac' &&
    manifest.nativeAssemblerSelection?.cpmz80 === 'zmac', 'native references must use the retained zmac assembler');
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
  await Promise.all(['cowgol-cpm.mjs', 'board-host.mjs', ...toolNames.map(name => `${name}.mjs`)]
    .map(readPayload));
  if (referenceAvailable) await readPayload('cowgol-cpm-reference.mjs');
  for (const [name, expected] of Object.entries(manifest.board.files)) {
    await checkBytes(await readBytes(at(name, config.boardUrl)), expected, `bw-board ${name}`);
  }
  const [compiler, runner, machine, system, runtimeBytes, ccpBdos, bios, z80Assembler] = await Promise.all([
    import(at(referenceAvailable ? 'cowgol-cpm-reference.mjs' : 'cowgol-cpm.mjs', config.bundleUrl)),
    import(at('board-host.mjs', config.bundleUrl)),
    import(at('src/z80-machine.js', config.boardUrl)),
    import(at('src/cpm-system.js', config.boardUrl)),
    readPayload('runtime.json'),
    readBytes(at('roms/cpm/cpm22-64k.bin', config.boardUrl)),
    readBytes(at('roms/cpm/bios.bin', config.boardUrl)),
    import(at('cowasm-z80.mjs', config.bundleUrl)),
  ]);
  const binaries = Object.fromEntries(await Promise.all(toolNames.map(async name =>
    [name, await readPayload(`${name}.wasm`)])));
  const runtime = JSON.parse(decoder.decode(runtimeBytes));
  return {
    manifest,
    referenceAvailable,
    packageVariant: bundle.packageVariant,
    manifestIdentity: {bytes: manifestBytes.length, sha256: await sha256(manifestBytes)},
    bundleIdentity: {bytes: bundleManifestBytes.length, sha256: await sha256(bundleManifestBytes),
      sourceCommit: bundle.sourceCommit, sourceDirty: bundle.sourceDirty},
    compile: compiler.compileCowgolCpm,
    run: runner.runCowgolCpm,
    defaultLoadingAvailable: readBytes === fetchBytes,
    options: {runtime, loadWasm: name => binaries[name]},
    z80Assembler: {factory: z80Assembler.default, binary: binaries['cowasm-z80']},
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

async function checkCompilation(environment, scenario, target, result,
  assembler = target === 'cpm8080' ? 'cowasm8080' : 'cowasmz80') {
  const expected = scenario.native[target];
  check(expected.assembler === 'zmac', 'native COM oracle must use the explicit zmac reference');
  const native = await environment.readReference(expected.path);
  await checkBytes(native, expected, `${target}/${scenario.id} native reference`);
  await checkBytes(result.com, expected, `${target}/${scenario.id} WASM compilation`);
  check(result.com.every((byte, index) => byte === native[index]), 'native/WASM COM bytes differ');
  check(result.target === target, 'compiler returned a different target');
  check(result.assembler === assembler, 'compiler selected a different assembler');
  check(result.memory.loadAddress === 0x100 && result.memory.entryAddress === 0x100 &&
    result.memory.stackBytes === 128 && result.memory.tpaEnd === 0xe400 &&
    result.memory.workspaceEnd + 8 <= result.memory.tpaEnd, 'wrong COM layout metadata');
  check(result.diagnostics.length === 4 && result.diagnostics.every(item => item.status === 0),
    'all four compiler/assembler stages must succeed');
  check(result.diagnostics.at(-1).stage === ({cowasm8080: 'cowasm-8080', cowasmz80: 'cowasm-z80', zmac: 'zmac'}[assembler]),
    'reported assembler does not match the actual successful stage');
  if (assembler !== 'zmac') {
    const layout = result.layout;
    const initialSP = result.com[1] + 256 * result.com[2];
    check(layout?.schemaVersion === 1 && layout.architecture === (target === 'cpm8080' ? 'i8080' : 'z80') &&
      layout.origin === 0x100 && layout.imageSize === result.com.length &&
      layout.imageEnd === 0x100 + result.com.length && layout.initialSP === initialSP &&
      layout.symbols.WS === initialSP && layout.symbols.TOP === initialSP - 128 &&
      layout.symbols.LOMEM === result.memory.workspaceEnd && layout.stackBytes === 128 &&
      layout.workspaceBytes === layout.symbols.LOMEM - layout.symbols.WS,
    'owned assembler did not return byte-consistent explicit layout metadata');
  } else check(result.layout === null, 'zmac must not manufacture owned-assembler metadata');
}

async function execute(environment, scenario, target, compiled, label = scenario.id,
  assembler = target === 'cpm8080' ? 'cowasm8080' : 'cowasmz80') {
  await checkCompilation(environment, scenario, target, compiled, assembler);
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
  return {id: label, target, assembler: compiled.assembler, layout: compiled.layout,
    nativeBytesEqual: true, comBytes: compiled.com.length,
    comSha256: await sha256(compiled.com), memory: compiled.memory,
    stdout, stdoutSha256: await sha256(result.programStdout), diskSha256: await sha256(result.disk),
    steps: result.steps, guestSteps: result.guestSteps,
    inputConsumed: result.inputConsumed, inputRemaining: result.inputRemaining,
    completed: true, reason: result.reason, files};
}

/** Execute the public page-zero BIOS contract and its reverted-image control.
 *
 * The hand-encoded COM witness is adapted from bw-board's MIT-licensed
 * test/cpm-bios-vectors.test.mjs at 7ae919fdd9c88901617d0379bb537152154868de.
 * Copyright (c) 2026 CrispStrobe; permission notice: COPYING.bw-board here.
 * It knows no BIOS address: LHLD 1; add 6/9 to derive CONIN/CONOUT, patch two
 * jump stubs, read and echo a byte, then JMP 0. No assembler is its oracle.
 */
export async function qualifyBiosVector(run, boardOptions) {
  const com = Uint8Array.of(
    0x2a, 0x01, 0x00, 0x11, 0x06, 0x00, 0x19, 0x22, 0x1c, 0x01,
    0x11, 0x03, 0x00, 0x19, 0x22, 0x1f, 0x01, 0xcd, 0x1b, 0x01,
    0x4f, 0xcd, 0x1e, 0x01, 0xc3, 0x00, 0x00,
    0xc3, 0x00, 0x00, 0xc3, 0x00, 0x00);
  const word = (bytes, offset) => bytes[offset] | (bytes[offset + 1] << 8);
  const runs = [];
  for (const [input, expected] of [[0x51, 0x51], [0xd2, 0x52]]) {
    let system;
    let coldVector;
    const result = run(com, {...boardOptions, stdin: Uint8Array.of(input),
      maxSteps: 1_000_000,
      createCpmSystem(options) {
        system = boardOptions.createCpmSystem(options);
        return system;
      },
      onOutput() {
        // The first console output occurs after GOCPM sets the cold vector.
        if (coldVector === undefined) coldVector = word(system.machine.mem, 1);
      },
    });
    check(coldVector === 0xfa03 && word(system.machine.mem, 1) === 0xfa03,
      'cold and warm boot must publish the WBOOT jump-table slot at page zero');
    check(result.completed === true && result.reason === 'warm-boot' &&
      result.guestStarted === true && result.warmBooted === true,
      'derived BIOS console calls did not complete through CP/M warm boot');
    check(result.programStdout.length === 1 && result.programStdout[0] === expected,
      'page-zero-derived CONIN/CONOUT did not echo the exact seven-bit input');
    check(result.inputConsumed === 1 && result.inputRemaining === 0 && result.guestSteps > 0,
      'BIOS vector witness did not consume its guest input');
    runs.push({input, output: expected, coldVector, warmVector: word(system.machine.mem, 1),
      completed: result.completed, reason: result.reason, steps: result.steps,
      guestSteps: result.guestSteps});
  }
  // Recreate the historical one-byte defect in a copy of the input BIOS.
  // Locate the exact LD HL,FA03h; LD (0001h),HL sequence instead of depending
  // on a private implementation offset, and refuse an ambiguous mutation.
  const brokenBios = new Uint8Array(boardOptions.bios);
  const sequence = [0x21, 0x03, 0xfa, 0x22, 0x01, 0x00];
  const matches = [];
  for (let offset = 0; offset <= brokenBios.length - sequence.length; ++offset) {
    if (sequence.every((byte, index) => brokenBios[offset + index] === byte)) matches.push(offset);
  }
  check(matches.length === 1, 'expected exactly one BIOS page-zero initialization');
  const operand = matches[0] + 1;
  const implementation = word(brokenBios, 4);
  check(implementation !== 0xfa03 && (implementation >> 8) === 0xfa,
    'negative control requires the reviewed BIOS WBOOT implementation');
  brokenBios[operand] = implementation & 0xff;
  let failure;
  try {
    run(com, {...boardOptions, bios: brokenBios, stdin: Uint8Array.of(0x51),
      maxSteps: 1_000_000});
  } catch (error) {
    check(error.name === 'CowgolCpmRunError' && error.guestStarted === true,
      'reverted BIOS must fail during actual guest execution');
    check(error.reason === 'bios-modified' && error.warmBooted === false &&
      error.programStdout.length === 0,
      'reverted BIOS did not reproduce the missing-output/noncompletion defect');
    failure = {reason: error.reason, guestStarted: error.guestStarted,
      warmBooted: error.warmBooted, steps: error.steps,
      programStdout: Array.from(error.programStdout)};
  }
  check(failure, 'reverted page-zero BIOS unexpectedly completed the witness');
  // A failure on the supplied negative image must not taint the next machine.
  const recovered = run(com, {...boardOptions, stdin: Uint8Array.of(0x51), maxSteps: 1_000_000});
  check(recovered.completed && recovered.programStdout.length === 1 &&
    recovered.programStdout[0] === 0x51, 'fresh BIOS witness failed after the negative control');
  return {comBytes: com.length, comSha256: await sha256(com),
    biosSha256: await sha256(boardOptions.bios),
    ccpBdosSha256: await sha256(boardOptions.ccpBdos), runs,
    negativeControl: {operandOffset: operand, original: 0xfa03, reverted: implementation,
      biosSha256: await sha256(brokenBios), ...failure}, freshMachinePassed: true};
}

/** Independent ISA and layout oracles run against the actual packaged module.
 * These expected bytes follow the Zilog manual and the independent native
 * tests/test_cowasmz80.py cases; no zmac result or assembler table supplies them.
 */
export async function qualifyZ80Assembler({z80Assembler}) {
  const hex = source => Uint8Array.from(source.replace(/\s/g, '').match(/../g), value => parseInt(value, 16));
  // These addresses follow from 129/130 three-byte JP instructions, a short
  // JR over one NOP, and 256 explicitly initialized bytes. No oracle supplies
  // them. Mixed-generation PC/forward-label values must not grow the near JR.
  const growthCases = [
    {id: 'forward-pc-growth-129', count: 129, far: 0x386},
    {id: 'forward-pc-growth-130', count: 130, far: 0x389},
    {id: 'mixed-forward-current-pc', count: 130, far: 0x389, mixed: true},
  ];
  const initializedPadding = Array(16).fill('db ' + Array(16).fill('0').join(',')).join('\n');
  const successes = [
    {id: 'indexed-prefixes', source: 'ld ix,1234h\nld iy,5678h\nld h,(ix-128)\nld (iy+127),l\n' +
      'bit 7,(ix-1)\nres 0,(iy+1)\nadc hl,de\nldir',
      expected: hex('dd213412 fd217856 dd6680 fd757f ddcbff7e fdcb0186 ed5a edb0')},
    {id: 'unsigned-dword', source: 'dword 2147483648,4294967295,4294967295/3',
      expected: hex('00000080 ffffffff 55555555')},
    {id: 'cascading-promotions', source: 'jr first\njr second\nds 125\nfirst: nop\nds 4\nsecond: ret',
      expected: Uint8Array.from([...hex('c38301 c38801'), ...new Uint8Array(130), 0xc9])},
    {id: 'provisional-division', origin: 0, source: 'db 42/(finish-start)\nstart:\n' +
      'if enabled\ndb 1\nendif\nfinish:\nenabled equ 1', expected: Uint8Array.of(42, 1)},
    {id: 'intel-aliases-assertions', source: 'assert __end-__start == 8\n' +
      'assert __start+8 <= __end\nassert __start\nassert -1 <= 4294967295\n' +
      'assert 4294967295 == 4294967295\n__start:\nmvi a,42\nsta __value\n' +
      'mvi m,255\n__value: db 0\n__end: ret', expected: hex('3e2a 320701 36ff 00 c9')},
    {id: 'quoted-defm', source: `defm "Ab$'c""D",0\ndefm 'E"f''G',255`,
      expected: hex('4162242763224400 4522662747ff')},
    ...growthCases.map(({id, count, far, mixed}) => ({id,
      source: 'back_anchor:\n' + 'jr far_target\n'.repeat(count) +
        'jr ' + (mixed ? '$+3+near_target-back_anchor-(near_target-back_anchor)' : 'near_target') +
        '\nnop\nnear_target:\n' + initializedPadding + '\nfar_target: ret',
      expected: Uint8Array.from([
        ...Array.from({length: count}, () => [0xc3, far & 255, far >>> 8]).flat(),
        0x18, 1, 0, ...new Uint8Array(256), 0xc9,
      ]),
    })),
  ];
  const failures = [
    {id: 'byte-range', source: 'ld a,256', diagnostic: 'out of range'},
    {id: 'indexed-range', source: 'ld a,(ix+128)', diagnostic: 'out of range'},
    {id: 'far-djnz', source: 'djnz far\nds 128\nfar: ret', diagnostic: 'out of range'},
    {id: 'unsigned-overflow', source: 'dword 4294967295+1', diagnostic: 'overflow'},
    {id: 'mvi-byte-range', source: 'mvi a,256', diagnostic: 'out of range'},
    {id: 'sta-address-range', source: 'sta 65536', diagnostic: 'out of range'},
    {id: 'false-assert-equality', source: 'assert __value == -1\n__value equ 4294967295',
      diagnostic: 'assertion failed'},
    {id: 'false-assert-ordering', source: 'assert __value <= -1\n__value equ 4294967295',
      diagnostic: 'assertion failed'},
  ];
  const previous = encoder.encode('previous artifact bytes');
  const paths = ['/output.bin', '/output.lst', '/layout.json'];
  const records = [];
  async function assemble(fixture) {
    const output = [];
    const settings = {noInitialRun: true, thisProgram: 'cowasm-z80',
      wasmBinary: z80Assembler.binary.slice(), stdin: () => null,
      stdout: byte => {if (byte !== null) output.push(byte & 255);},
      stderr: byte => {if (byte !== null) output.push(byte & 255);},
      print: text => output.push(...encoder.encode(text + '\n')),
      printErr: text => output.push(...encoder.encode(text + '\n')),
      quit: (_status, error) => {throw error;}};
    const module = await z80Assembler.factory(settings);
    const origin = fixture.origin ?? 0x100;
    const source = `org ${origin}\n${fixture.source}\nend\n`;
    module.FS.writeFile('/input.asm', encoder.encode(source));
    for (const path of paths) module.FS.writeFile(path, previous.slice());
    const status = module.callMain(['/input.asm', '-o', paths[0], '-l', paths[1], '-m', paths[2]]);
    check(module._fflush(0) === 0, `${fixture.id}: assembler flush failed`);
    check(Number.isInteger(status), `${fixture.id}: assembler returned no status`);
    const diagnostic = decoder.decode(Uint8Array.from(output));
    if (fixture.diagnostic) {
      check(status !== 0 && diagnostic.includes(fixture.diagnostic) && /input\.asm:2: error/.test(diagnostic),
        `${fixture.id}: missing located failing diagnostic: ${diagnostic}`);
      for (const path of paths) {
        const bytes = module.FS.readFile(path);
        check(bytes.length === previous.length && bytes.every((byte, index) => byte === previous[index]),
          `${fixture.id}: invalid assembly overwrote ${path}`);
      }
      records.push({id: fixture.id, sourceSha256: await sha256(encoder.encode(source)),
        status, diagnostic, previousOutputsPreserved: true});
    } else {
      check(status === 0, `${fixture.id}: assembly failed: ${diagnostic}`);
      const bytes = module.FS.readFile(paths[0]);
      check(bytes.length === fixture.expected.length && bytes.every((byte, index) => byte === fixture.expected[index]),
        `${fixture.id}: independent opcode/layout bytes differ`);
      const layout = JSON.parse(decoder.decode(module.FS.readFile(paths[2])));
      check(layout.schemaVersion === 1 && layout.architecture === 'z80' && layout.origin === origin &&
        layout.imageSize === bytes.length && layout.imageEnd === origin + bytes.length,
        `${fixture.id}: incorrect raw Z80 metadata`);
      records.push({id: fixture.id, sourceSha256: await sha256(encoder.encode(source)), status,
        bytes: bytes.length, sha256: await sha256(bytes), expectedBytesEqual: true, layout});
    }
  }
  for (const fixture of successes) await assemble(fixture);
  for (const fixture of failures) await assemble(fixture);
  await assemble({id: 'fresh-after-rejection', source: 'db 42', expected: Uint8Array.of(42)});
  return {successfulCases: successes.length + 1, rejectedCases: failures.length,
    freshAfterFailurePassed: true, records};
}

/** Compile every Cowgol case; its native reference binary is never executed. */
export async function qualify(environment) {
  const {manifest, compile} = environment;
  const biosVector = await qualifyBiosVector(environment.run, environment.boardOptions);
  const z80Assembly = await qualifyZ80Assembler(environment);
  const results = [];
  for (const target of manifest.targets) {
    for (const scenario of manifest.cases) {
      if (!scenario.targets.includes(target)) continue;
      check(await sha256(encoder.encode(scenario.source)) === scenario.sourceSha256, 'source digest mismatch');
      const compiled = await compile(scenario.source, requestOptions(environment, scenario, target));
      results.push(await execute(environment, scenario, target, compiled));
      if (environment.referenceAvailable && (scenario.id === 'disk-roundtrip' || scenario.id === 'z80-batch-relaxation')) {
        const reference = await compile(scenario.source,
          {...requestOptions(environment, scenario, target), assembler: 'zmac'});
        check(reference.com.length === compiled.com.length &&
          reference.com.every((byte, index) => byte === compiled.com[index]),
        'owned and explicit packaged zmac COM bytes differ');
        results.push(await execute(environment, scenario, target, reference, 'explicit-zmac-reference', 'zmac'));
      }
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
  const assemblerRecovery = manifest.cases.find(item => item.id === 'source-local-includes');
  const invalidAssembly = [
    ['cpm8080', 'cowasm-8080', 'mvi a,256'],
    ['cpmz80', 'cowasm-z80', 'ld a,256'],
    ['cpmz80', 'cowasm-z80', 'ld a,(ix+128)'],
  ];
  for (const [target, stage, instruction] of invalidAssembly) {
    let failed = false;
    try {
      await compile('include "cowgol.coh"; @asm "' + instruction + '";', {...environment.options, target});
    } catch (error) {
      check(error.name === 'CowgolCpmCompileError' && error.stage === stage &&
        Number.isInteger(error.status) && error.status !== 0 &&
        error.diagnostics.some(item => /program\.asm:[0-9]+: error/.test(item.stdout + item.stderr) &&
          /out of range/.test(item.stdout + item.stderr)),
      `owned assembler failure lost its located diagnostic/stage: ${error.stack || error}`);
      failed = true;
    }
    check(failed, 'owned assembler accepted an out-of-range operand: ' + instruction);
    results.push(await execute(environment, assemblerRecovery, target,
      await compile(assemblerRecovery.source, requestOptions(environment, assemblerRecovery, target)),
      'after-owned-assembler-failure-' + instruction));
  }
  const invalidChoices = [['cpmz80', 'cowasm8080'], ['cpm8080', 'cowasmz80'],
    ['cpmz80', 'unavailable-assembler'], ['cpm8080', 'unavailable-assembler']];
  for (const [target, assembler] of invalidChoices) {
    let rejected = false;
    try { await compile('include "cowgol.coh";', {...environment.options, target, assembler}); }
    catch (error) { check(error instanceof TypeError, 'unsupported assembler must fail as an API error'); rejected = true; }
    check(rejected, 'unsupported target/assembler combination was accepted');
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
  options.assembler = 'cowasmz80';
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
  options.assembler = 'cowasm8080';
  options.filename = '../invalid.cow';
  options.runtime.files = {};
  release();
  results.push(await execute(environment, scenario, 'cpmz80', await pending, 'request-snapshot'));
  if (environment.defaultLoadingAvailable) {
    // Exercise the documented adjacent-asset fetch path in actual browsers.
    // Node intentionally supplies bytes because fetch(file:) is not supported.
    const ordinary = manifest.cases.find(item => item.id === 'embedded-console');
    for (const target of manifest.targets) {
      const compiled = await compile(ordinary.source, {target});
      results.push(await execute(environment, ordinary, target, compiled, 'default-browser-loading'));
    }
  }
  return {schemaVersion: 1, sourceCommit: manifest.sourceCommit,
    sourceDirty: manifest.sourceDirty, boardCommit: manifest.board.commit,
    manifest: environment.manifestIdentity, bundle: environment.bundleIdentity,
    targets: manifest.targets, executions: results.length,
    ordinaryCases: manifest.cases.reduce((count, item) => count + item.targets.length, 0),
    expectedFrontendFailures: manifest.targets.length, concurrentRequests: 2,
    expectedOwnedAssemblerFailures: invalidAssembly.length,
    explicitZmacReferenceCases: results.filter(result => result.assembler === 'zmac').length,
    rejectedAssemblerChoices: invalidChoices.length,
    inputSnapshotPassed: true, defaultLoadingPassed: environment.defaultLoadingAvailable,
    biosVector, z80Assembly, results};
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
