// Exercise the published modules using their default browser asset loaders.
import { compileCowgolEm, CowgolCompileError } from '/cowgol/cowgol-em.mjs';
import { createCompiler } from '/ack/ack.mjs';
import { createEmRunner } from '/ack/em.mjs';

async function sha256(bytes) {
  const digest = new Uint8Array(await crypto.subtle.digest('SHA-256', bytes));
  return Array.from(digest, byte => byte.toString(16).padStart(2, '0')).join('');
}

async function qualify({ model, source, files, stdout }) {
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
  const compiler = createCompiler();
  const runner = createEmRunner();
  const executions = [];
  try {
    for (const optimize of [0, 1]) {
      const { artifact } = await compiler.compile({
        language: 'em', model, target: model, runtime: 'c', optimize, files: { 'program.e': em },
      });
      const result = await runner.run({ artifact });
      const output = new TextDecoder().decode(result.stdout);
      if (result.model !== model || result.exitCode !== 0 || output !== stdout) {
        throw new Error(model + ' -O' + optimize + ' exit ' + result.exitCode + ': ' + output);
      }
      executions.push({ optimize, imageSha256: await sha256(artifact),
        stdoutSha256: await sha256(result.stdout), exitCode: result.exitCode });
    }
  } finally {
    compiler.dispose();
    runner.dispose();
  }
  const realm = typeof document === 'undefined' ? 'worker' : 'page';
  return { realm, model, refusedStage, emSha256: await sha256(em), executions };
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
