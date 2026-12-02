// SPDX-License-Identifier: BSD-3-Clause
// Explicit opt-in entry point. This file is absent from production packages.
import { compileCowgolCpm as compile } from './cowgol-cpm.mjs';
import createZmacAssembler from './zmac.mjs';
export { CowgolCpmCompileError, CowgolCpmOutputLimitError } from './cowgol-cpm.mjs';

export async function compileCowgolCpm(source, options = {}) {
  if (options === null || typeof options !== 'object' || Array.isArray(options)) {
    throw new TypeError('options must be an object');
  }
  return compile(source, { ...options, referenceAssemblers: { zmac: createZmacAssembler } });
}
