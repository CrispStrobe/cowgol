// Owned worker lifecycle for Cowgol command modules. BSD-2-Clause.
// Node and browser transports are supplied by the embedding application.
import { runCowgolWasm, CowgolResourceLimitError } from './application-host.mjs';

const CHANNEL = 'cowgol-application-v1';
let nextId = 0;

function failure(name, code, message) {
  return Object.assign(new Error(message), { name, code });
}

function deadline(value) {
  if (!Number.isInteger(value) || value <= 0 || value > 0x7fffffff) {
    throw new RangeError('timeoutMs must be an integer from 1 to 2147483647');
  }
  return value;
}

function restoreError(value) {
  if (value?.code === 'COWGOL_RESOURCE_LIMIT') {
    return new CowgolResourceLimitError(value.resource, value.limit, value.used, value.requested);
  }
  const constructors = { TypeError, RangeError, RuntimeError: WebAssembly.RuntimeError,
    CompileError: WebAssembly.CompileError, LinkError: WebAssembly.LinkError };
  const Constructor = Object.hasOwn(constructors, value?.name) ? constructors[value.name] : Error;
  return Object.assign(new Constructor(value?.message || 'Cowgol worker failed'), {
    name: value?.name || 'Error', ...(value?.code ? { code: value.code } : {}),
  });
}

/**
 * Own one fresh worker for every run. createWorker() returns a browser Worker
 * or Node worker_threads.Worker configured with createCowgolWorkerHandler.
 * run(source, options) accepts the host's data-only options plus signal,
 * timeoutMs and context (structured-cloneable callback configuration).
 * Brickwright functions belong in the worker's createCallbacks factory.
 *
 * A new run cancels the previous run. cancel() and dispose() terminate the
 * executing worker; dispose() also rejects future runs. The parent owns the
 * deadline, including worker startup/compilation, so a guest loop cannot block
 * it. Results are delivered only once and only after termination is requested.
 * No callback RPC or streamed partial output crosses this protocol.
 */
export function createCowgolWorkerRunner({ createWorker, timeoutMs = 10000 } = {}) {
  if (typeof createWorker !== 'function') throw new TypeError('createWorker must be a function');
  deadline(timeoutMs);
  let active;
  let disposed = false;

  function cancel(message = 'Cowgol execution cancelled') {
    if (active) active(failure('AbortError', 'COWGOL_CANCELLED', message));
  }

  async function run(source, options = {}) {
    if (disposed) throw new Error('Cowgol worker runner has been disposed');
    if (!options || typeof options !== 'object' || Array.isArray(options)) {
      throw new TypeError('options must be an object');
    }
    const { signal, timeoutMs: requestedTimeout = timeoutMs, context, ...hostOptions } = options;
    deadline(requestedTimeout);
    if (Object.hasOwn(hostOptions, 'brickwright')) {
      throw new TypeError('Brickwright callbacks must be created inside the worker');
    }
    if (signal !== undefined && (!signal || typeof signal.aborted !== 'boolean' ||
        typeof signal.addEventListener !== 'function' || typeof signal.removeEventListener !== 'function')) {
      throw new TypeError('signal must be an AbortSignal');
    }
    if (signal?.aborted) throw failure('AbortError', 'COWGOL_CANCELLED', 'Cowgol execution cancelled');
    // postMessage copies ordinary buffers, but views of SharedArrayBuffer
    // otherwise remain shared until the worker reaches the host's own copy.
    // Match runCowgolWasm's snapshot-at-call contract in the parent as well.
    if (source instanceof ArrayBuffer || ArrayBuffer.isView(source)) {
      const bytes = source instanceof ArrayBuffer ? new Uint8Array(source)
        : new Uint8Array(source.buffer, source.byteOffset, source.byteLength);
      source = new Uint8Array(bytes);
    }
    if (hostOptions.stdin instanceof Uint8Array) hostOptions.stdin = new Uint8Array(hostOptions.stdin);
    cancel('Cowgol execution superseded by a new run');
    const worker = createWorker();
    if (!worker || typeof worker.postMessage !== 'function' || typeof worker.terminate !== 'function') {
      throw new TypeError('createWorker must return a dedicated Worker');
    }
    const browser = typeof worker.addEventListener === 'function';
    if (!browser && (typeof worker.on !== 'function' || typeof worker.off !== 'function')) {
      worker.terminate();
      throw new TypeError('Worker must provide browser or Node event listeners');
    }
    const id = ++nextId;
    return new Promise((resolve, reject) => {
      let settled = false, terminating = false;
      let outcome;
      let timer;
      const removers = [];
      const subscribe = (name, fn) => {
        if (browser) {
          worker.addEventListener(name, fn);
          removers.push(() => worker.removeEventListener(name, fn));
        } else {
          worker.on(name, fn);
          removers.push(() => worker.off(name, fn));
        }
      };
      const deliver = terminationError => {
        if (settled) return;
        settled = true;
        clearTimeout(timer);
        for (const remove of removers) remove();
        signal?.removeEventListener('abort', abort);
        if (active === finish) active = undefined;
        const error = outcome.error || terminationError;
        if (error) reject(error); else resolve(outcome.result);
      };
      const finish = (error, result) => {
        if (settled) return;
        if (terminating) {
          // Keep the request cancellable until its result is actually delivered.
          // Node termination is asynchronous; disposal or replacement during
          // that interval must suppress the completed worker's stale result.
          if (error?.code === 'COWGOL_CANCELLED' || error?.code === 'COWGOL_TIMEOUT') outcome = { error };
          return;
        }
        terminating = true;
        outcome = { error, result };
        let terminated;
        try { terminated = worker.terminate(); }
        catch (terminationError) { deliver(terminationError); return; }
        Promise.resolve(terminated).then(() => deliver(), deliver);
      };
      const abort = () => finish(failure('AbortError', 'COWGOL_CANCELLED', 'Cowgol execution cancelled'));
      active = finish;
      subscribe('message', event => {
        const data = browser ? event.data : event;
        if (data?.channel !== CHANNEL || data.id !== id) return;
        if (data.type === 'error') finish(restoreError(data.error));
        else if (data.type === 'result') {
          const result = data.result;
          if (!result || !Number.isInteger(result.status) || result.status < 0 || result.status > 0xffffffff ||
              !(result.stdout instanceof Uint8Array) || !(result.stderr instanceof Uint8Array) ||
              !Number.isInteger(result.memorySize) || result.memorySize <= 0) {
            finish(new TypeError('invalid Cowgol worker result'));
          } else finish(null, result);
        }
      });
      subscribe('error', event => finish(event instanceof Error ? event : new Error(event.message || 'Cowgol worker error')));
      subscribe('messageerror', () => finish(new Error('Cowgol worker message could not be decoded')));
      if (!browser) subscribe('exit', code => finish(new Error('Cowgol worker exited before result: ' + code)));
      signal?.addEventListener('abort', abort, { once: true });
      timer = setTimeout(() => finish(failure('TimeoutError', 'COWGOL_TIMEOUT',
        'Cowgol worker deadline exceeded (' + requestedTimeout + ' ms)')), requestedTimeout);
      // Recheck after listener installation, including custom factory hooks.
      if (signal?.aborted) abort();
      if (!terminating) {
        try { worker.postMessage({ channel: CHANNEL, type: 'run', id, source, options: hostOptions, context }); }
        catch (error) { finish(error); }
      }
    });
  }

  return Object.freeze({ run, cancel, dispose() { disposed = true; cancel('Cowgol worker runner disposed'); } });
}

/**
 * Create the worker-side single-request handler. Pass received message data
 * directly to it; bind postMessage to the worker's transport. createCallbacks
 * runs in this worker and must return synchronous typed Brickwright callbacks.
 * Each runner request uses a new worker, so callback state is fresh as well.
 */
export function createCowgolWorkerHandler({ postMessage, createCallbacks = () => ({}) } = {}) {
  if (typeof postMessage !== 'function' || typeof createCallbacks !== 'function') {
    throw new TypeError('postMessage and createCallbacks must be functions');
  }
  let used = false;
  return async data => {
    if (data?.channel !== CHANNEL || data.type !== 'run') return;
    if (used) return;
    used = true;
    const reply = { channel: CHANNEL, id: data.id };
    try {
      const callbacks = createCallbacks(data.context);
      if (callbacks && typeof callbacks.then === 'function') {
        Promise.resolve(callbacks).catch(() => {});
        throw new TypeError('createCallbacks must return synchronously');
      }
      const result = await runCowgolWasm(data.source, { ...data.options, brickwright: callbacks });
      postMessage({ ...reply, type: 'result', result });
    } catch (error) {
      postMessage({ ...reply, type: 'error', error: {
        name: error?.name || 'Error', message: String(error?.message ?? error),
        code: error?.code, resource: error?.resource, limit: error?.limit,
        used: error?.used, requested: error?.requested,
      } });
    }
  };
}
