// Source/image-bound replay debugging for Cowgol's main-file EM line markers.
// BSD-2-Clause, like Cowgol. Factories must come from verified supplier packages.
// Each action re-executes the original image and input in a fresh ACK runner:
// stdout and files are complete snapshots, never incremental console/file edits.

export const COWGOL_EM_DEBUG_LIMITS = Object.freeze({
  sourceBytes: 1024 * 1024, projectFiles: 64, projectBytes: 4 * 1024 * 1024,
  includePaths: 64, emBytes: 1024 * 1024, imageBytes: 16 * 1024 * 1024,
  inputBytes: 1024 * 1024, inputFiles: 128, outputBytes: 4 * 1024 * 1024,
  breakpoints: 64, defaultInstructions: 10000000, maximumInstructions: 1e12,
  defaultTimeoutMs: 30000, maximumTimeoutMs: 300000,
});

const encoder = new TextEncoder();
const typedArray = Object.getPrototypeOf(Uint8Array.prototype);
const lengthOf = Object.getOwnPropertyDescriptor(typedArray, 'byteLength').get;
const offsetOf = Object.getOwnPropertyDescriptor(typedArray, 'byteOffset').get;
const bufferOf = Object.getOwnPropertyDescriptor(typedArray, 'buffer').get;
const FILE_NAME = /^[A-Za-z0-9_][A-Za-z0-9_.-]{0,63}$/;
const COMPILE_OPTIONS = new Set(['model', 'filename', 'files', 'includePaths', 'runtime',
  'loadWasm', 'optimize', 'input', 'signal', 'timeoutMs']);
const INPUT_OPTIONS = new Set(['stdin', 'args', 'files', 'instructionLimit', 'maxOutputBytes']);
const BINDING_FIELDS = ['schemaVersion', 'sessionId', 'generation', 'filename', 'model',
  'sourceSha256', 'emSha256', 'imageSha256'];

function failure(code, message) {
  return Object.assign(new Error(message), {name: 'CowgolEmDebugError', code});
}
function requireValue(condition, code, message) {
  if (!condition) throw failure(code, message);
}
function record(value, label) {
  requireValue(value !== null && typeof value === 'object' && !Array.isArray(value),
    'INVALID_REQUEST', label + ' must be an object');
  return value;
}
function fields(value, allowed, label) {
  record(value, label);
  for (const key of Object.keys(value)) {
    requireValue(allowed.has(key), 'INVALID_REQUEST', 'unsupported ' + label + ' field: ' + key);
  }
  return value;
}
function integer(value, minimum, maximum, label, code = 'INVALID_REQUEST') {
  requireValue(Number.isSafeInteger(value) && value >= minimum && value <= maximum,
    code, label + ' is outside its supported integer range');
  return value;
}
function textBytes(text, maximum, label) {
  requireValue(typeof text === 'string', 'INVALID_REQUEST', label + ' must be a string');
  requireValue(text.length <= maximum, 'INVALID_REQUEST', label + ' exceeds its UTF-8 byte limit');
  let bytes = 0;
  for (let i = 0; i < text.length; i++) {
    const unit = text.charCodeAt(i);
    if (unit < 0x80) bytes++;
    else if (unit < 0x800) bytes += 2;
    else if (unit >= 0xd800 && unit <= 0xdbff && i + 1 < text.length &&
        text.charCodeAt(i + 1) >= 0xdc00 && text.charCodeAt(i + 1) <= 0xdfff) {
      bytes += 4; i++;
    } else bytes += 3;
    requireValue(bytes <= maximum, 'INVALID_REQUEST', label + ' exceeds its UTF-8 byte limit');
  }
  return bytes;
}
function byteView(value, maximum, label, code = 'INVALID_REQUEST') {
  requireValue(value instanceof Uint8Array, code, label + ' must be Uint8Array bytes');
  const length = lengthOf.call(value);
  requireValue(length <= maximum, code, label + ' exceeds its byte limit');
  return new Uint8Array(bufferOf.call(value), offsetOf.call(value), length);
}
function copyBytes(value, maximum, label, code = 'INVALID_REQUEST') {
  return new Uint8Array(byteView(value, maximum, label, code));
}
function projectPath(value) {
  textBytes(value, 240, 'project path');
  requireValue(value.length > 0 && !value.startsWith('/') && !value.includes('\\') &&
    !value.includes('\0') && value.split('/').every(part => part && part !== '.' && part !== '..'),
    'INVALID_REQUEST', 'project paths must be relative without traversal');
  return value;
}
function projectFiles(value, mainBytes) {
  record(value, 'files');
  const checked = [];
  let total = mainBytes;
  for (const name of Object.keys(value)) {
    requireValue(checked.length < COWGOL_EM_DEBUG_LIMITS.projectFiles - 1,
      'INVALID_REQUEST', 'too many project files');
    projectPath(name);
    const content = value[name];
    const remaining = Math.min(COWGOL_EM_DEBUG_LIMITS.sourceBytes,
      COWGOL_EM_DEBUG_LIMITS.projectBytes - total);
    const fixed = typeof content === 'string' ? content : byteView(content, remaining, name);
    total += typeof fixed === 'string' ? textBytes(fixed, remaining, name) : fixed.byteLength;
    checked.push([name, fixed]);
  }
  // All lengths are checked before any project buffer is copied.
  return Object.fromEntries(checked.map(([name, value]) =>
    [name, typeof value === 'string' ? value : new Uint8Array(value)]));
}
function inputSnapshot(input = {}) {
  fields(input, INPUT_OPTIONS, 'input');
  const original = input.stdin ?? new Uint8Array();
  const stdin = typeof original === 'string'
    ? (textBytes(original, COWGOL_EM_DEBUG_LIMITS.inputBytes, 'stdin'), encoder.encode(original))
    : copyBytes(original, COWGOL_EM_DEBUG_LIMITS.inputBytes, 'stdin');
  const args = input.args ?? [];
  requireValue(Array.isArray(args) && args.length <= 32,
    'INVALID_REQUEST', 'unsupported program arguments');
  const copiedArgs = [];
  let argumentBytes = 0;
  for (let i = 0; i < args.length; i++) {
    const value = args[i];
    requireValue(typeof value === 'string' && value.length <= 4096,
      'INVALID_REQUEST', 'unsupported program arguments');
    argumentBytes += value.length + (i ? 1 : 0);
    requireValue(argumentBytes <= 4096 && /^[\x20-\x7e]*$/.test(value),
      'INVALID_REQUEST', 'unsupported program arguments');
    copiedArgs.push(value);
  }
  const originalFiles = record(input.files ?? {}, 'input.files');
  const checked = [];
  let bytes = 0;
  for (const name of Object.keys(originalFiles)) {
    requireValue(checked.length < COWGOL_EM_DEBUG_LIMITS.inputFiles && FILE_NAME.test(name) &&
      name !== 'program.out' && name !== 'int.mess', 'INVALID_REQUEST', 'unsupported input filename');
    const view = byteView(originalFiles[name], COWGOL_EM_DEBUG_LIMITS.inputBytes - bytes, name);
    bytes += view.byteLength;
    checked.push([name, view]);
  }
  return {stdin, args: copiedArgs, files: Object.fromEntries(checked.map(([name, view]) =>
    [name, new Uint8Array(view)])),
    instructionLimit: integer(input.instructionLimit ?? COWGOL_EM_DEBUG_LIMITS.defaultInstructions,
      1, COWGOL_EM_DEBUG_LIMITS.maximumInstructions, 'instructionLimit'),
    maxOutputBytes: integer(input.maxOutputBytes ?? 1024 * 1024, 1,
      COWGOL_EM_DEBUG_LIMITS.outputBytes, 'maxOutputBytes')};
}
function requestSnapshot(source, options) {
  fields(options, COMPILE_OPTIONS, 'debug option');
  const sourceBytes = textBytes(source, COWGOL_EM_DEBUG_LIMITS.sourceBytes, 'source');
  const model = options.model ?? 'em44';
  requireValue(model === 'em22' || model === 'em44', 'INVALID_REQUEST', 'debugger supports EM22 and EM44');
  const filename = projectPath(options.filename ?? 'program.cow');
  const includePaths = options.includePaths ?? [];
  requireValue(Array.isArray(includePaths) && includePaths.length <= COWGOL_EM_DEBUG_LIMITS.includePaths,
    'INVALID_REQUEST', 'unsupported includePaths');
  const copiedPaths = [];
  for (let i = 0; i < includePaths.length; i++) {
    const value = includePaths[i];
    copiedPaths.push(value === '.' ? value : projectPath(value));
  }
  const optimize = integer(options.optimize ?? 0, 0, 1, 'optimize');
  const loadWasm = options.loadWasm;
  requireValue(loadWasm === undefined || typeof loadWasm === 'function',
    'INVALID_REQUEST', 'loadWasm must be a function');
  return {source, model, filename, optimize, input: inputSnapshot(options.input),
    compile: {model, filename, sourceLines: true, files: projectFiles(options.files ?? {}, sourceBytes),
      includePaths: copiedPaths,
      ...(options.runtime === undefined ? {} : {runtime: structuredClone(options.runtime)}),
      ...(loadWasm === undefined ? {} : {loadWasm})}};
}
function executionOptions(options = {}, allowProgress = true) {
  fields(options, new Set(allowProgress ? ['signal', 'timeoutMs', 'onProgress'] :
    ['signal', 'timeoutMs']), 'execution option');
  const timeoutMs = options.timeoutMs ?? COWGOL_EM_DEBUG_LIMITS.defaultTimeoutMs;
  requireValue(Number.isFinite(timeoutMs) && timeoutMs > 0 &&
    timeoutMs <= COWGOL_EM_DEBUG_LIMITS.maximumTimeoutMs, 'INVALID_REQUEST', 'unsupported timeoutMs');
  const signal = options.signal;
  requireValue(signal === undefined || (signal && typeof signal.aborted === 'boolean' &&
    typeof signal.addEventListener === 'function' && typeof signal.removeEventListener === 'function'),
    'INVALID_REQUEST', 'signal must be an AbortSignal');
  const onProgress = options.onProgress;
  requireValue(onProgress === undefined || typeof onProgress === 'function',
    'INVALID_REQUEST', 'onProgress must be a function');
  return {timeoutMs, signal, onProgress};
}
function dispose(resource) {
  if (resource && typeof resource.dispose === 'function') resource.dispose();
}

// A deadline also checks the monotonic clock at every continuation. A synchronous
// Cowgol Wasm stage cannot be preempted by a timer in the same realm: applications
// needing hard cancellation during compilation must host construction in a worker.
function scope(options, onStop = () => {}) {
  const controller = new AbortController();
  const deadline = performance.now() + options.timeoutMs;
  let error = null, rejectStop;
  const stopped = new Promise((resolve, reject) => { rejectStop = reject; });
  stopped.catch(() => {}); // A pre-aborted scope can fail before its first wait.
  const stop = reason => {
    if (error) return;
    error = reason;
    controller.abort();
    // Cleanup must not throw from a timer/AbortSignal callback or replace the
    // cancellation reason. Normal (non-cancelled) cleanup still reports errors.
    try { onStop(); } catch {} finally { rejectStop(error); }
  };
  const abort = () => stop(failure('ABORTED', 'debug operation was cancelled'));
  const timer = setTimeout(() => stop(failure('TIMEOUT', 'debug operation exceeded its deadline')),
    options.timeoutMs);
  options.signal?.addEventListener('abort', abort, {once: true});
  if (options.signal?.aborted) abort();
  const check = () => {
    if (!error && performance.now() >= deadline) stop(failure('TIMEOUT', 'debug operation exceeded its deadline'));
    if (error) throw error;
  };
  return {signal: controller.signal, stop, check,
    remaining() { check(); return Math.max(1, deadline - performance.now()); },
    async wait(value) {
      // The operation has already started. Observe its rejection even if its
      // synchronous portion consumed the deadline or cancelled this scope.
      const pending = Promise.resolve(value);
      pending.catch(() => {});
      check();
      try {
        const result = await Promise.race([pending, stopped]);
        check(); return result;
      } catch (reason) {
        // Prefer this scope's cancellation/deadline even if the supplier's
        // AbortSignal rejection won the microtask race.
        check(); throw reason;
      }
    },
    close() { clearTimeout(timer); options.signal?.removeEventListener('abort', abort); }};
}
async function sha256(bytes) {
  const digest = new Uint8Array(await globalThis.crypto.subtle.digest('SHA-256', bytes));
  return Array.from(digest, byte => byte.toString(16).padStart(2, '0')).join('');
}
function statementLines(em, model, source) {
  const text = new TextDecoder('utf-8', {fatal: true}).decode(em);
  const size = model === 'em22' ? 2 : 4;
  requireValue(text.startsWith(' mes 2,' + size + ',' + size + '\n'),
    'INVALID_RESULT', 'Cowgol emitted a different EM model');
  const limit = source.split('\n').length;
  const lines = new Set();
  for (const row of text.split('\n')) {
    const trimmed = row.trim();
    const marker = /^lin[ \t]+([0-9]+)$/.exec(trimmed);
    if (marker) lines.add(integer(Number(marker[1]), 1, limit, 'source line', 'INVALID_RESULT'));
    else requireValue(!/^(?:lin|lni|fil)(?:[ \t]|$)/.test(trimmed),
      'INVALID_RESULT', 'unsupported source-location instruction');
  }
  return [...lines].sort((a, b) => a - b);
}
function imageContract(image, model) {
  const size = model === 'em22' ? 2 : 4;
  requireValue(image.length >= 16 + 8 * size, 'INVALID_RESULT', 'truncated EM image');
  const header = new DataView(image.buffer, image.byteOffset, image.byteLength);
  requireValue(header.getUint16(0, true) === 0x0ead && header.getUint16(4, true) === 0 &&
    header.getUint16(6, true) === 3 && header.getUint16(8, true) === size &&
    header.getUint16(10, true) === size, 'INVALID_RESULT', 'linked image does not match the EM model/version');
  const textBytes = size === 2 ? header.getUint16(16, true) : header.getUint32(16, true);
  requireValue(textBytes > 0, 'INVALID_RESULT', 'linked image has no executable text');
  return {textBytes, maximumFrame: size === 2 ? 0xffff : 0xffffffff};
}
function copyResult(raw, request, layout, lines, previous, model) {
  requireValue(raw !== null && typeof raw === 'object' && raw.model === model && raw.target === model,
    'INVALID_RESULT', 'runner returned the wrong EM model');
  const stdout = copyBytes(raw.stdout, request.maxOutputBytes, 'stdout', 'INVALID_RESULT');
  const stderr = copyBytes(raw.stderr, request.maxOutputBytes - stdout.byteLength, 'stderr', 'INVALID_RESULT');
  const files = Object.create(null);
  requireValue(raw.files !== null && typeof raw.files === 'object' && !Array.isArray(raw.files),
    'INVALID_RESULT', 'runner returned invalid files');
  let fileBytes = 0;
  const names = Object.keys(raw.files);
  requireValue(names.length <= COWGOL_EM_DEBUG_LIMITS.inputFiles, 'INVALID_RESULT', 'too many output files');
  for (const name of names) {
    requireValue(FILE_NAME.test(name) && name !== 'program.out' && name !== 'int.mess',
      'INVALID_RESULT', 'runner returned an unsupported filename');
    const bytes = copyBytes(raw.files[name], COWGOL_EM_DEBUG_LIMITS.inputBytes +
      COWGOL_EM_DEBUG_LIMITS.outputBytes - fileBytes, name, 'INVALID_RESULT');
    fileBytes += bytes.byteLength; files[name] = bytes;
  }
  const lineStop = raw.lineStop == null ? null : {...raw.lineStop};
  if (lineStop) {
    requireValue(raw.exitCode === null && lineStop.file === '<unknown>' && lines.has(lineStop.line),
      'INVALID_RESULT', 'runner stop is not a marked main-file source location');
    integer(lineStop.events, (previous?.events ?? 0) + 1,
      COWGOL_EM_DEBUG_LIMITS.maximumInstructions, 'line event', 'INVALID_RESULT');
    integer(lineStop.instructionsExecuted, 1, request.instructionLimit, 'instruction count', 'INVALID_RESULT');
    integer(lineStop.frame, 0, layout.maximumFrame, 'frame', 'INVALID_RESULT');
    integer(lineStop.nextPC, 0, layout.textBytes - 1, 'nextPC', 'INVALID_RESULT');
  } else {
    integer(raw.exitCode, 0, 255, 'exit code', 'INVALID_RESULT');
  }
  return {stdout, stderr, files, lineStop, exitCode: raw.exitCode, model, target: model,
    ...(raw.messages === undefined ? {} : {messages: copyBytes(raw.messages,
      COWGOL_EM_DEBUG_LIMITS.outputBytes + COWGOL_EM_DEBUG_LIMITS.inputBytes, 'messages', 'INVALID_RESULT')}),
    ...(raw.elapsedMs === undefined ? {} : {elapsedMs: raw.elapsedMs}),
    ...(raw.source === undefined ? {} : {source: structuredClone(raw.source)}),
    ...(raw.runner === undefined ? {} : {runner: structuredClone(raw.runner)}),
    ...(raw.manifestSha256 === undefined ? {} : {manifestSha256: raw.manifestSha256})};
}

/**
 * Compile original Cowgol, link it through ACK, and privately bind the resulting
 * image to the main source and its executable statement lines. Supplier APIs and
 * runtime/loadWasm overrides are trusted package inputs; callers verify package
 * manifests before importing them. This helper does not establish their trust.
 *
 * The current filename/source must accompany every action. Include, runtime or
 * compiler-option edits require disposing the old session and constructing a new
 * one. This is replay debugging, not a suspended interpreter or a variable API.
 */
export async function createCowgolEmDebugSession(providers, source, options = {}) {
  record(providers, 'providers');
  const cowgol = providers.cowgol;
  const createCompiler = providers.createCompiler;
  const createRunner = providers.createRunner;
  requireValue(typeof cowgol?.compileCowgolEm === 'function' && typeof createCompiler === 'function' &&
    typeof createRunner === 'function', 'INVALID_REQUEST', 'verified Cowgol and ACK factories are required');
  requireValue(typeof globalThis.crypto?.subtle?.digest === 'function' &&
    typeof globalThis.crypto?.randomUUID === 'function', 'INVALID_REQUEST', 'WebCrypto is required');
  const original = requestSnapshot(source, options);
  const setupOptions = executionOptions({signal: options.signal, timeoutMs: options.timeoutMs}, false);
  let compiler = null;
  const closeCompiler = () => { const owned = compiler; compiler = null; dispose(owned); };
  const setup = scope(setupOptions, closeCompiler);
  let em, image, lines, layout, hashes;
  try {
    setup.check();
    const generated = await setup.wait(cowgol.compileCowgolEm(original.source, original.compile));
    requireValue(generated?.model === original.model && generated.target === original.model,
      'INVALID_RESULT', 'Cowgol returned a different compiler profile');
    em = copyBytes(generated.em, COWGOL_EM_DEBUG_LIMITS.emBytes, 'readable EM', 'INVALID_RESULT');
    lines = statementLines(em, original.model, original.source);
    setup.check();
    compiler = createCompiler();
    requireValue(typeof compiler?.compile === 'function' && typeof compiler?.dispose === 'function',
      'INVALID_REQUEST', 'createCompiler must return an owned compiler');
    const linked = await setup.wait(compiler.compile({language: 'em', model: original.model,
      target: original.model, runtime: 'c', optimize: original.optimize,
      files: {'program.e': new Uint8Array(em)}},
    {signal: setup.signal, timeoutMs: setup.remaining()}));
    requireValue(linked?.exitCode === 0 && linked.target === original.model && linked.language === 'em',
      'INVALID_RESULT', 'ACK did not report a successful link for the selected EM target');
    image = copyBytes(linked?.artifact, COWGOL_EM_DEBUG_LIMITS.imageBytes, 'linked image', 'INVALID_RESULT');
    layout = imageContract(image, original.model);
    hashes = await setup.wait(Promise.all([sha256(encoder.encode(original.source)), sha256(em), sha256(image)]));
    setup.check();
  } finally { setup.close(); closeCompiler(); }

  const sessionId = globalThis.crypto.randomUUID();
  const marked = new Set(lines);
  let generation = 0, state = 'ready', cursor = null, active = null, disposed = false;
  const identity = () => Object.freeze({schemaVersion: 1, sessionId, generation,
    filename: original.filename, model: original.model, sourceSha256: hashes[0],
    emSha256: hashes[1], imageSha256: hashes[2], statementLines: Object.freeze([...lines])});
  const ensureLive = () => requireValue(!disposed, 'DISPOSED', 'debug session has been disposed');
  function contextSnapshot(context) {
    fields(context, new Set(['source', 'filename', 'binding', 'breakpoints']), 'debug context');
    requireValue(context.source === original.source && context.filename === original.filename,
      'STALE_SOURCE', 'editor source or filename differs from the compiled main file');
    const expected = identity(), supplied = context.binding;
    requireValue(supplied && BINDING_FIELDS.every(key => supplied[key] === expected[key]) &&
      Array.isArray(supplied.statementLines) && supplied.statementLines.length === lines.length &&
      supplied.statementLines.every((line, index) => line === lines[index]),
    'STALE_BINDING', 'source binding does not belong to this active image and session generation');
    const points = context.breakpoints ?? [];
    requireValue(Array.isArray(points) && points.length <= COWGOL_EM_DEBUG_LIMITS.breakpoints,
      'INVALID_REQUEST', 'too many breakpoints');
    const copied = new Set();
    for (let i = 0; i < points.length; i++) {
      const line = points[i];
      requireValue(Number.isSafeInteger(line) && marked.has(line),
        'INVALID_REQUEST', 'breakpoints must identify marked main-file statement lines');
      copied.add(line);
    }
    return {binding: expected, breakpoints: [...copied]};
  }
  function invalidate(code, message) {
    generation++; cursor = null; state = disposed ? 'disposed' : 'ready';
    const old = active; active = null;
    old?.stop(failure(code, message));
  }
  async function run(mode, context, suppliedOptions) {
    ensureLive();
    requireValue(!active, 'BUSY', 'debug session already has an active action');
    requireValue(state !== 'finished', 'INVALID_STATE', 'restart the completed debug session first');
    requireValue(mode === null || ['into', 'over', 'out'].includes(mode),
      'INVALID_REQUEST', 'step mode must be into, over or out');
    requireValue(!['over', 'out'].includes(mode) || cursor,
      'INVALID_STATE', 'step over and out require a stopped frame');
    // Validate editor context before changing the cursor or the active generation.
    const checked = contextSnapshot(context);
    const controls = executionOptions(suppliedOptions);
    const epoch = generation, previous = cursor, previousState = state;
    let runner = null;
    const closeRunner = () => { const owned = runner; runner = null; dispose(owned); };
    const operation = scope(controls, closeRunner);
    active = operation; state = 'running';
    const current = () => {
      operation.check();
      requireValue(!disposed && generation === epoch && active === operation,
        disposed ? 'DISPOSED' : 'ABORTED', 'debug action is no longer active');
    };
    try {
      current();
      runner = createRunner();
      requireValue(typeof runner?.run === 'function' && typeof runner?.dispose === 'function',
        'INVALID_REQUEST', 'createRunner must return an owned runner');
      const request = {...inputSnapshot(original.input), artifact: new Uint8Array(image)};
      if (mode || checked.breakpoints.length) {
        request.lineStop = {after: previous?.events ?? 0, breakpoints: checked.breakpoints,
          ...(mode ? {step: mode} : {}), ...(['over', 'out'].includes(mode) ? {frame: previous.frame} : {})};
      }
      const result = await operation.wait(runner.run(request, {signal: operation.signal,
        timeoutMs: operation.remaining(), ...(controls.onProgress ? {onProgress: event => {
          current(); controls.onProgress(structuredClone(event)); current();
        }} : {})}));
      current();
      const copied = copyResult(result, original.input, layout, marked, previous, original.model);
      requireValue(request.lineStop || copied.lineStop === null,
        'INVALID_RESULT', 'runner stopped without a source stop request');
      cursor = copied.lineStop ? {...copied.lineStop} : null;
      state = cursor ? 'stopped' : 'finished';
      return {...copied, binding: checked.binding,
        location: cursor ? Object.freeze({filename: original.filename, line: cursor.line,
          sourceSha256: hashes[0]}) : null};
    } catch (error) {
      if (active === operation && generation === epoch && !disposed) state = previousState;
      throw error;
    } finally {
      operation.close(); closeRunner();
      if (active === operation) active = null;
    }
  }
  return Object.freeze({
    get identity() { return identity(); },
    get state() { return state; },
    step(mode, context, runOptions = {}) { return run(mode, context, runOptions); },
    continue(context, runOptions = {}) { return run(null, context, runOptions); },
    restart() { ensureLive(); invalidate('ABORTED', 'debug session restarted'); return identity(); },
    cancel() { ensureLive(); invalidate('ABORTED', 'debug action cancelled'); return identity(); },
    dispose() {
      if (disposed) return;
      disposed = true; invalidate('DISPOSED', 'debug session disposed');
    },
  });
}
