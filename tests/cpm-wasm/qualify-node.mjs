#!/usr/bin/env node
import assert from 'node:assert/strict';
import {readFile, writeFile, mkdir} from 'node:fs/promises';
import {dirname, resolve, sep} from 'node:path';
import {pathToFileURL} from 'node:url';
import {Worker} from 'node:worker_threads';
import {loadEnvironment, qualify} from './qualification.mjs';

const [bundle, board, manifest, output, packageVariant = 'production'] = process.argv.slice(2);
assert(bundle && board && manifest && output,
  'usage: qualify-node.mjs BUNDLE BW_BOARD NATIVE_MANIFEST OUTPUT_JSON');
assert(['production', 'reference'].includes(packageVariant), 'invalid package variant');
const config = {
  packageVariant,
  bundleUrl: pathToFileURL(resolve(bundle) + sep).href,
  boardUrl: pathToFileURL(resolve(board) + sep).href,
  manifestUrl: pathToFileURL(resolve(manifest)).href,
};
const workerUrl = new URL('./node-worker.mjs', import.meta.url);

function inWorker(kind) {
  return new Promise((resolve, reject) => {
    const worker = new Worker(workerUrl, {workerData: {kind, config}});
    const timeout = setTimeout(() => finish(new Error('CP/M compiler worker deadline')), 60000);
    let settled = false;
    function finish(error, result) {
      if (settled) return;
      settled = true;
      clearTimeout(timeout);
      void worker.terminate();
      if (error) reject(error); else resolve(result);
    }
    worker.on('error', error => finish(error));
    worker.on('exit', status => {if (!settled) finish(new Error(`worker exited ${status} without a result`));});
    worker.on('message', data => finish(data.error ? new Error(data.error) : null, data.result));
  });
}

const originalExitCode = process.exitCode;
const environment = await loadEnvironment(config, async url => new Uint8Array(await readFile(new URL(url))));
const main = await qualify(environment);
assert.equal(process.exitCode, originalExitCode, 'guest compiler failures changed the Node host exitCode');
const worker = await inWorker('qualify');
assert.deepEqual(worker, main, 'main/worker execution receipts differ');
let heartbeatTicks = 0;
await new Promise((resolve, reject) => {
  const worker = new Worker(workerUrl, {workerData: {kind: 'loop', config}});
  let entered = false;
  let stop, heartbeat;
  let settled = false;
  const deadline = setTimeout(() => finish(new Error('loop guest did not start')), 30000);
  async function finish(error) {
    if (settled) return;
    settled = true;
    clearTimeout(deadline); clearTimeout(stop); clearInterval(heartbeat);
    await worker.terminate();
    if (error) reject(error); else resolve();
  }
  worker.on('error', error => void finish(error));
  worker.on('exit', status => {
    if (!settled) void finish(new Error(`loop worker exited ${status} before cancellation`));
  });
  worker.on('message', data => {
    if (data.error || data.entered !== true || entered) {
      void finish(new Error(data.error || 'invalid entered-guest handshake'));
      return;
    }
    entered = true;
    heartbeat = setInterval(() => {++heartbeatTicks;}, 10);
    stop = setTimeout(() => void finish(heartbeatTicks > 0 ? null : new Error('parent event loop was blocked')), 120);
  });
});
const recovered = await inWorker('recover');
assert.equal(recovered.stdout, '42\r\n');
const receipt = {schemaVersion: 1, environment: 'node', version: process.version,
  platform: process.platform, architecture: process.arch,
  mainRuns: main.executions, workerRuns: worker.executions,
  mainWorkerReceiptsEqual: true, parentResponsive: heartbeatTicks > 0, heartbeatTicks,
  guestEnteredLoop: true, workerTerminated: true, freshWorkerPassed: true,
  hostExitCodePreserved: process.exitCode === originalExitCode, main, worker, recovered};
await mkdir(dirname(resolve(output)), {recursive: true});
await writeFile(output, JSON.stringify(receipt, null, 2) + '\n');
console.log(JSON.stringify(Object.fromEntries(Object.entries(receipt).filter(([name]) =>
  !['main', 'worker', 'recovered'].includes(name))), null, 2));
