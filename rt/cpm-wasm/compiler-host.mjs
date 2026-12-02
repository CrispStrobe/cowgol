// SPDX-License-Identifier: BSD-3-Clause
// Portable CP/M compiler pipeline, derived from CrispStrobe/brickwright's
// overlay/scratch-gui/src/lib/cowgol-wasm/{pipeline,runtime}.js (BSD-3-Clause).
// Command lines and COM validation follow Cowgol scripts/compile-retro.py.
// See the bundle's Brickwright and Cowgol license/attribution notices.
import createFrontend from './cowfe-16bit.mjs';
import createZ80Backend from './cowbe-z80.mjs';
import create8080Backend from './cowbe-8080.mjs';
import createZ80Linker from './cowlink-ncpmz.mjs';
import create8080Linker from './cowlink-ncpm.mjs';
import create8080Assembler from './cowasm-8080.mjs';
import createZ80Assembler from './cowasm-z80.mjs';

const factories = new Map([
  ['cowfe-16bit', createFrontend], ['cowbe-z80', createZ80Backend],
  ['cowbe-8080', create8080Backend], ['cowlink-ncpmz', createZ80Linker],
  ['cowlink-ncpm', create8080Linker], ['cowasm-8080', create8080Assembler],
  ['cowasm-z80', createZ80Assembler],
]);
const targets = new Map([
  ['cpmz80', { backend: 'cowbe-z80', linker: 'cowlink-ncpmz', runtime: 'cpmz', cpu: '-z',
    assembler: 'cowasmz80', assemblerTool: 'cowasm-z80', architecture: 'z80' }],
  ['cpm8080', { backend: 'cowbe-8080', linker: 'cowlink-ncpm', runtime: 'cpm', cpu: '-8',
    assembler: 'cowasm8080', assemblerTool: 'cowasm-8080', architecture: 'i8080' }],
]);
const encoder = new TextEncoder();
const text = new TextDecoder('utf-8', { ignoreBOM: true });
const strictText = new TextDecoder('utf-8', { fatal: true, ignoreBOM: true });
const DEFAULT_LIMIT = 16 * 1024 * 1024;

export class CowgolCpmCompileError extends Error {
  constructor(stage, status, message, diagnostics, cause) {
    super(stage + ': ' + message);
    this.name = 'CowgolCpmCompileError';
    this.stage = stage;
    this.status = status;
    this.diagnostics = diagnostics;
    if (arguments.length > 4) this.cause = cause;
  }
}

export class CowgolCpmOutputLimitError extends CowgolCpmCompileError {
  constructor(stage, limit, diagnostics) {
    super(stage, null, 'combined diagnostic output exceeds ' + limit + ' bytes', diagnostics);
    this.name = 'CowgolCpmOutputLimitError';
    this.limit = limit;
  }
}

function record(value, name) {
  if (value === null || typeof value !== 'object' || Array.isArray(value)) {
    throw new TypeError(name + ' must be an object');
  }
  return value;
}

function relativePath(value, name) {
  if (typeof value !== 'string' || !value || value.startsWith('/') ||
      value.includes('\\') || value.includes('\0') ||
      value.split('/').some(part => !part || part === '.' || part === '..')) {
    throw new TypeError(name + ' must be a canonical relative path without traversal');
  }
  return value;
}

function integer(value, name, minimum = 1, maximum = Number.MAX_SAFE_INTEGER) {
  if (!Number.isSafeInteger(value) || value < minimum || value > maximum) {
    throw new RangeError(name + ' must be an integer in ' + minimum + '..' + maximum);
  }
  return value;
}

function sourceBytes(value, name) {
  if (typeof value === 'string') return encoder.encode(value);
  if (value instanceof Uint8Array) return new Uint8Array(value);
  throw new TypeError(name + ' must be a string or Uint8Array');
}

function moduleBytes(value) {
  if (value instanceof ArrayBuffer) return new Uint8Array(value.slice(0));
  if (ArrayBuffer.isView(value)) {
    return new Uint8Array(value.buffer, value.byteOffset, value.byteLength).slice();
  }
  throw new TypeError('loadWasm must return an ArrayBuffer or byte view');
}

function checkFilePaths(paths) {
  const files = new Set(paths);
  for (const path of files) {
    let slash = path.indexOf('/', 1);
    while (slash >= 0) {
      const parent = path.slice(0, slash);
      if (files.has(parent)) throw new TypeError('file/directory collision: ' + parent);
      slash = path.indexOf('/', slash + 1);
    }
  }
}

function runtimeSnapshot(value) {
  const runtime = record(value, 'runtime');
  if (runtime.schemaVersion !== 1 || runtime.backend !== 'cowgol-native-cpm') {
    throw new TypeError('unsupported Cowgol CP/M runtime bundle');
  }
  const files = record(runtime.files, 'runtime.files');
  const snapshot = new Map();
  for (const [path, value] of Object.entries(files)) {
    if (!path.startsWith('/cowgol/rt/')) throw new TypeError('runtime path must be inside /cowgol/rt/');
    relativePath(path.slice('/cowgol/rt/'.length), 'runtime path');
    const entry = record(value, 'runtime file');
    const encoded = entry.content;
    if (entry.encoding !== 'base64' || typeof encoded !== 'string' ||
        !/^(?:[A-Za-z0-9+/]{4})*(?:[A-Za-z0-9+/]{2}==|[A-Za-z0-9+/]{3}=)?$/.test(encoded)) {
      throw new TypeError('runtime file must contain base64 bytes: ' + path);
    }
    const decoded = atob(encoded);
    if (btoa(decoded) !== encoded) throw new TypeError('runtime base64 is not canonical: ' + path);
    snapshot.set(path, Uint8Array.from(decoded, character => character.charCodeAt(0)));
  }
  checkFilePaths(snapshot.keys());
  return snapshot;
}

function joinBytes(chunks, size) {
  const joined = new Uint8Array(size);
  let offset = 0;
  for (const chunk of chunks) { joined.set(chunk, offset); offset += chunk.length; }
  return joined;
}

function parseAssemblerMetadata(bytes) {
  const source = strictText.decode(bytes);
  let position = 0;
  const whitespace = () => { while (/[ \t\r\n]/.test(source[position] ?? '\0')) position++; };
  function string() {
    const start = position++;
    while (position < source.length) {
      const character = source[position++];
      if (character === '"') return JSON.parse(source.slice(start, position));
      if (character === '\\') position++;
    }
    throw new Error('unterminated assembler metadata string');
  }
  function value(depth) {
    whitespace();
    if (source[position] === '"') return string();
    if (source[position] === '{') {
      // The versioned interface has a root object and one symbols object.
      // A bounded parser also rejects duplicate escaped keys before they can
      // be discarded by JSON.parse, without accepting arrays or deep input.
      if (depth > 1) throw new Error('unexpected nested assembler metadata');
      position++;
      const entries = [], keys = new Set();
      whitespace();
      if (source[position] !== '}') while (true) {
        whitespace();
        if (source[position] !== '"') throw new Error('invalid assembler metadata member');
        const key = string();
        if (keys.has(key)) throw new Error('duplicate assembler metadata member: ' + key);
        keys.add(key);
        whitespace();
        if (source[position++] !== ':') throw new Error('invalid assembler metadata separator');
        entries.push([key, value(depth + 1)]);
        whitespace();
        if (source[position] !== ',') break;
        position++;
      }
      if (source[position++] !== '}') throw new Error('invalid assembler metadata object');
      return Object.fromEntries(entries);
    }
    const token = /^(?:null|true|false|-?(?:0|[1-9][0-9]*)(?:\.[0-9]+)?(?:[eE][+-]?[0-9]+)?)/.exec(source.slice(position));
    if (!token) throw new Error('invalid assembler metadata value');
    position += token[0].length;
    // Python's native validator requires JSON integers, not numeric floats.
    if (/[.eE]/.test(token[0]) && !/^(?:true|false)$/.test(token[0])) {
      throw new Error('assembler metadata numbers must be integer JSON tokens');
    }
    return JSON.parse(token[0]);
  }
  const metadata = value(0);
  whitespace();
  if (position !== source.length) throw new Error('trailing assembler metadata bytes');
  return metadata;
}

function validateAssemblerMetadata(com, metadata, architecture) {
  const exactKeys = (object, keys) => object !== null && typeof object === 'object' &&
    !Array.isArray(object) && Object.keys(object).length === keys.length && keys.every(key => Object.hasOwn(object, key));
  if (!exactKeys(metadata, ['schemaVersion', 'architecture', 'origin', 'imageEnd', 'imageSize',
    'initialSP', 'symbols', 'stackBytes', 'workspaceBytes'])) {
    throw new Error('incomplete or unexpected assembler metadata');
  }
  if (metadata.schemaVersion !== 1 || metadata.architecture !== architecture) {
    throw new Error('unsupported assembler metadata');
  }
  for (const key of ['origin', 'imageEnd', 'imageSize']) {
    integer(metadata[key], 'assembler metadata ' + key, 0, 65536);
  }
  if (metadata.imageSize !== com.length || metadata.origin > 65535 ||
      metadata.imageEnd !== metadata.origin + com.length) {
    throw new Error('image bytes do not match assembler bounds');
  }
  const initialSP = com.length >= 3 && com[0] === 0x31 ? com[1] + 256 * com[2] : null;
  if (metadata.initialSP !== initialSP) throw new Error('metadata startup SP does not match image bytes');
  if (!exactKeys(metadata.symbols, ['TOP', 'WS', 'LOMEM'])) {
    throw new Error('metadata must describe TOP, WS and LOMEM explicitly');
  }
  for (const symbol of Object.values(metadata.symbols)) {
    if (symbol !== null) integer(symbol, 'assembler layout symbol', 0, 65536);
  }
  for (const [key, first, last] of [['stackBytes', 'TOP', 'WS'], ['workspaceBytes', 'WS', 'LOMEM']]) {
    const expected = metadata.symbols[first] === null || metadata.symbols[last] === null ? null :
      metadata.symbols[last] - metadata.symbols[first];
    if (metadata[key] !== expected) throw new Error('inconsistent assembler metadata ' + key);
  }
  return metadata;
}

function zmacTop(listing) {
  const topMatches = [...listing.matchAll(/^top[ \t]+([0-9a-f]+)[ \t]*\r?$/gim)];
  if (topMatches.length !== 1) throw new Error('cannot determine TOP from the zmac listing');
  return Number.parseInt(topMatches[0][1], 16);
}

function validateCpm(com, assembly, top, tpaEnd) {
  if (!com.length || com.length > tpaEnd - 0x100) {
    throw new Error('CP/M COM image is empty or exceeds the transient program area');
  }
  const layout = [...assembly.matchAll(/^ws equ TOP\+([0-9]+)\s*\nLOMEM equ ws\+([0-9]+)\s*$/gm)];
  if (layout.length !== 1 || Number(layout[0][1]) !== 128) {
    throw new Error('CP/M linker did not emit the expected stack/workspace layout');
  }
  if (!Number.isSafeInteger(top) || top < 0x103 || top > 0x100 + com.length) {
    throw new Error('CP/M TOP is outside the complete loaded image');
  }
  if (com.length < 3 || com[0] !== 0x31 || com[1] + 256 * com[2] !== top + 128) {
    throw new Error('CP/M startup stack does not match the image at 0x100');
  }
  const workspaceBytes = Number(layout[0][2]);
  const workspaceEnd = top + 128 + workspaceBytes;
  if (!Number.isSafeInteger(workspaceBytes) || !Number.isSafeInteger(workspaceEnd) || workspaceEnd + 8 > tpaEnd) {
    throw new Error('CP/M code, stack and static workspace exceed the transient program area');
  }
  return { loadAddress: 0x100, entryAddress: 0x100, stackBytes: 128, workspaceEnd, tpaEnd };
}

// Match compile-retro.py's conservative lexical proof. TOP/SP alone cannot
// distinguish dead pass residue from intentional high-ORG data. Any unknown
// construct keeps the validated raw image; this is not an expression parser.
function canonicalCpmSource(assembly) {
  const instructions = new Set(`
    ADC ADD AND BIT CALL CCF CP CPD CPDR CPI CPIR CPL DAA DEC DI DJNZ EI
    EX EXX HALT IM IN INC IND INDR INI INIR JP JR LD LDD LDDR LDI LDIR
    NEG NOP OR OTDR OTIR OUT OUTD OUTI POP PUSH RES RET RETI RETN RL RLA
    RLC RLCA RLD RR RRA RRC RRCA RRD RST SBC SCF SET SLA SLL SRA SRL SUB XOR
    MOV MVI LXI STAX LDAX SHLD LHLD STA LDA XCHG XTHL SPHL PCHL DAD INX
    DCX INR DCR SBB ANA XRA ORA CMP ADI ACI SUI SBI ANI XRI ORI RAL RAR
    CMA CMC STC JMP JNZ JZ JNC JC JPO JPE JM CNZ CZ CNC CC CPO CPE CM
    RNZ RZ RNC RC RPO RPE RP RM HLT
  `.trim().split(/\s+/));
  const directives = ['DB', 'DEFB', 'DEFM', 'DW', 'DEFW', 'DWORD', 'DS', 'DEFS',
    'EQU', 'SET', 'ASSERT', 'TITLE', 'IF', 'ELSE', 'ENDIF'];
  const reserved = new Set([...instructions, ...directives, 'ORG', 'END', 'TOP', 'WS', 'LOMEM']);
  let text = assembly.replace(/\r\n/g, '\n');
  if (text.endsWith('\x1a')) text = text.slice(0, -1);
  // Controls inside comments can be zmac source separators. Reject them
  // globally before either comments or quoted literals are discarded.
  for (const char of text) {
    if (char === '\\' || (char !== '\t' && char !== '\n' &&
        (char.charCodeAt(0) < 32 || char.charCodeAt(0) > 126))) return false;
  }
  const statements = [];
  for (const line of text.split('\n')) {
    let plain = '', index = 0;
    while (index < line.length) {
      const char = line[index];
      if (char === ';') break;
      if ((char === '"' || char === "'") && !(char === "'" && /(?:^|[^A-Za-z0-9_])AF$/i.test(plain))) {
        const delimiter = char;
        ++index;
        let closed = false;
        while (index < line.length) {
          if (line[index] === '\\' || line.charCodeAt(index) < 32 || line.charCodeAt(index) > 126) return false;
          if (line[index] === delimiter) {
            ++index;
            if (index < line.length && line[index] === delimiter) { ++index; continue; }
            closed = true;
            break;
          }
          ++index;
        }
        if (!closed) return false;
        plain += '@quoted@';
        continue;
      }
      if (char === '\\' || (char !== '\t' && (char.charCodeAt(0) < 32 || char.charCodeAt(0) > 126))) return false;
      plain += char;
      ++index;
    }
    if (plain.trim()) statements.push(plain);
  }
  if (statements.length < 5 || !/^ORG[ \t]+100H$/i.test(statements[0].trim())) return false;
  const footer = statements.slice(-4).map(line => line.trim().toUpperCase());
  if (footer[0] !== 'TOP:' || !/^WS[ \t]+EQU[ \t]+TOP\+128$/.test(footer[1]) ||
      !/^LOMEM[ \t]+EQU[ \t]+WS\+[0-9]+$/.test(footer[2]) || footer[3] !== 'END') return false;
  for (const statement of statements.slice(1, -4)) {
    let text = statement.trim(), label = null;
    const labelled = /^([A-Za-z_][A-Za-z0-9_]*)[ \t]*:(.*)$/.exec(text);
    if (labelled) {
      label = labelled[1]; text = labelled[2].trim();
    } else if (!/^[ \t]/.test(statement)) {
      const definition = /^([A-Za-z_][A-Za-z0-9_]*)[ \t]+((?:EQU|SET)[ \t]+.+)$/i.exec(text);
      if (!definition) return false;
      label = definition[1]; text = definition[2];
    }
    if (label !== null && (!/^[A-Za-z_][A-Za-z0-9_]*$/.test(label) || reserved.has(label.toUpperCase()))) return false;
    if (!text) continue;
    if (text.includes(':')) return false;
    const split = /^([^ \t]+)(?:[ \t]+(.*))?$/.exec(text);
    const operation = split[1].toUpperCase(), operands = (split[2] || '').trim();
    if ((operation === 'EQU' || operation === 'SET') && label !== null) {
      if (!operands) return false;
    } else if (operation === 'ELSE' || operation === 'ENDIF') {
      if (operands) return false;
    } else if (['DB', 'DEFB', 'DEFM', 'DW', 'DEFW', 'DWORD', 'ASSERT', 'TITLE', 'IF'].includes(operation)) {
      if (!operands) return false;
    } else if (!instructions.has(operation)) {
      // DS/DEFS can wrap the PC without emitting bytes, even with a positive
      // literal count. They deliberately retain the full raw image.
      return false;
    }
  }
  return true;
}

function validateOwnedCpm(com, assembly, metadata, tpaEnd, architecture) {
  validateAssemblerMetadata(com, metadata, architecture);
  if (metadata.origin !== 0x100) throw new Error('CP/M COM origin must be 0x100');
  const memory = validateCpm(com, assembly, metadata.symbols.TOP, tpaEnd);
  if (metadata.initialSP !== metadata.symbols.WS || metadata.stackBytes !== 128 ||
      metadata.symbols.LOMEM !== memory.workspaceEnd) {
    throw new Error('CP/M assembler metadata does not match linker stack/workspace layout');
  }
  return memory;
}

/**
 * Compile Cowgol source to a native CP/M COM using four isolated WASM stages.
 *
 * target: cpmz80 (default) or cpm8080. filename defaults to program.cow.
 * assembler: cowasm8080 (cpm8080 default), cowasmz80 (cpmz80 default), or
 * zmac (explicit compatibility/reference choice for either target). Owned
 * assemblers are target-specific; selecting the other architecture fails.
 * files: extra project files, keyed by canonical relative path; values are
 * strings or Uint8Arrays. The main filename must not also appear in files.
 * includeDirs: canonical relative project directories, searched in order.
 * Includes search the main source directory, includeDirs, project root, the
 * target runtime, then the common runtime. Local headers may shadow runtime
 * headers. No native filesystems are mounted and no hosted compiler is used.
 *
 * runtime: parsed runtime.json; otherwise fetch the adjacent runtime.json.
 * loadWasm(name): optional bytes provider for the exact tool names above.
 * tpaEnd: exclusive CP/M TPA ceiling, default 0xe400, range 0x200..0xff00.
 * maxOutputBytes: combined stdout/stderr limit across all stages, default16MiB.
 * maxArtifactBytes: per-intermediate-file size limit, default 16 MiB.
 *
 * All supplied inputs are snapshotted before asynchronous loading; loader
 * bytes are copied immediately on receipt. Each stage has fresh memory/MEMFS.
 * Returns {com: Uint8Array, assembly, listing, diagnostics, target, assembler,
 * memory, layout}. layout is the validated owned-assembler metadata or null
 * for zmac. listing is the owned listing file or zmac's listing stdout.
 * diagnostics holds {stage, status, stdout, stderr} records, including zmac's
 * listing stdout. Loader exceptions propagate; compiler failures carry stage,
 * status and bounded diagnostics. No Node process state is changed.
 *
 * Stage execution is synchronous after initialization. Use a dedicated worker
 * and terminate it for cancellation/deadlines. The output limit bounds emitted
 * diagnostics, not CPU time or every allocation inside a compiler tool.
 */
export async function compileCowgolCpm(source, options = {}) {
  if (typeof source !== 'string' || source.includes('\0')) {
    throw new TypeError('source must be a string without NUL');
  }
  record(options, 'options');
  // Read and validate every caller-owned value before the first await.
  const { target: targetOption, assembler: assemblerOption, filename: filenameOption, files: filesOption,
    includeDirs: includeDirsOption, tpaEnd: tpaEndOption, maxOutputBytes: outputLimitOption,
    maxArtifactBytes: artifactLimitOption, loadWasm, runtime: suppliedRuntime,
    referenceAssemblers: referenceOption } = options;
  const target = targetOption === undefined ? 'cpmz80' : targetOption;
  if (typeof target !== 'string' || !targets.has(target)) throw new TypeError('unsupported CP/M target');
  const profile = targets.get(target);
  const assembler = assemblerOption === undefined ? profile.assembler : assemblerOption;
  if (assembler !== 'zmac' && assembler !== profile.assembler) {
    throw new TypeError('unsupported assembler for CP/M target ' + target);
  }
  // Capture an explicitly supplied reference provider before the first await.
  // The normal module has no import (static or dynamic) of optional tool code.
  const providers = referenceOption === undefined ? {} : record(referenceOption, 'referenceAssemblers');
  if (Object.keys(providers).some(name => name !== 'zmac')) {
    throw new TypeError('unsupported reference assembler provider');
  }
  const referenceFactory = providers.zmac;
  if (referenceFactory !== undefined && typeof referenceFactory !== 'function') {
    throw new TypeError('referenceAssemblers.zmac must be a tool factory');
  }
  if (assembler === 'zmac' && referenceFactory === undefined) {
    throw new TypeError('zmac is an optional reference; load the reference package or supply referenceAssemblers.zmac');
  }
  const filename = '/work/' + relativePath(filenameOption === undefined ? 'program.cow' : filenameOption, 'filename');
  const directory = filename.slice(0, filename.lastIndexOf('/'));
  const inputFiles = filesOption === undefined ? {} : record(filesOption, 'files');
  const project = new Map(Object.entries(inputFiles).map(([path, contents]) =>
    ['/work/' + relativePath(path, 'project file'), sourceBytes(contents, 'project file ' + path)]));
  if (project.has(filename)) throw new TypeError('files must not duplicate the main source filename');
  project.set(filename, encoder.encode(source));
  checkFilePaths(project.keys());
  const includeDirs = includeDirsOption === undefined ? [] : includeDirsOption;
  if (!Array.isArray(includeDirs)) throw new TypeError('includeDirs must be an array of relative paths');
  const directories = [...new Set([directory,
    ...includeDirs.map(path => '/work/' + relativePath(path, 'include directory')), '/work',
    '/cowgol/rt/' + profile.runtime, '/cowgol/rt'])];
  for (const path of directories) {
    let parent = path;
    while (parent) {
      if (project.has(parent)) throw new TypeError('include directory is a project file: ' + parent);
      parent = parent.slice(0, parent.lastIndexOf('/'));
    }
  }
  const tpaEnd = integer(tpaEndOption === undefined ? 0xe400 : tpaEndOption, 'tpaEnd', 0x200, 0xff00);
  const maxOutputBytes = integer(outputLimitOption === undefined ? DEFAULT_LIMIT : outputLimitOption, 'maxOutputBytes');
  const maxArtifactBytes = integer(artifactLimitOption === undefined ? DEFAULT_LIMIT : artifactLimitOption, 'maxArtifactBytes');
  if (loadWasm !== undefined && typeof loadWasm !== 'function') throw new TypeError('loadWasm must be a function');
  let runtime = suppliedRuntime === undefined ? undefined : runtimeSnapshot(suppliedRuntime);
  const allDiagnostics = [];
  let outputBytes = 0;
  if (runtime === undefined) {
    const response = await fetch(new URL('./runtime.json', import.meta.url));
    if (!response.ok) throw new Error('could not load Cowgol CP/M runtime: HTTP ' + response.status);
    runtime = runtimeSnapshot(await response.json());
  }
  const runtimeObject = '/cowgol/rt/' + profile.runtime + '/cowgol.coo';
  if (!runtime.get(runtimeObject)?.length) throw new TypeError('runtime is missing ' + runtimeObject);

  async function tool(name, args, inputs, outputs) {
    let wasmBinary;
    if (loadWasm) {
      // A synchronous provider must be copied synchronously too: awaiting a
      // plain view would give its owner a chance to mutate it before the copy.
      const loaded = loadWasm(name);
      wasmBinary = moduleBytes(loaded instanceof ArrayBuffer || ArrayBuffer.isView(loaded) ? loaded : await loaded);
    }
    const streams = { stdout: { chunks: [], size: 0 }, stderr: { chunks: [], size: 0 } };
    let status = null;
    let hostFailure;
    const diagnostic = () => ({ stage: name, status: Number.isInteger(status) ? status : null,
      stdout: text.decode(joinBytes(streams.stdout.chunks, streams.stdout.size)),
      stderr: text.decode(joinBytes(streams.stderr.chunks, streams.stderr.size)) });
    const diagnostics = () => [...allDiagnostics, diagnostic()];
    function emit(stream, bytes) {
      try {
        if (bytes.length > maxOutputBytes - outputBytes) {
          throw new CowgolCpmOutputLimitError(name, maxOutputBytes, diagnostics());
        }
        outputBytes += bytes.length;
        streams[stream].chunks.push(bytes.slice());
        streams[stream].size += bytes.length;
      } catch (error) {
        hostFailure ??= { value: error };
        // Some Emscripten paths swallow ErrnoError, ExitStatus and "unwind".
        // Keep our real exception outside those handlers, as in cpm-host.mjs.
        const sentinel = new Error('Cowgol CP/M compiler host output failed');
        sentinel.name = 'CowgolCpmHostFailure';
        throw sentinel;
      }
    }
    const byteOutput = stream => byte => { if (byte !== null) emit(stream, Uint8Array.of(byte & 0xff)); };
    const settings = {
      noInitialRun: true,
      thisProgram: name,
      stdin: () => null,
      stdout: byteOutput('stdout'), stderr: byteOutput('stderr'),
      print: value => emit('stdout', encoder.encode(String(value) + '\n')),
      printErr: value => emit('stderr', encoder.encode(String(value) + '\n')),
      quit: (_status, error) => { throw error; },
    };
    if (wasmBinary !== undefined) settings.wasmBinary = wasmBinary;
    let instance;
    try {
      instance = await (name === 'zmac' ? referenceFactory : factories.get(name))(settings);
      const FS = instance.FS;
      if (!FS || typeof instance.callMain !== 'function' || typeof instance._fflush !== 'function') {
        throw new TypeError('compiler bundle must export FS, callMain and _fflush');
      }
      // FS.createDevice converts callback exceptions into guest EIO. Override
      // the actual stream writes so an output budget cannot look like success.
      for (const [fd, streamName] of [[1, 'stdout'], [2, 'stderr']]) {
        const stream = FS.getStream(fd);
        if (!stream) throw new TypeError('compiler bundle is missing console stream ' + fd);
        stream.stream_ops = { ...stream.stream_ops, write(_stream, buffer, offset, length) {
          emit(streamName, new Uint8Array(buffer.buffer, buffer.byteOffset + offset, length));
          return length;
        } };
      }
      for (const [path, bytes] of [...runtime, ...inputs]) {
        FS.mkdirTree(path.slice(0, path.lastIndexOf('/')));
        FS.writeFile(path, bytes.slice());
      }
      for (const path of [...directories, '/out']) FS.mkdirTree(path);
      FS.chdir(directory);
      status = instance.callMain(args.slice());
      if (hostFailure !== undefined) throw hostFailure.value;
      // EXIT_RUNTIME=0 keeps MEMFS available. Explicitly drain libc buffers
      // before reading diagnostic bytes and the assembler's listing.
      if (instance._fflush(0) !== 0) throw new Error('compiler diagnostic flush failed');
      if (hostFailure !== undefined) throw hostFailure.value;
    } catch (error) {
      if (hostFailure !== undefined) throw hostFailure.value;
      throw new CowgolCpmCompileError(name, null, 'tool execution failed', diagnostics(), error);
    }
    const captured = diagnostic();
    allDiagnostics.push(captured);
    if (!Number.isInteger(status) || status < 0 || status > 0xffffffff) {
      throw new CowgolCpmCompileError(name, null, 'tool returned no valid exit status', allDiagnostics.slice());
    }
    if (status !== 0) {
      throw new CowgolCpmCompileError(name, status, 'exited with status ' + status, allDiagnostics.slice());
    }
    const produced = new Map();
    for (const path of outputs) {
      try {
        const stat = instance.FS.stat(path);
        if (!instance.FS.isFile(stat.mode) || !Number.isSafeInteger(stat.size) || stat.size < 1) {
          throw new Error('output is missing, empty or not a regular file');
        }
        if (stat.size > maxArtifactBytes) throw new Error('output exceeds maxArtifactBytes (' + maxArtifactBytes + ')');
        const bytes = instance.FS.readFile(path);
        if (!(bytes instanceof Uint8Array) || bytes.length !== stat.size) throw new Error('output size changed while reading');
        produced.set(path, new Uint8Array(bytes));
      } catch (error) {
        throw new CowgolCpmCompileError(name, status, 'invalid output ' + path + ': ' + String(error?.message || error),
          allDiagnostics.slice(), error);
      }
    }
    return { files: produced, stdout: captured.stdout };
  }

  // Cowgol prepends -I paths, hence the reversal. Its implicit empty prefix
  // resolves in the main source directory, never a competing project root.
  let result = await tool('cowfe-16bit', [...directories.slice().reverse().map(path => '-I' + path + '/'),
    filename, '/out/program.cob'], project, ['/out/program.cob']);
  result = await tool(profile.backend, ['/out/program.cob', '/out/program.coo'], result.files, ['/out/program.coo']);
  result = await tool(profile.linker, ['-o', '/out/program.asm', '/out/program.coo', runtimeObject],
    result.files, ['/out/program.asm']);
  let assembly;
  try { assembly = strictText.decode(result.files.get('/out/program.asm')); }
  catch (error) {
    throw new CowgolCpmCompileError(profile.linker, 0, 'assembly is not valid UTF-8', allDiagnostics.slice(), error);
  }
  if (assembler !== 'zmac') {
    result = await tool(profile.assemblerTool, ['/out/program.asm', '-o', '/out/program.cim',
      '-m', '/out/layout.json', '-l', '/out/program.lst'], result.files,
    ['/out/program.cim', '/out/layout.json', '/out/program.lst']);
  } else {
    result = await tool('zmac', ['-j', '-m', '-l', profile.cpu, '-o', '/out/program.cim', '/out/program.asm'],
      result.files, ['/out/program.cim']);
  }
  let com = result.files.get('/out/program.cim');
  let memory, listing, layout = null;
  try {
    if (assembler !== 'zmac') {
      layout = parseAssemblerMetadata(result.files.get('/out/layout.json'));
      memory = validateOwnedCpm(com, assembly, layout, tpaEnd, profile.architecture);
      listing = strictText.decode(result.files.get('/out/program.lst'));
    } else {
      listing = result.stdout;
      const top = zmacTop(listing);
      memory = validateCpm(com, assembly, top, tpaEnd);
      if (canonicalCpmSource(assembly)) com = com.slice(0, top - 0x100);
    }
  }
  catch (error) {
    throw new CowgolCpmCompileError('validate-cpm', 0, error.message, allDiagnostics.slice(), error);
  }
  return { com, assembly, listing, diagnostics: allDiagnostics, target, assembler, memory, layout };
}
