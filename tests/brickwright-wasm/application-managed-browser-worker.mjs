const runtime = new URL(self.location.href).searchParams.get('runtime');
// Install the listener synchronously: top-level await before onmessage loses
// requests delivered while a dynamically selected packaged runtime is loading.
const handler = import(runtime || '../../rt/cgen-wasm/application-worker.mjs').then(({ createCowgolWorkerHandler }) => createCowgolWorkerHandler({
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
}));
self.onmessage = event => handler.then(handle => handle(event.data));
