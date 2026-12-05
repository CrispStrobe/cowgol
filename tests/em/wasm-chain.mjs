// Browser-path chain for tests/em/check_wasm.py: Cowgol EM WASM tools to
// readable EM, ACK's WASM package (externalEm) to an image, and ACK's WASM
// EM and CP/M runners. Other images are saved for the Python driver.
//
//   node tests/em/wasm-chain.mjs PLAN.json RESULTS.json
//
// The plan names the Cowgol and ACK compiler packages, an optional standalone
// full EM runner, the output directory and every program:
// {name, model, filename, source, files, targets: [{target, optimize, expected}]}.
// expected is latin1 text; null means build only.
import { checkRunnerResult } from './runner-identity.mjs';
import { readFile, writeFile } from 'node:fs/promises';
import { createHash } from 'node:crypto';
import { resolve } from 'node:path';
import { pathToFileURL } from 'node:url';

const [planPath, resultsPath] = process.argv.slice(2);
if (!planPath || !resultsPath) throw new Error('usage: node wasm-chain.mjs PLAN.json RESULTS.json');
const plan = JSON.parse(await readFile(planPath, 'utf8'));
const cowgolURL = pathToFileURL(resolve(plan.cowgolPackage) + '/');
const ackURL = pathToFileURL(resolve(plan.ackPackage) + '/');
const { compileCowgolEm, cowgolEmModels } = await import(new URL('cowgol-em.mjs', cowgolURL));
const { createCompiler } = await import(new URL('ack.mjs', ackURL));
const runnerURL = plan.runnerPackage ? pathToFileURL(resolve(plan.runnerPackage) + '/') : ackURL;
const { createEmRunner } = await import(new URL('em.mjs', runnerURL));
const { createCpmRunner } = await import(new URL('cpm.mjs', ackURL));
const runtime = JSON.parse(await readFile(new URL('runtime.json', cowgolURL), 'utf8'));
const emRunner = createEmRunner({ baseURL: runnerURL, timeoutMs: 60000 });
const cpmRunner = createCpmRunner({ baseURL: ackURL, timeoutMs: 60000 });
const sha = bytes => createHash('sha256').update(bytes).digest('hex');
const latin1 = bytes => Buffer.from(bytes).toString('latin1');
const results = [];

async function ack(em, model, target, optimize, cModule) {
  const compiler = createCompiler({ baseURL: ackURL, timeoutMs: 120000 });
  try {
    const files = { 'program.e': em };
    if (cModule) files[cModule.name] = cModule.source;
    const result = await compiler.compile({ language: 'em', model, runtime: 'c', target,
      optimize: optimize ? 1 : 0, files, entrypoints: Object.keys(files) });
    return result.artifact;
  } finally {
    compiler.dispose();
  }
}

async function missingCModule(em, model, cModule) {
  const compiler = createCompiler({ baseURL: ackURL, timeoutMs: 120000 });
  try {
    await compiler.compile({ language: 'em', model, runtime: 'c', target: model,
      files: { 'program.e': em }, entrypoints: ['program.e', cModule.name] });
  } catch (error) {
    if (error.code === 'INVALID_REQUEST' && /entrypoints.*supplied/i.test(error.message)) return error.code;
    throw error;
  } finally {
    compiler.dispose();
  }
  throw new Error('ACK accepted a missing C translation unit');
}

for (const program of plan.programs) {
  const entry = { name: program.name, model: program.model, results: {} };
  results.push(entry);
  let em;
  try {
    em = (await compileCowgolEm(program.source, { model: program.model, runtime, filename: program.filename,
      files: program.files, includePaths: program.includePaths })).em;
    entry.emFile = resolve(plan.output, `${program.name}-${program.model}.e`);
    entry.emSha256 = sha(em);
    await writeFile(entry.emFile, em);
    if (program.cModule) {
      entry.cModuleSha256 = sha(program.cModule.source);
      entry.missingCModule = await missingCModule(em, program.model, program.cModule);
    }
  } catch (error) {
    entry.results.compile = { pass: false, detail: String(error.message).slice(-800) };
    continue;
  }
  for (const { target, optimize, expected } of program.targets) {
    const key = target + (optimize ? '-O' : '');
    try {
      if (!cowgolEmModels[program.model].ackTargets.includes(target)) {
        throw new Error(`${target} is not an ACK target for ${program.model}`);
      }
      const artifact = await ack(em, program.model, target, optimize, program.cModule);
      const file = resolve(plan.output, `${program.name}.${key}`);
      await writeFile(file, artifact);
      const detail = { file, artifactSha256: sha(artifact) };
      if (expected === null) {
        entry.results[key] = { pass: true, built: true, ...detail };
        continue;
      }
      const run = await (target === 'cpm' ? cpmRunner : emRunner).run({ artifact });
      if (target !== 'cpm') {
        if (run.model !== program.model) throw new Error(`expected ${program.model} from full EM runner, got ${run.model}`);
        if (plan.runnerPackage) {
          checkRunnerResult(run, program.model, plan.runnerIdentity);
          detail.runnerModel = run.model;
          detail.runnerManifestSha256 = run.manifestSha256;
        }
      }
      const stdout = latin1(run.stdout);
      // ACK's CP/M has no exit status; the interpreter's must be zero.
      const ok = stdout === expected && (target === 'cpm' || run.exitCode === 0);
      entry.results[key] = { pass: ok, executed: true, ...detail, stdoutSha256: sha(run.stdout),
        detail: ok ? '' : `exit ${run.exitCode}\n${stdout.slice(-600)}` };
    } catch (error) {
      entry.results[key] = { pass: false, detail: `${error.code ?? ''} ${String(error.message).slice(-800)}` };
    }
  }
}
emRunner.dispose?.();
cpmRunner.dispose?.();
await writeFile(resultsPath, JSON.stringify(results, null, 2) + '\n');
