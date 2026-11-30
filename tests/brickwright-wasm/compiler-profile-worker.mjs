import {qualifyCompilerProfiles} from './compiler-profile-scenarios.mjs';
self.onmessage = async ({data}) => {
  try { self.postMessage(await qualifyCompilerProfiles(await import(data.apiUrl))); }
  catch (error) { self.postMessage({error: error.stack || String(error)}); }
};
