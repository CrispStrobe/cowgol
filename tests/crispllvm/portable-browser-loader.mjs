// Test-only, hash-verifying local HTTP loader. There is no compilation service:
// the server returns immutable package bytes and independent oracle fixtures.
async function digest(bytes) {
  return [...new Uint8Array(await crypto.subtle.digest('SHA-256', bytes))]
    .map(byte => byte.toString(16).padStart(2, '0')).join('');
}
async function read(url) {
  const response = await fetch(url);
  if (!response.ok) throw new Error('package fetch failed: ' + response.status + ' ' + url);
  return new Uint8Array(await response.arrayBuffer());
}
function member(name) {
  if (typeof name !== 'string' || name.startsWith('/') || name.includes('\\') ||
      name.split('/').some(part => !part || part === '.' || part === '..')) throw new Error('invalid package member');
  return name;
}
export async function loadPortableBrowser(context) {
  const cowgolBase = new URL(context.cowgol, location.href);
  const compilerBytes = await read(new URL('manifest.json', cowgolBase));
  if (await digest(compilerBytes) !== context.cowgolManifestSha256) throw new Error('Cowgol manifest pin mismatch');
  const compiler = JSON.parse(new TextDecoder().decode(compilerBytes));
  if (compiler.target !== 'wasm-tools' || compiler.sourceCommit !== context.cowgolSourceCommit || compiler.sourceDirty) {
    throw new Error('Cowgol compiler package source mismatch');
  }
  const files = {};
  await Promise.all(compiler.files.map(async row => {
    const bytes = await read(new URL(member(row.path), cowgolBase));
    if (bytes.length !== row.size || await digest(bytes) !== row.sha256) throw new Error('Cowgol package mismatch: ' + row.path);
    files[row.path] = bytes;
  }));
  const cowgol = await import(new URL('cowgol.mjs', cowgolBase));
  const runtimeBase = new URL(context.developmentRuntime || context.cowgol, location.href);
  const {compileCowgolWasi} = await import(new URL('crispllvm-compiler.mjs', runtimeBase));
  const {createCowgolWasiCompiler, createCowgolWasiCompileHandler} =
    await import(new URL('crispllvm-compiler-worker.mjs', runtimeBase));
  const packageBase = new URL(context.package, location.href);
  const manifestBytes = await read(new URL('manifest.json', packageBase));
  if (await digest(manifestBytes) !== context.manifestSha256) throw new Error('CrispLLVM manifest pin mismatch');
  const manifest = JSON.parse(new TextDecoder().decode(manifestBytes));
  const row = manifest.files.find(file => file.path === 'crispllvm-adapter.js');
  const adapterBytes = await read(new URL('crispllvm-adapter.js', packageBase));
  if (!row || row.bytes !== adapterBytes.length || row.sha256 !== await digest(adapterBytes)) throw new Error('CrispLLVM adapter mismatch');
  const importBytes = async bytes => {
    const url = URL.createObjectURL(new Blob([bytes], {type: 'text/javascript'}));
    try { return await import(url); } finally { URL.revokeObjectURL(url); }
  };
  const adapter = await importBytes(adapterBytes);
  if (adapter.ADAPTER_VERSION !== manifest.adapter) throw new Error('CrispLLVM adapter version mismatch');
  const toolchain = await adapter.loadPackage(manifest, {
    readBytes: path => read(new URL(member(path), packageBase)),
    importFactory: (_path, bytes) => importBytes(bytes),
  });
  return {cowgol, adapter, toolchain, runtime: JSON.parse(new TextDecoder().decode(files['runtime.json'])),
    loadWasm: name => files[name + '.wasm'], compileCowgolWasi, createCowgolWasiCompiler, createCowgolWasiCompileHandler};
}
