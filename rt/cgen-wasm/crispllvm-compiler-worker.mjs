// Owned worker lifecycle for the complete Cowgol -> CrispLLVM WASI compiler.
// Node/browser transports and verified package loaders are supplied by callers.
// BSD-2-Clause, like Cowgol.
import {compileCowgolWasi, snapshotCowgolWasiRequest} from './crispllvm-compiler.mjs';

const CHANNEL = 'cowgol-crispllvm-compiler-v1';
let nextId = 0;

function failure(name, code, message) {
  return Object.assign(new Error(message), {name, code});
}

function deadline(value) {
  if (!Number.isInteger(value) || value <= 0 || value > 0x7fffffff) {
    throw new RangeError('timeoutMs must be an integer from 1 to 2147483647');
  }
}

function restoreError(value) {
  const constructors = {TypeError, RangeError, RuntimeError: WebAssembly.RuntimeError,
    CompileError: WebAssembly.CompileError, LinkError: WebAssembly.LinkError};
  const Constructor = Object.hasOwn(constructors, value?.name) ? constructors[value.name] : Error;
  return Object.assign(new Constructor(value?.message || 'Cowgol compiler worker failed'), {
    name: value?.name || 'Error', ...(value?.code ? {code: value.code} : {}),
  });
}

function validResult(result) {
  if (!result || typeof result.ok !== 'boolean' || !Array.isArray(result.diagnostics)) return false;
  if (!result.ok) return result.artifact === null && typeof result.stage === 'string';
  return result.artifact instanceof Uint8Array && result.artifact.length > 0 && result.stage === null &&
    ['sha256', 'sourceSha256', 'cSha256'].every(key => /^[0-9a-f]{64}$/.test(result[key])) &&
    typeof result.c === 'string' && result.contract?.profile === 'embedded-console';
}

/**
 * Own one fresh worker for every source compilation, including package loading.
 * createWorker() returns a browser Worker or Node worker_threads.Worker wired
 * to createCowgolWasiCompileHandler. compile(source, options) accepts the direct
 * API's data-only options plus signal, timeoutMs and structured-cloneable context
 * for the verified package loader. runtime/loadWasm stay inside that worker.
 *
 * A new compile cancels the previous one. Cancellation and the parent-owned
 * deadline terminate the worker; dispose also rejects future requests. The
 * result settles after termination, so disposal/supersession during Node's
 * asynchronous termination cannot publish the completed worker's stale result.
 */
export function createCowgolWasiCompiler({createWorker, timeoutMs = 180000} = {}) {
  if (typeof createWorker !== 'function') throw new TypeError('createWorker must be a function');
  deadline(timeoutMs);
  let active;
  let disposed = false;

  function cancel(message = 'Cowgol compilation cancelled') {
    if (active) active(failure('AbortError', 'COWGOL_CANCELLED', message));
  }

  async function compile(source, options = {}) {
    if (disposed) throw new Error('Cowgol WASI compiler has been disposed');
    if (!options || typeof options !== 'object' || Array.isArray(options)) {
      throw new TypeError('options must be an object');
    }
    const {signal, timeoutMs: requestedTimeout = timeoutMs, context, ...compilerOptions} = options;
    deadline(requestedTimeout);
    if (signal !== undefined && (!signal || typeof signal.aborted !== 'boolean' ||
        typeof signal.addEventListener !== 'function' || typeof signal.removeEventListener !== 'function')) {
      throw new TypeError('signal must be an AbortSignal');
    }
    if (signal?.aborted) throw failure('AbortError', 'COWGOL_CANCELLED', 'Cowgol compilation cancelled');
    // Copy Uint8Array file contents even when backed by SharedArrayBuffer.
    // Structured clone otherwise keeps such editor buffers live in the worker.
    const request = snapshotCowgolWasiRequest(source, compilerOptions, {dataOnly: true});
    cancel('Cowgol compilation superseded by a new request');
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
          if (error?.code === 'COWGOL_CANCELLED' || error?.code === 'COWGOL_TIMEOUT') outcome = {error};
          return;
        }
        terminating = true;
        outcome = {error, result};
        let terminated;
        try { terminated = worker.terminate(); }
        catch (terminationError) { deliver(terminationError); return; }
        Promise.resolve(terminated).then(() => deliver(), deliver);
      };
      const abort = () => finish(failure('AbortError', 'COWGOL_CANCELLED', 'Cowgol compilation cancelled'));
      active = finish;
      subscribe('message', event => {
        const data = browser ? event.data : event;
        if (data?.channel !== CHANNEL || data.id !== id) return;
        if (data.type === 'error') finish(restoreError(data.error));
        else if (data.type === 'result') {
          if (!validResult(data.result)) finish(new TypeError('invalid Cowgol compiler worker result'));
          else finish(null, data.result);
        }
      });
      subscribe('error', event => finish(event instanceof Error ? event : new Error(event.message || 'Cowgol compiler worker error')));
      subscribe('messageerror', () => finish(new Error('Cowgol compiler worker message could not be decoded')));
      if (!browser) subscribe('exit', code => finish(new Error('Cowgol compiler worker exited before result: ' + code)));
      signal?.addEventListener('abort', abort, {once: true});
      timer = setTimeout(() => finish(failure('TimeoutError', 'COWGOL_TIMEOUT',
        'Cowgol compiler deadline exceeded (' + requestedTimeout + ' ms)')), requestedTimeout);
      // The factory can synchronously trigger an already-registered signal.
      if (signal?.aborted) abort();
      if (!terminating) {
        try { worker.postMessage({channel: CHANNEL, type: 'compile', id, ...request, context}); }
        catch (error) { finish(error); }
      }
    });
  }

  return Object.freeze({compile, cancel, dispose() {disposed = true; cancel('Cowgol WASI compiler disposed');}});
}

/**
 * Create the worker-side single-request handler. Bind postMessage to the worker
 * transport and pass message data directly to the returned function.
 * loadCompiler(context) must verify/load packages inside this worker and return
 * {cowgol, adapter, toolchain, runtime?, loadWasm?}. No package URL, JavaScript
 * module or native service is selected implicitly by this module.
 */
export function createCowgolWasiCompileHandler({postMessage, loadCompiler} = {}) {
  if (typeof postMessage !== 'function' || typeof loadCompiler !== 'function') {
    throw new TypeError('postMessage and loadCompiler must be functions');
  }
  let used = false;
  return async data => {
    if (data?.channel !== CHANNEL || data.type !== 'compile' || used) return;
    used = true;
    const reply = {channel: CHANNEL, id: data.id};
    try {
      const request = snapshotCowgolWasiRequest(data.source, data.options, {dataOnly: true});
      const loaded = await loadCompiler(data.context);
      const result = await compileCowgolWasi(loaded?.cowgol, loaded?.adapter, loaded?.toolchain,
        request.source, {...request.options, runtime: loaded?.runtime, loadWasm: loaded?.loadWasm});
      postMessage({...reply, type: 'result', result});
    } catch (error) {
      postMessage({...reply, type: 'error', error: {
        name: error?.name || 'Error', message: String(error?.message ?? error), code: error?.code,
      }});
    }
  };
}
