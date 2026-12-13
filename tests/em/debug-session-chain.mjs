// Real compiled Cowgol through the public source-bound replay debugger.
// Shared by Node, browser pages and module workers; expected locations come
// from source-lines.cow, independently of the adapter's own line table.
import { checkRunnerResult } from './runner-identity.mjs';

const encoder = new TextEncoder();
const decoder = new TextDecoder('utf-8', { fatal: true });
const STATEMENTS = [4, 7, 8, 9, 10, 11, 13, 14];
const TRACE = [7, 8, 9, 10, 4, 11, 9, 10, 4, 11, 9, 10, 4, 11, 9, 13, 14];
const INPUT = [0, 255, 128, 10];
const FILE = [0, 1, 255, 13];
const ARGS = ['first', 'two words'];

function assert(condition, message) {
  if (!condition) throw new Error(message);
}

function equal(actual, expected, message) {
  assert(JSON.stringify(actual) === JSON.stringify(expected),
    message + ': ' + JSON.stringify(actual) + ' != ' + JSON.stringify(expected));
}

export async function sha256(bytes) {
  const digest = new Uint8Array(await crypto.subtle.digest('SHA-256', bytes));
  return Array.from(digest, byte => byte.toString(16).padStart(2, '0')).join('');
}

async function refused(promise, code) {
  try {
    await promise;
  } catch (error) {
    if (error.code === code) return code;
    throw error;
  }
  throw new Error('expected ' + code);
}

export async function qualifyDebugSession({
  createCowgolEmDebugSession, cowgol, createCompiler, createRunner,
  source, model, optimize, runnerIdentity, compileOptions = {},
}) {
  assert(runnerIdentity, 'an independently verified runner identity is required');
  const filename = 'source-lines.cow';
  const sourceSha256 = await sha256(encoder.encode(source));
  const projectBytes = encoder.encode('# Original project bytes\n');
  const projectExpected = Array.from(projectBytes);
  const includePaths = ['.'];
  const input = {
    stdin: new Uint8Array(INPUT), args: [...ARGS],
    files: { 'seed.dat': new Uint8Array(FILE) },
    instructionLimit: 100000, maxOutputBytes: 4096,
  };
  let compiledEmSha256, linkedEmSha256, linkedImageSha256;
  let optimizerStages, compileCalls = 0, linkCalls = 0;
  let attemptedReplays = 0, completedReplays = 0;
  const controls = [];
  const observed = {
    cowgol: {
      async compileCowgolEm(actualSource, options) {
        compileCalls++;
        assert(actualSource === source && options.sourceLines === true &&
          options.filename === filename && options.model === model, 'wrong debug compiler request');
        equal(options.includePaths, ['.'], 'include paths changed after creation');
        equal(Array.from(options.files['debug-unused.coh']), projectExpected,
          'project bytes changed after creation');
        const result = await cowgol.compileCowgolEm(actualSource, options);
        compiledEmSha256 = await sha256(result.em);
        return result;
      },
    },
    createCompiler() {
      const compiler = createCompiler();
      return {
        async compile(request, options) {
          linkCalls++;
          assert(request.language === 'em' && request.runtime === 'c' &&
            request.model === model && request.target === model &&
            request.optimize === optimize, 'wrong ACK debug link request');
          equal(Object.keys(request.files), ['program.e'], 'unexpected debug link input');
          linkedEmSha256 = await sha256(request.files['program.e']);
          const result = await compiler.compile(request, options);
          assert(result.exitCode === 0 && result.artifact instanceof Uint8Array, 'debug ACK link failed');
          linkedImageSha256 = await sha256(result.artifact);
          optimizerStages = result.stages.filter(stage => stage.program.endsWith('/em_opt')).length;
          assert((optimizerStages > 0) === (optimize === 1), 'requested optimizer did not run');
          return result;
        },
        dispose() { compiler.dispose(); },
      };
    },
    createRunner() {
      const runner = createRunner();
      return {
        async run(request, options) {
          attemptedReplays++;
          equal(Array.from(request.stdin), INPUT, 'replay changed original stdin');
          equal(request.args, ARGS, 'replay changed original arguments');
          equal(Object.keys(request.files), ['seed.dat'], 'replay changed original file inventory');
          equal(Array.from(request.files['seed.dat']), FILE, 'replay used changed input or previous output files');
          assert(await sha256(request.artifact) === linkedImageSha256, 'replay image changed');
          const result = await runner.run(request, options);
          checkRunnerResult(result, model, runnerIdentity);
          completedReplays++;
          return result;
        },
        dispose() { runner.dispose(); },
      };
    },
  };
  const pending = createCowgolEmDebugSession(observed, source, {
    ...compileOptions, model, filename, optimize,
    files: { 'debug-unused.coh': projectBytes }, includePaths, input,
  });
  // Each object belongs to a hypothetical editor. Mutation immediately after
  // calling the async constructor must not change anything it compiles or runs.
  projectBytes.fill(120);
  includePaths[0] = 'changed-after-call';
  input.stdin.fill(120);
  input.args[0] = 'changed-after-call';
  input.files['seed.dat'].fill(120);
  const session = await pending;
  const context = extra => ({ source, filename, binding: session.identity, ...extra });
  const cleanOutput = result => {
    assert(result.exitCode === 0 && result.location === null &&
      (result.lineStop === null || result.lineStop === undefined), 'expected normal completion');
    assert(decoder.decode(result.stdout) === '14\n' && result.stderr.length === 0,
      'wrong complete replay output');
    equal(Array.from(result.files['seed.dat']), FILE, 'output file no longer matches original input');
  };
  const stop = (result, line) => {
    assert(result.exitCode === null && result.lineStop?.line === line &&
      result.location?.line === line && result.location.filename === filename &&
      result.location.sourceSha256 === sourceSha256, 'wrong source stop at line ' + line);
    assert(result.binding.sessionId === session.identity.sessionId &&
      result.binding.generation === session.identity.generation &&
      result.binding.imageSha256 === linkedImageSha256, 'stop has stale binding');
    assert(result.lineStop.file === '<unknown>', 'unexpected filename from numeric-only EM markers');
    assert(decoder.decode(result.stdout) === (line === 14 ? '14' : ''), 'output was appended across replays');
    equal(Array.from(result.files['seed.dat']), FILE, 'changed returned output leaked into replay inputs');
    return {
      line, events: result.lineStop.events, frame: result.lineStop.frame,
      instructionsExecuted: result.lineStop.instructionsExecuted, nextPC: result.lineStop.nextPC,
    };
  };
  try {
    const identity = session.identity;
    assert(compileCalls === 1 && linkCalls === 1 && compiledEmSha256 === linkedEmSha256,
      'debug session did not link the exact single Cowgol compilation');
    assert(identity.filename === filename && identity.model === model &&
      identity.sourceSha256 === sourceSha256 && identity.emSha256 === compiledEmSha256 &&
      identity.imageSha256 === linkedImageSha256, 'debug identity differs from observed inputs');
    equal(identity.statementLines, STATEMENTS, 'wrong statement map');
    assert(Object.isFrozen(identity) && Object.isFrozen(identity.statementLines), 'mutable debug identity');

    controls.push(await refused(session.step('into', context({ source: source + '# changed\n' })), 'STALE_SOURCE'));
    controls.push(await refused(session.step('into', context({ filename: 'renamed.cow' })), 'STALE_SOURCE'));
    controls.push(await refused(session.step('into', context({
      binding: { ...identity, imageSha256: '0'.repeat(64) },
    })), 'STALE_BINDING'));
    controls.push(await refused(session.step('into', context({
      binding: { ...identity, sessionId: 'another-session' },
    })), 'STALE_BINDING'));
    controls.push(await refused(session.step('out', context()), 'INVALID_STATE'));
    controls.push(await refused(session.continue(context({ breakpoints: [3] })), 'INVALID_REQUEST'));
    assert(attemptedReplays === 0, 'a stale or invalid request started an interpreter');

    const trace = [];
    for (const line of TRACE) {
      const result = await session.step('into', context());
      trace.push(stop(result, line));
      if (trace.length === 1) {
        controls.push(await refused(session.step('into', context({ source: source + '# edited while paused\n' })), 'STALE_SOURCE'));
      }
      // Public result buffers and metadata must not become the next cursor or
      // next replay inputs. Frozen metadata is equally safe.
      result.stdout.fill(0);
      result.files['seed.dat'].fill(42);
      if (!Object.isFrozen(result.lineStop)) {
        result.lineStop.events = 99999;
        result.lineStop.frame = 0;
      }
    }
    const finish = await session.step('into', context());
    cleanOutput(finish);
    for (let i = 1; i < trace.length; i++) {
      assert(trace[i].events > trace[i - 1].events, 'line event cursor did not advance');
    }
    assert(trace.filter(row => row.line === 4).every(row => row.frame < trace[0].frame),
      'callee did not have its own deeper frame');
    controls.push(await refused(session.step('into', context()), 'INVALID_STATE'));

    const oldBinding = session.identity;
    session.restart();
    controls.push(await refused(session.step('into', context({ binding: oldBinding })), 'STALE_BINDING'));
    const firstBreakpoint = stop(await session.continue(context({ breakpoints: [4] })), 4);
    const repeatedBreakpoint = stop(await session.continue(context({ breakpoints: [4] })), 4);
    assert(repeatedBreakpoint.events > firstBreakpoint.events, 'same-line breakpoint repeated an old event');
    const steppedOut = stop(await session.step('out', context()), 11);
    assert(steppedOut.frame > repeatedBreakpoint.frame, 'step-out did not reach the caller');
    cleanOutput(await session.continue(context()));

    session.restart();
    const beforeCall = stop(await session.continue(context({ breakpoints: [10] })), 10);
    const steppedOver = stop(await session.step('over', context()), 11);
    assert(steppedOver.frame === beforeCall.frame, 'step-over left the caller frame');

    session.restart();
    let cancelledAtEntry = false;
    const cancelled = refused(session.step('into', context(), {
      onProgress(event) {
        if (event.stage === 'em_int' && event.event === 'start') {
          cancelledAtEntry = true;
          session.cancel();
        }
      },
    }), 'ABORTED');
    controls.push(await refused(session.step('into', context()), 'BUSY'));
    controls.push(await cancelled);
    assert(cancelledAtEntry, 'cancellation did not reach actual interpreter entry');
    const recovered = stop(await session.step('into', context()), 7);
    session.restart();
    const recovery = await session.continue(context());
    cleanOutput(recovery);
    session.dispose();
    controls.push(await refused(session.step('into', context()), 'DISPOSED'));
    return {
      model, optimize, filename, sourceSha256, emSha256: compiledEmSha256,
      imageSha256: linkedImageSha256, statementLines: STATEMENTS,
      optimizerStages, trace, firstBreakpoint, repeatedBreakpoint, steppedOut,
      beforeCall, steppedOver, recovered, controls,
      attemptedReplays, completedReplays,
      stdoutSha256: await sha256(recovery.stdout), exitCode: recovery.exitCode,
      originalInputSha256: await sha256(new Uint8Array(INPUT)),
      originalFileSha256: await sha256(new Uint8Array(FILE)),
      runnerIdentity,
    };
  } finally {
    session.dispose();
  }
}
