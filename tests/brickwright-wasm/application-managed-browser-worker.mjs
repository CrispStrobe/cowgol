const runtime = new URL(self.location.href).searchParams.get('runtime');
const { createCowgolWorkerHandler } = await import(runtime || '../../rt/cgen-wasm/application-worker.mjs');
const handle = createCowgolWorkerHandler({
  postMessage: message => self.postMessage(message),
  createCallbacks(context) {
    let pins = 0;
    return {
      canvas_present() { self.postMessage({ entered: true }); },
      digital_write(pin, value) { pins = pin + value; },
      digital_read() { return pins; },
      print_text(text) { if (text !== context?.expectedText) throw new Error('unexpected worker text'); },
    };
  },
});
self.onmessage = event => handle(event.data);
