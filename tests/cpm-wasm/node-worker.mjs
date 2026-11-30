import {parentPort, workerData} from 'node:worker_threads';
import {readFile} from 'node:fs/promises';
import {loadEnvironment, qualify, enteredLoop, recoveredWorker} from './qualification.mjs';

try {
  const environment = await loadEnvironment(workerData.config,
    async url => new Uint8Array(await readFile(new URL(url))));
  if (workerData.kind === 'qualify') parentPort.postMessage({result: await qualify(environment)});
  else if (workerData.kind === 'recover') parentPort.postMessage({result: await recoveredWorker(environment)});
  else if (workerData.kind === 'loop') await enteredLoop(environment, () => parentPort.postMessage({entered: true}));
  else throw new Error('unknown test worker command');
} catch (error) {
  parentPort.postMessage({error: error.stack || String(error)});
}
