import { parentPort, workerData } from 'node:worker_threads';

const handler = import(workerData?.runtimeUrl || '../../rt/cgen-wasm/application-worker.mjs').then(({ createCowgolWorkerHandler }) => createCowgolWorkerHandler({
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
}));
parentPort.on('message', data => handler.then(handle => handle(data)));
