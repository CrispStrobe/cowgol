import {loadEnvironment, qualify, enteredLoop, recoveredWorker} from './qualification.mjs';

self.onmessage = async ({data}) => {
  try {
    const environment = await loadEnvironment(data.config);
    if (data.kind === 'qualify') self.postMessage({result: await qualify(environment)});
    else if (data.kind === 'recover') self.postMessage({result: await recoveredWorker(environment)});
    else if (data.kind === 'loop') await enteredLoop(environment, () => self.postMessage({entered: true}));
    else throw new Error('unknown test worker command');
  } catch (error) {
    self.postMessage({error: error.stack || String(error)});
  }
};
