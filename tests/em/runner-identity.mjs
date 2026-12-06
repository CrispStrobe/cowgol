// ACK returns the identities it loaded inside its interpreter worker.
export function checkRunnerResult(result, model, identity) {
  if (result.model !== model || result.target !== model ||
      result.source?.revision !== identity.sourceCommit || result.source?.dirty !== false ||
      result.manifestSha256 !== identity.manifestSha256 ||
      result.runner?.moduleSha256 !== identity.moduleSha256 || result.runner?.wasmSha256 !== identity.wasmSha256) {
    throw new Error(model + ': execution did not use the verified standalone EM runner');
  }
}
