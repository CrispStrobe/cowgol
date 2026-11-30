// Dedicated-worker qualification entry point; no historical fixtures are bundled.
import {replayCpmCorpus, sha256} from './replay.mjs';

async function fetchBytes(url) {
  const response = await fetch(url);
  if (!response.ok) throw new Error(`fetch failed (${response.status}): ${url}`);
  return new Uint8Array(await response.arrayBuffer());
}

self.onmessage = async ({data}) => {
  try {
    const {runCpmWasm} = await import(data.hostUrl);
    const wasmBinary = await fetchBytes(data.wasmUrl);
    if (data.kind === 'replay') {
      const manifestBytes = await fetchBytes(data.manifestUrl);
      const manifest = JSON.parse(new TextDecoder().decode(manifestBytes));
      const result = await replayCpmCorpus(manifest, {
        run: runCpmWasm, wasmBinary,
        loadAsset: relative => fetchBytes(new URL(relative, data.assetRoot)),
      });
      result.manifest = {bytes: manifestBytes.length, sha256: await sha256(manifestBytes)};
      self.postMessage({result});
    } else if (data.kind === 'loop') {
      // LD C,2; LD E,'!'; CALL 5; JP 0107. The handshake comes from inside
      // BDOS console output, after the guest has begun executing its program.
      const program = new Uint8Array([0x0e, 2, 0x1e, 0x21, 0xcd, 5, 0, 0xc3, 7, 1]);
      let signalled = false;
      await runCpmWasm(program, {
        wasmBinary, maxSteps: Number.MAX_SAFE_INTEGER,
        onOutput(stream, byte) {
          if (stream !== 'stdout' || byte !== 0x21 || signalled) throw new Error('unexpected loop handshake output');
          signalled = true;
          self.postMessage({ready: true});
        },
      });
      self.postMessage({error: 'infinite CP/M guest unexpectedly returned'});
    } else if (data.kind === 'return') {
      const result = await runCpmWasm(new Uint8Array([0xc9]), {wasmBinary});
      self.postMessage({
        status: result.status, stdout: Array.from(result.stdout), stderr: Array.from(result.stderr),
        files: Object.keys(result.files), steps: result.steps,
      });
    } else {
      throw new Error('unknown CP/M worker qualification command');
    }
  } catch (error) {
    self.postMessage({error: error?.stack || String(error)});
  }
};
