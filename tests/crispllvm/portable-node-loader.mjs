import {readFileSync} from 'node:fs';
import {join, resolve} from 'node:path';
import {pathToFileURL} from 'node:url';
import {openCrispLLVMPackage, sha256} from '../../scripts/compile-crispllvm.mjs';

export async function loadPortableNode(context) {
  const directory = resolve(context.cowgol);
  const manifestBytes = readFileSync(join(directory, 'manifest.json'));
  if (sha256(manifestBytes) !== context.cowgolManifestSha256) throw new Error('Cowgol manifest pin mismatch');
  const manifest = JSON.parse(manifestBytes);
  if (manifest.target !== 'wasm-tools' || manifest.sourceCommit !== context.cowgolSourceCommit || manifest.sourceDirty) {
    throw new Error('Cowgol compiler package source mismatch');
  }
  const files = {};
  for (const row of manifest.files) {
    if (!/^[\w.-]+$/.test(row.path)) throw new Error('unexpected compiler package member');
    const bytes = readFileSync(join(directory, row.path));
    if (bytes.length !== row.size || sha256(bytes) !== row.sha256) throw new Error('Cowgol package mismatch: ' + row.path);
    files[row.path] = bytes;
  }
  const runtimeDirectory = context.developmentRuntime || directory;
  const cowgol = await import(pathToFileURL(join(directory, 'cowgol.mjs')));
  const {compileCowgolWasi} = await import(pathToFileURL(join(runtimeDirectory, 'crispllvm-compiler.mjs')));
  const {createCowgolWasiCompiler, createCowgolWasiCompileHandler} =
    await import(pathToFileURL(join(runtimeDirectory, 'crispllvm-compiler-worker.mjs')));
  const pack = await openCrispLLVMPackage(context.package, context.manifestSha256);
  return {cowgol, adapter: pack.adapter, toolchain: pack.toolchain,
    runtime: JSON.parse(files['runtime.json']), loadWasm: name => files[name + '.wasm'],
    compileCowgolWasi, createCowgolWasiCompiler, createCowgolWasiCompileHandler,
    packageIdentity: {cowgol: {sourceCommit: manifest.sourceCommit, manifestSha256: context.cowgolManifestSha256},
      crispllvm: {version: pack.manifest.version, adapter: pack.manifest.adapter, manifestSha256: pack.manifestSha256}}};
}
