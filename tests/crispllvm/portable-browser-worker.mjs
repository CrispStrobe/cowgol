import {loadPortableBrowser} from './portable-browser-loader.mjs';
import {qualifyPortable} from './portable-scenarios.mjs';
import {validatePortableReference} from './portable-reference.mjs';

let handler;
self.onmessage = async ({data}) => {
  if (data.type === 'qualification-start') return;
  if (data.qualification) {
    try {
      const reference = await fetch(data.referenceUrl).then(response => response.json());
      validatePortableReference(reference, data.referenceExpectation);
      const services = await loadPortableBrowser(data.context);
      // The parent changes the browser-context network route to deny/count
      // requests, then acknowledges. No compiler invocation starts earlier.
      const start = new Promise(resolve => {
        const receive = ({data}) => {
          if (data.type !== 'qualification-start') return;
          self.removeEventListener('message', receive); resolve();
        };
        self.addEventListener('message', receive);
      });
      self.postMessage({type: 'qualification-preloaded'});
      await start;
      const report = await qualifyPortable(services, reference, {arithmetic: false, onProgress: async () => {
        if (globalThis.gc) { await new Promise(resolve => setTimeout(resolve, 0)); globalThis.gc(); }
      }});
      self.postMessage({report});
    } catch (error) { self.postMessage({error: error.stack || String(error)}); }
  } else {
    if (!handler) {
      const runtimeBase = new URL(data.context.developmentRuntime || data.context.cowgol, location.href);
      const {createCowgolWasiCompileHandler} = await import(new URL('crispllvm-compiler-worker.mjs', runtimeBase));
      handler = createCowgolWasiCompileHandler({postMessage: (data, transfers) => self.postMessage(data, transfers),
        loadCompiler: async context => {
          const services = await loadPortableBrowser(context);
          self.postMessage({type: 'qualification-ready'});
          return services;
        }});
    }
    await handler(data);
  }
};
