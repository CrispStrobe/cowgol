// Test-only dedicated-worker entry point. No parent-thread callback RPC.
import { qualifyApplications } from './application-scenarios.mjs';
import { textCommand, command, brickwright } from './application-fixtures.mjs';
import { qualifyResourceLimits } from './application-resource-scenarios.mjs';

self.onmessage = async ({ data }) => {
  try {
    const { runCowgolWasm } = await import(data.hostUrl);
    if (data.kind === 'resources') {
      self.postMessage({ result: await qualifyResourceLimits(runCowgolWasm) });
    } else if (data.kind === 'loop') {
      // Signal from inside the guest entry point immediately before its loop.
      const loop = command([brickwright('canvas_present', 0)], call => [
        call('canvas_present'), 0x03, 0x40, 0x0c, 0, 0x0b,
      ]);
      await runCowgolWasm(loop, { brickwright: {
        canvas_present() { self.postMessage({ ready: true }); },
      } });
      self.postMessage({ error: 'infinite WASM command unexpectedly returned' });
    } else if (data.kind === 'text') {
      const result = await runCowgolWasm(textCommand('worker recovered\n'));
      self.postMessage({ status: result.status, stdout: Array.from(result.stdout) });
    } else if (data.kind === 'applications') {
      const result = await qualifyApplications(runCowgolWasm, async target => {
        const response = await fetch(new URL(target + '/program.wasm', data.assetRoot));
        if (!response.ok) throw new Error('fixture fetch failed: ' + response.status);
        return new Uint8Array(await response.arrayBuffer());
      });
      self.postMessage({ result });
    } else throw new Error('unknown worker test command');
  } catch (error) {
    self.postMessage({ error: error.stack || String(error) });
  }
};
