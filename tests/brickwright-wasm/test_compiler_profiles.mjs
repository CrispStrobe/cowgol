import assert from 'node:assert/strict';
import {readFile, writeFile, mkdir} from 'node:fs/promises';
import {pathToFileURL} from 'node:url';
import {resolve} from 'node:path';
import {Worker, isMainThread, parentPort, workerData} from 'node:worker_threads';
import {qualifyCompilerProfiles, profileCases} from './compiler-profile-scenarios.mjs';

async function qualify(directory) {
  const api = await import(pathToFileURL(directory + '/cowgol.mjs'));
  const runtime = JSON.parse(await readFile(directory + '/runtime.json', 'utf8'));
  const binaries = Object.fromEntries(await Promise.all(['cowfe', 'cowbe', 'cowlink'].map(async name =>
    [name, await readFile(directory + '/' + name + '.wasm')])));
  return qualifyCompilerProfiles(api, {runtime, loadWasm: name => binaries[name]});
}

if (!isMainThread) {
  try { parentPort.postMessage(await qualify(workerData.directory)); }
  catch (error) { parentPort.postMessage({error: error.stack}); }
} else {
  const directory = resolve(process.argv[2] ?? 'dist/brickwright/wasm-tools');
  const output = resolve(process.argv[3] ?? '.obj/compiler-profile-test');
  await mkdir(output, {recursive: true});
  const main = await qualify(directory);
  const worker = await new Promise((resolve, reject) => {
    const worker = new Worker(new URL(import.meta.url), {workerData: {directory}});
    const timeout = setTimeout(() => {worker.terminate(); reject(new Error('compiler worker deadline'));}, 60000);
    worker.on('error', error => {clearTimeout(timeout); reject(error);});
    worker.on('exit', code => {if (code !== 0) {clearTimeout(timeout); reject(new Error('compiler worker exited ' + code));}});
    worker.on('message', data => {
      clearTimeout(timeout); worker.terminate();
      if (data.error) reject(new Error(data.error)); else resolve(data);
    });
  });
  assert.deepEqual(worker, main, 'Node main/worker generated output differs');
  if (process.argv[4]) {
    const reference = resolve(process.argv[4]);
    for (const result of main.results) {
      assert.equal(result.c, await readFile(reference + '/' + result.name + '.c', 'utf8'),
        result.name + ': generated C differs from producer reference');
    }
  }
  for (const result of main.results) await writeFile(output + '/' + result.name + '.c', result.c);
  await writeFile(output + '/cases.json', JSON.stringify(profileCases, null, 2) + '\n');
  await writeFile(output + '/results.json', JSON.stringify(main.results.map(({c, ...result}) => result), null, 2) + '\n');
  console.log(JSON.stringify({node: process.version, platform: process.platform, architecture: process.arch,
    main: main.summary, worker: worker.summary}, null, 2));
}
