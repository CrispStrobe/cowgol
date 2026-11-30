import { parentPort } from 'node:worker_threads';
import { createCowgolWorkerHandler } from '../../rt/cgen-wasm/application-worker.mjs';

const handle = createCowgolWorkerHandler({
  postMessage: message => parentPort.postMessage(message),
  createCallbacks(context) {
    let pins = 0;
    return {
      canvas_present() { parentPort.postMessage({ entered: true }); },
      digital_write(pin, value) { pins = pin + value; },
      digital_read() { return pins; },
      print_text(text) { if (text !== context?.expectedText) throw new Error('unexpected worker text'); },
    };
  },
});
parentPort.on('message', handle);
