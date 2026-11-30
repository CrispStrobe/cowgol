// Node-only adapter used to qualify the platform-independent application host.
import { parentPort } from 'node:worker_threads';
import { readFile } from 'node:fs/promises';
import { runCowgolWasm } from '../../rt/cgen-wasm/application-host.mjs';
import { qualifyApplications } from './application-scenarios.mjs';
import { brickwright, command, textCommand } from './application-fixtures.mjs';

parentPort.once('message', async ({ kind }) => {
  try {
    if (kind === 'applications') {
      const result = await qualifyApplications(runCowgolWasm, target => readFile(
        new URL('./fixtures/cowgol-applications/' + target + '/program.wasm', import.meta.url)));
      parentPort.postMessage({ kind, result });
    } else if (kind === 'loop') {
      const bytes = command([brickwright('canvas_present', 0)], call => [
        call('canvas_present'), 0x03, 0x40, 0x0c, 0, 0x0b,
      ]);
      await runCowgolWasm(bytes, { brickwright: {
        // This handshake proves _start is executing, not merely that the
        // worker loaded or began asynchronous WebAssembly compilation.
        canvas_present() { parentPort.postMessage({ kind: 'entered-guest' }); },
      } });
      throw new Error('infinite guest unexpectedly returned');
    } else if (kind === 'recovery') {
      parentPort.postMessage({ kind, ...await runCowgolWasm(textCommand('worker recovered\n')) });
    } else {
      throw new Error('unknown worker qualification request');
    }
  } catch (error) {
    parentPort.postMessage({ error: String(error?.stack ?? error) });
  } finally {
    // A completed command must not leave the parent waiting for an idle worker.
    // The infinite command cannot reach this point without external termination.
    parentPort.close();
  }
});
