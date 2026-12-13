import {parentPort, workerData} from 'node:worker_threads';
import {pathToFileURL} from 'node:url';
import {join} from 'node:path';
import {loadPortableNode} from './portable-node-loader.mjs';
import {qualifyPortable} from './portable-scenarios.mjs';
import {validatePortableReference} from './portable-reference.mjs';

if (workerData?.qualification) {
  try {
    validatePortableReference(workerData.reference, workerData.referenceExpectation);
    const services = await loadPortableNode(workerData.context);
    const report = await qualifyPortable(services, workerData.reference, {onProgress: async () => {
      if (globalThis.gc) { await new Promise(resolve => setTimeout(resolve, 0)); globalThis.gc(); }
    }});
    parentPort.postMessage({report});
  } catch (error) { parentPort.postMessage({error: error.stack}); }
} else {
  const directory = workerData.runtimeDirectory;
  const {createCowgolWasiCompileHandler} = await import(pathToFileURL(join(directory, 'crispllvm-compiler-worker.mjs')));
  const handle = createCowgolWasiCompileHandler({postMessage: (data, transfers) => parentPort.postMessage(data, transfers),
    loadCompiler: async context => {
      const services = await loadPortableNode(context);
      parentPort.postMessage({type: 'qualification-ready'});
      return services;
    }});
  parentPort.on('message', data => { void handle(data); });
}
