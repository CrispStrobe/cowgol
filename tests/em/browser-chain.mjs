// Exercise the published modules using their default browser asset loaders.
import { compileCowgolEm, CowgolCompileError } from '/cowgol/cowgol-em.mjs';
import { createCompiler } from '/ack/ack.mjs';
import { checkRunnerResult } from './runner-identity.mjs';

async function sha256(bytes) {
  const digest = new Uint8Array(await crypto.subtle.digest('SHA-256', bytes));
  return Array.from(digest, byte => byte.toString(16).padStart(2, '0')).join('');
}

// The interpreter's instruction counter and the runner's wall-clock deadline
// are independent. Only an interpreter refusal can establish a count boundary.
const decoder = new TextDecoder('utf-8', { fatal: true, ignoreBOM: true });
const searchCeiling = 65536;

function verifyFinite(result, model, stdout) {
  if (result.model !== model || result.exitCode !== 0 || result.stderr.length !== 0 ||
      decoder.decode(result.stdout) !== stdout) throw new Error(model + ': wrong finite execution');
  return result;
}

async function probe(runner, artifact, limit, counted) {
  try {
    return { result: await runner.run({ artifact, instructionLimit: limit }) };
  } catch (error) {
    if (error.code !== 'INSTRUCTION_LIMIT' || error.exitCode !== 152 ||
        !(error.stdout instanceof Uint8Array) || !(error.stderr instanceof Uint8Array)) throw error;
    let diagnostic = `em_int: instruction limit of ${limit} exceeded`;
    const details = {};
    if (counted) {
      if (error.instructionsExecuted !== limit || !Number.isSafeInteger(error.nextPC) || error.nextPC < 0) throw error;
      const image = new DataView(artifact.buffer, artifact.byteOffset, artifact.byteLength);
      // ACK load-file header word 5 holds pointer size; the text extent follows its eight 16-bit words.
      const pointerBytes = image.getUint16(10, true);
      if (![2, 4].includes(pointerBytes)) throw new Error('unexpected EM pointer size');
      const textBytes = pointerBytes === 2 ? image.getUint16(16, true) : image.getUint32(16, true);
      if (error.nextPC >= textBytes) throw new Error('next EM PC outside text');
      diagnostic += ` (${limit} executed, next EM PC ${error.nextPC})`;
      Object.assign(details, { instructionsExecuted: error.instructionsExecuted, nextPC: error.nextPC, textBytes });
    } else if (error.instructionsExecuted !== undefined || error.nextPC !== undefined) {
      throw new Error('the selected legacy budget contract received counted-stop fields');
    }
    if (decoder.decode(error.stderr) !== diagnostic + '\n') throw error;
    return { refusal: { limit, code: error.code, exitCode: error.exitCode, ...details,
      stdout: decoder.decode(error.stdout), stderr: decoder.decode(error.stderr) } };
  }
}

async function finiteBoundary(runner, artifact, model, stdout, counted) {
  let low = 1, high = searchCeiling;
  while (low < high) {
    const middle = Math.floor((low + high) / 2);
    const { result, refusal } = await probe(runner, artifact, middle, counted);
    if (refusal) {
      if (!stdout.startsWith(refusal.stdout)) throw new Error('unexpected output before instruction limit');
      low = middle + 1;
    } else {
      verifyFinite(result, model, stdout);
      high = middle;
    }
  }
  return low;
}

async function expectRunnerError(promise, code) {
  try {
    await promise;
  } catch (error) {
    if (error.code === code) return code;
    throw error;
  }
  throw new Error('expected runner error ' + code);
}

async function checkSession(runner, artifact, loopImage) {
  const wrongVersion = Uint8Array.from(artifact);
  new DataView(wrongVersion.buffer).setUint16(6, 0, true);
  const invalid = await expectRunnerError(runner.run({ artifact: wrongVersion }), 'UNSUPPORTED_IMAGE_VERSION');
  const controller = new AbortController();
  // Cancel only after the interpreter reports that the endless guest has started.
  const active = expectRunnerError(runner.run({ artifact: loopImage }, {
    signal: controller.signal,
    onProgress: event => {
      if (event.stage === 'em_int' && event.event === 'start') controller.abort();
    },
  }), 'ABORTED');
  const [busy, aborted] = await Promise.all([
    expectRunnerError(runner.run({ artifact }), 'BUSY'), active,
  ]);
  return [invalid, busy, aborted];
}

async function qualify({ model, source, files, stdout, loopSource, counted, requireOptimizer, stc89Source, runnerIdentity }) {
  let refusedStage;
  try {
    await compileCowgolEm('include "absent-browser-header.coh";', { model });
  } catch (error) {
    if (!(error instanceof CowgolCompileError) || error.stage !== 'cowfe-' + model ||
        !error.status || !error.diagnostics.join('\n').includes('absent-browser-header.coh')) throw error;
    refusedStage = error.stage;
  }
  if (!refusedStage) throw new Error('missing header compiled successfully');

  const { em } = await compileCowgolEm(source, {
    model, filename: 'tests/em/edges.test.cow', files, includePaths: ['.'],
  });
  const loop = await compileCowgolEm(loopSource, { model });
  const { createEmRunner } = await import(runnerIdentity ? '/runner/em.mjs' : '/ack/em.mjs');
  const compiler = createCompiler();
  const runner = createEmRunner({ timeoutMs: 15000 });
  const counts = new Map();
  const link = (em, optimize) => compiler.compile({
    language: 'em', model, target: model, runtime: 'c', ...(optimize === undefined ? {} : { optimize }), files: { 'program.e': em },
  });
  const executions = [];
  const optimizer = {};
  const sessionControls = [];
  const stages = result => result.stages.filter(stage => stage.program.endsWith('/em_opt')).length;
  try {
    if (requireOptimizer) {
      const defaultResult = await link(em);
      optimizer.defaultImageSha256 = await sha256(defaultResult.artifact);
      optimizer.defaultOptimizerStages = stages(defaultResult);
      if (optimizer.defaultOptimizerStages !== 0) throw new Error('implicit level zero ran em_opt');
    }
    for (const optimize of [0, 1]) {
      const compiled = await link(em, optimize);
      const { artifact } = compiled;
      const imageSha256 = await sha256(artifact);
      const stageRecord = {};
      if (requireOptimizer) {
        stageRecord.optimizerStages = stages(compiled);
        if ((stageRecord.optimizerStages > 0) !== (optimize === 1) ||
            (optimizer.defaultImageSha256 === imageSha256) !== (optimize === 0)) {
          throw new Error('wrong optimizer stage trace or finite image');
        }
      }
      const loopImage = (await link(loop.em, optimize)).artifact;
      if (runnerIdentity && optimize === 0) sessionControls.push(...await checkSession(runner, artifact, loopImage));
      const baseline = verifyFinite(await runner.run({ artifact }), model, stdout);
      if (runnerIdentity) checkRunnerResult(baseline, model, runnerIdentity);
      const { refusal: loopLimit } = await probe(runner, loopImage, 10000, counted);
      if (loopLimit?.stdout !== 'started\n') throw new Error('loop did not print and reach its instruction limit');

      // Identical images share a search. Explicit N-1 refusal and N recovery
      // are run afresh for each optimization request on the same runner.
      const limit = counts.get(imageSha256) ?? await finiteBoundary(runner, artifact, model, stdout, counted);
      counts.set(imageSha256, limit);
      const { refusal: belowMinimum } = await probe(runner, artifact, limit - 1, counted);
      if (!belowMinimum || !stdout.startsWith(belowMinimum.stdout)) throw new Error('wrong N-1 execution');
      const { result: recovery } = await probe(runner, artifact, limit, counted);
      if (!recovery) throw new Error('finite program exceeded the search ceiling');
      verifyFinite(recovery, model, stdout);
      if (runnerIdentity) checkRunnerResult(recovery, model, runnerIdentity);
      executions.push({ optimize, ...stageRecord, imageSha256, stdoutSha256: await sha256(baseline.stdout),
        exitCode: baseline.exitCode, loopImageSha256: await sha256(loopImage), loopLimit, belowMinimum,
        recovery: { limit, exitCode: recovery.exitCode, stdoutSha256: await sha256(recovery.stdout) } });
    }
  } finally {
    compiler.dispose();
    runner.dispose();
  }
  if (runnerIdentity) sessionControls.push(await expectRunnerError(runner.run({}), 'DISPOSED'));
  const realm = typeof document === 'undefined' ? 'worker' : 'page';
  const board = {};
  if (stc89Source !== undefined && model === 'em22') {
    const catalog = await compileCowgolEm(stc89Source, { model, target: 'stc89', filename: 'stc89c52rc.cow' });
    board.stc89EmSha256 = await sha256(catalog.em);
  }
  return { realm, model, refusedStage, ...(runnerIdentity ? { sessionControls } : {}), ...board, ...optimizer, emSha256: await sha256(em), loopEmSha256: await sha256(loop.em), executions };
}

async function qualifyWithSourceLines(fixture) {
  if (fixture.lineSource === undefined) return qualify(fixture);
  const options = { model: fixture.model, filename: 'source-lines.cow' };
  const sourceLines = {};
  for (const [mode, flags] of [['default', {}], ['enabled', { sourceLines: true }]]) {
    const { em } = await compileCowgolEm(fixture.lineSource, { ...options, ...flags });
    const lines = decoder.decode(em).split('\n')
      .map(line => line.trim().split(/\s+/))
      .filter(([opcode]) => opcode === 'lin')
      .map(operands => Number(operands[1]));
    sourceLines[mode] = { lines, emSha256: await sha256(em) };
  }
  const receipt = { ...await qualify(fixture), sourceLines };
  if (fixture.requireSourceDebugger) {
    const { createCowgolEmDebugSession } = await import('/cowgol/cowgol-em-debug.mjs');
    const { qualifyDebugSession } = await import('./debug-session-chain.mjs');
    const { createEmRunner } = await import(fixture.runnerIdentity ? '/runner/em.mjs' : '/ack/em.mjs');
    receipt.sourceDebugger = [];
    for (const optimize of [0, 1]) {
      receipt.sourceDebugger.push(await qualifyDebugSession({
        createCowgolEmDebugSession, cowgol: { compileCowgolEm }, createCompiler,
        createRunner: createEmRunner, source: fixture.lineSource, model: fixture.model,
        optimize, runnerIdentity: fixture.debugRunnerIdentity,
      }));
    }
  }
  return receipt;
}

export async function runInContext({ worker, fixture }) {
  if (!worker) return qualifyWithSourceLines(fixture);
  const child = new Worker(import.meta.url, { type: 'module' });
  try {
    return await new Promise((resolve, reject) => {
      child.onmessage = ({ data }) => data.error ? reject(new Error(data.error)) : resolve(data.receipt);
      child.onerror = event => reject(new Error(event.message || 'module worker failed'));
      child.postMessage(fixture);
    });
  } finally {
    child.terminate();
  }
}

if (typeof document === 'undefined') {
  self.onmessage = async ({ data }) => {
    try {
      self.postMessage({ receipt: await qualifyWithSourceLines(data) });
    } catch (error) {
      self.postMessage({ error: String(error) + '\n' + (error.stack || '') });
    }
  };
}
