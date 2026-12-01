// One bounded, isolated invocation of the already-qualified portable compiler.
// Package identity/hashes and process bounds are checked by inventory.py.
// This does not rebuild the package or execute the resulting CP/M application.
import {readFile, writeFile} from 'node:fs/promises';
import {resolve, join} from 'node:path';
import {pathToFileURL} from 'node:url';

if (process.argv.length !== 5) {
  throw new Error('usage: inventory-generate.mjs PACKAGE REQUEST_JSON OUTPUT_DIR');
}
const [packageRoot, requestPath, outputRoot] = process.argv.slice(2).map(path => resolve(path));
const request = JSON.parse(await readFile(requestPath, 'utf8'));
const source = await readFile(request.sourceFile, 'utf8');
const files = Object.fromEntries(await Promise.all(Object.entries(request.files)
  .map(async ([name, path]) => [name, new Uint8Array(await readFile(path))])));
const runtime = JSON.parse(await readFile(join(packageRoot, 'runtime.json'), 'utf8'));
const {compileCowgolCpm} = await import(pathToFileURL(join(packageRoot, 'cowgol-cpm.mjs')).href);
try {
  const result = await compileCowgolCpm(source, {
    target: 'cpmz80', assembler: 'cowasmz80', filename: request.filename,
    files, runtime, maxOutputBytes: 1024 * 1024, maxArtifactBytes: 4 * 1024 * 1024,
    loadWasm: async name => new Uint8Array(await readFile(join(packageRoot, `${name}.wasm`))),
  });
  await writeFile(join(outputRoot, 'program.asm'), result.assembly);
  await writeFile(join(outputRoot, 'program.com'), result.com);
  await writeFile(join(outputRoot, 'packaged.lst'), result.listing);
  const receipt = {status: 'compiled', filename: request.filename,
    target: result.target, assembler: result.assembler,
    memory: result.memory, layout: result.layout, diagnostics: result.diagnostics,
    guestExecuted: false};
  await writeFile(join(outputRoot, 'compile.json'), JSON.stringify(receipt, null, 2) + '\n');
  process.stdout.write(JSON.stringify({status: 'compiled', bytes: result.com.length}) + '\n');
} catch (error) {
  const receipt = {status: 'rejected', filename: request.filename,
    error: {name: error?.name, message: error?.message, stage: error?.stage,
      status: error?.status, diagnostics: error?.diagnostics}, guestExecuted: false};
  await writeFile(join(outputRoot, 'compile.json'), JSON.stringify(receipt, null, 2) + '\n');
  process.stderr.write(JSON.stringify(receipt) + '\n');
  process.exitCode = 1;
}
