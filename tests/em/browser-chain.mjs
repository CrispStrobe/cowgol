// Exercise the published modules using their default browser asset loaders.
import { compileCowgolEm, CowgolCompileError } from '/cowgol/cowgol-em.mjs';
import { createCompiler } from '/ack/ack.mjs';
import { createEmRunner } from '/ack/em.mjs';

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

async function probe(runner, artifact, limit) {
  try {
    return { result: await runner.run({ artifact, instructionLimit: limit }) };
  } catch (error) {
    if (error.code !== 'INSTRUCTION_LIMIT' || error.exitCode !== 152 ||
        !(error.stdout instanceof Uint8Array) || !(error.stderr instanceof Uint8Array) ||
        decoder.decode(error.stderr) !== `em_int: instruction limit of ${limit} exceeded\n`) throw error;
    return { refusal: { limit, code: error.code, exitCode: error.exitCode,
      stdout: decoder.decode(error.stdout), stderr: decoder.decode(error.stderr) } };
  }
}

async function finiteBoundary(runner, artifact, model, stdout) {
  let low = 1, high = searchCeiling;
  while (low < high) {
    const middle = Math.floor((low + high) / 2);
    const { result, refusal } = await probe(runner, artifact, middle);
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

async function qualify({ model, source, files, stdout, loopSource }) {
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
  const compiler = createCompiler();
  const runner = createEmRunner({ timeoutMs: 15000 });
  const counts = new Map();
  const link = (em, optimize) => compiler.compile({
    language: 'em', model, target: model, runtime: 'c', optimize, files: { 'program.e': em },
  });
  const executions = [];
  try {
    for (const optimize of [0, 1]) {
      const { artifact } = await link(em, optimize);
      const imageSha256 = await sha256(artifact);
      const baseline = verifyFinite(await runner.run({ artifact }), model, stdout);
      const loopImage = (await link(loop.em, optimize)).artifact;
      const { refusal: loopLimit } = await probe(runner, loopImage, 10000);
      if (loopLimit?.stdout !== 'started\n') throw new Error('loop did not print and reach its instruction limit');

      // Identical images share a search. Explicit N-1 refusal and N recovery
      // are run afresh for each optimization request on the same runner.
      const limit = counts.get(imageSha256) ?? await finiteBoundary(runner, artifact, model, stdout);
      counts.set(imageSha256, limit);
      const { refusal: belowMinimum } = await probe(runner, artifact, limit - 1);
      if (!belowMinimum || !stdout.startsWith(belowMinimum.stdout)) throw new Error('wrong N-1 execution');
      const { result: recovery } = await probe(runner, artifact, limit);
      if (!recovery) throw new Error('finite program exceeded the search ceiling');
      verifyFinite(recovery, model, stdout);
      executions.push({ optimize, imageSha256, stdoutSha256: await sha256(baseline.stdout),
        exitCode: baseline.exitCode, loopImageSha256: await sha256(loopImage), loopLimit, belowMinimum,
        recovery: { limit, exitCode: recovery.exitCode, stdoutSha256: await sha256(recovery.stdout) } });
    }
  } finally {
    compiler.dispose();
    runner.dispose();
  }
  const realm = typeof document === 'undefined' ? 'worker' : 'page';
  return { realm, model, refusedStage, emSha256: await sha256(em), loopEmSha256: await sha256(loop.em), executions };
}

export async function runInContext({ worker, fixture }) {
  if (!worker) return qualify(fixture);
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
      self.postMessage({ receipt: await qualify(data) });
    } catch (error) {
      self.postMessage({ error: String(error) + '\n' + (error.stack || '') });
    }
  };
}
