import { parentPort, workerData } from 'node:worker_threads';
import { readFile } from 'node:fs/promises';
import path from 'node:path';
import { pathToFileURL } from 'node:url';

try {
  const { bundle, program, options, entered } = workerData;
  const { runCpmWasm } = await import(pathToFileURL(path.join(bundle, 'cpm-host.mjs')));
  const wasmBinary = await readFile(path.join(bundle, 'cpmemu.wasm'));
  let signalled = false;
  const result = await runCpmWasm(program, { ...options, wasmBinary,
    onOutput: entered ? (stream, byte) => {
      if (stream === 'stdout' && !signalled) { signalled = true; parentPort.postMessage({ entered: true, byte }); }
    } : undefined,
  });
  parentPort.postMessage(result);
} catch (error) {
  parentPort.postMessage({ error: error?.stack ?? String(error) });
}
