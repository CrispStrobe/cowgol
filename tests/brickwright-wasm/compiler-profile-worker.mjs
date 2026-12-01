import {qualifyCompilerProfiles} from './compiler-profile-scenarios.mjs';
self.onmessage = async ({data}) => {
  try {
    const runtime = await fetch(new URL('./runtime.json', data.apiUrl)).then(response => response.json());
    self.postMessage(await qualifyCompilerProfiles(await import(data.apiUrl), {}, runtime));
  }
  catch (error) { self.postMessage({error: error.stack || String(error)}); }
};
