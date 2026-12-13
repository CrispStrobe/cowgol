// Qualify the extracted compiler/debugger and the selected full EM runner.
// Package inventory checks complete before importing any package JavaScript.
import { execFileSync } from 'node:child_process';
import { createHash } from 'node:crypto';
import { mkdir, readFile, writeFile } from 'node:fs/promises';
import { dirname, resolve } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';
import { qualifyDebugSession } from './debug-session-chain.mjs';

const here = dirname(fileURLToPath(import.meta.url));
const root = resolve(here, '../..');
const flags = new Set(['cowgol-package', 'ack-package', 'runner-package', 'cowgol-revision',
  'ack-revision', 'runner-revision', 'output']);
const args = {};
for (let index = 2; index < process.argv.length; index += 2) {
  const name = process.argv[index];
  if (!name?.startsWith('--') || !flags.has(name.slice(2)) || args[name.slice(2)] !== undefined ||
      index + 1 >= process.argv.length || process.argv[index + 1].startsWith('--')) {
    throw new Error('expected distinct --cowgol-package --ack-package [--runner-package] [revision flags] --output');
  }
  args[name.slice(2)] = process.argv[index + 1];
}
for (const name of ['cowgol-package', 'ack-package', 'output']) {
  if (!args[name]) throw new Error('--' + name + ' is required');
}
const python = process.env.PYTHON || (process.platform === 'win32' ? 'python' : 'python3');
const packageCheck = [
  'import json, re, sys',
  'from pathlib import Path',
  'sys.path.insert(0, sys.argv[1])',
  'from wasm_packages import package_identity, verified_runner',
  'args = json.loads(sys.argv[2])',
  'directories = {name: Path(args[name + "-package"]).resolve() for name in ("cowgol", "ack")}',
  'identities = {name: package_identity(path, name) for name, path in directories.items()}',
  'for name in ("cowgol", "ack"):',
  '    revision = args.get(name + "-revision")',
  '    if revision and (not re.fullmatch("[0-9a-f]{40}", revision) or identities[name]["sourceCommit"] != revision or identities[name]["sourceDirty"] is not False):',
  '        raise ValueError(name + ": expected clean exact source " + revision)',
  'runner_path = Path(args["runner-package"]).resolve() if args.get("runner-package") else None',
  'runner = verified_runner(runner_path, args.get("runner-revision"))',
  'if runner is not None:',
  '    identities["runner"] = runner',
  'else:',
  '    manifest = json.loads((directories["ack"] / "manifest.json").read_bytes())',
  '    stage = manifest["stages"]["/ack/lib/ack/em_int"]',
  '    files = {entry["path"]: entry["sha256"] for entry in manifest["files"]}',
  '    runner = {**identities["ack"], "moduleSha256": files[stage["module"]], "wasmSha256": files[stage["wasm"]]}',
  'print(json.dumps({"packages": identities, "runnerIdentity": runner}))',
].join('\n');
const verified = JSON.parse(execFileSync(python, ['-c', packageCheck, here, JSON.stringify(args)],
  { encoding: 'utf8' }));
const sha = bytes => createHash('sha256').update(bytes).digest('hex');
const sourceFiles = [
  'rt/em-wasm/debug-session.mjs', 'rt/em-wasm/compiler-host.mjs',
  'scripts/build-em-wasm-tools.py', 'tests/em/debug-session-chain.mjs',
  'tests/em/check-debug-session.mjs', 'tests/em/runner-identity.mjs',
  'tests/em/wasm_packages.py', 'tests/em/source-lines.cow',
];
const sources = {};
for (const name of sourceFiles) sources[name] = sha(await readFile(resolve(root, name)));
const cowgolURL = pathToFileURL(resolve(args['cowgol-package']) + '/');
const ackURL = pathToFileURL(resolve(args['ack-package']) + '/');
const runnerURL = args['runner-package'] ? pathToFileURL(resolve(args['runner-package']) + '/') : ackURL;
for (const [packaged, original] of [
  ['cowgol-em-debug.mjs', 'rt/em-wasm/debug-session.mjs'],
  ['cowgol-em.mjs', 'rt/em-wasm/compiler-host.mjs'],
]) {
  if (sha(await readFile(new URL(packaged, cowgolURL))) !== sources[original]) {
    throw new Error(packaged + ': package does not contain this checkout implementation');
  }
}
const report = {
  schemaVersion: 1, node: process.version, platform: process.platform, arch: process.arch,
  sourceCommit: execFileSync('git', ['rev-parse', 'HEAD'], { cwd: root, encoding: 'utf8' }).trim(),
  packages: verified.packages, sources, runs: [], failures: [],
};
if (args['cowgol-revision'] && report.sourceCommit !== args['cowgol-revision']) {
  throw new Error('qualification checkout differs from the requested Cowgol package source');
}
try {
  const cowgol = await import(new URL('cowgol-em.mjs', cowgolURL));
  const { createCowgolEmDebugSession } = await import(new URL('cowgol-em-debug.mjs', cowgolURL));
  const { createCompiler } = await import(new URL('ack.mjs', ackURL));
  const { createEmRunner } = await import(new URL('em.mjs', runnerURL));
  const runtime = JSON.parse(await readFile(new URL('runtime.json', cowgolURL), 'utf8'));
  const loadWasm = name => readFile(new URL(name + '.wasm', cowgolURL));
  const source = await readFile(new URL('source-lines.cow', import.meta.url), 'utf8');
  for (const model of ['em44', 'em22']) {
    for (const optimize of [0, 1]) {
      const row = await qualifyDebugSession({
        createCowgolEmDebugSession, cowgol, createCompiler, createRunner: createEmRunner,
        source, model, optimize, runnerIdentity: verified.runnerIdentity,
        compileOptions: { runtime, loadWasm },
      });
      report.runs.push(row);
      console.log(model + '/O' + optimize + ': ' + row.trace.length + ' source stops, ' +
        row.completedReplays + ' completed replays, ' + row.controls.length + ' controls');
    }
    const pair = report.runs.filter(row => row.model === model);
    if (pair[0].imageSha256 === pair[1].imageSha256 ||
        pair[0].emSha256 !== pair[1].emSha256) {
      throw new Error(model + ': optimizer did not change the image or changed the source EM');
    }
  }
} catch (error) {
  report.failures.push(String(error.stack || error));
  process.exitCode = 1;
  console.error(error);
} finally {
  await mkdir(dirname(resolve(args.output)), { recursive: true });
  await writeFile(resolve(args.output), JSON.stringify(report, null, 2) + '\n');
}
