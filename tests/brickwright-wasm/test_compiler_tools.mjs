// Run the actual WebAssembly compiler chain entirely through its virtual FS.
import assert from 'node:assert/strict';
import { readFile, writeFile, mkdir } from 'node:fs/promises';
import { pathToFileURL } from 'node:url';
import { resolve } from 'node:path';

const directory = resolve(process.argv[2] ?? 'dist/brickwright/wasm-tools');
const output = resolve(process.argv[3] ?? '.obj/wasm-tools-test');
await mkdir(output, { recursive: true });
const { compileCowgol, CowgolCompileError } = await import(pathToFileURL(directory + '/cowgol.mjs'));
const runtime = JSON.parse(await readFile(directory + '/runtime.json', 'utf8'));
const binaries = Object.fromEntries(await Promise.all(
  ['cowfe', 'cowbe', 'cowlink'].map(async name => [name, await readFile(directory + '/' + name + '.wasm')])
));
const options = { runtime, loadWasm: name => binaries[name] };
for (const [name, source] of [
  ['hello', 'include "cowgol.coh"; print("Hello from WASM compiler!\\n");'],
  ['array', 'include "cowgol.coh"; include "answer.coh";\n' +
    'var values: uint8[] := {20, 21, 1}; var p := &values[0];\n' +
    'var total: uint8 := 0; var i: uint8 := 0;\n' +
    'while i < 3 loop total := total + [p]; p := @next p; i := i + 1; end loop;\n' +
    'if total != answer then ExitWithError(); end if; print_i8(total); print_nl();'],
]) {
  const result = await compileCowgol(source, {
    ...options, filename: 'nested/main.cow',
    files: { 'nested/answer.coh': 'const answer := 42;\n' },
  });
  assert(result.c.startsWith('#include "cowgol.h"'));
  await writeFile(output + '/' + name + '.c', result.c);
}
await assert.rejects(
  () => compileCowgol('include "cowgol.coh"; this is invalid Cowgol;', options),
  error => error instanceof CowgolCompileError && error.stage === 'cowfe' && error.status !== 0
);
await assert.rejects(
  () => compileCowgol('include "cowgol.coh";', { ...options, filename: '../escape.cow' }),
  /relative paths without traversal/
);
// User-selected source paths must not collide with internal compiler outputs.
const collision = await compileCowgol('include "cowgol.coh"; print("isolated\\n");', {
  ...options, filename: 'program.cob', files: { 'program.coo/notes.txt': 'project file' },
});
assert(collision.c.includes('cmain'));
// A failed compiler instance must not poison the next request.
const recovered = await compileCowgol('include "cowgol.coh"; print("recovered\\n");', options);
assert(recovered.c.includes('cmain'));
console.log('WASM cowfe -> cowbe -> cowlink passed, including MEMFS includes and failure recovery');
