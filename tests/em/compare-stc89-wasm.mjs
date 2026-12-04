// Compare the extracted Cowgol package with the independent native board compiler.
import { createHash } from 'node:crypto';
import { readFile } from 'node:fs/promises';
import { basename, resolve } from 'node:path';
import { pathToFileURL } from 'node:url';

const [directory, source, reference] = process.argv.slice(2);
if (!reference) throw new Error('usage: node compare-stc89-wasm.mjs PACKAGE CATALOG.cow NATIVE.e');
const base = pathToFileURL(resolve(directory) + '/');
const { compileCowgolEm } = await import(new URL('cowgol-em.mjs', base));
const runtime = JSON.parse(await readFile(new URL('runtime.json', base), 'utf8'));
const { em } = await compileCowgolEm(await readFile(source, 'utf8'), {
  model: 'em22', target: 'stc89', filename: basename(source), runtime,
  loadWasm: name => readFile(new URL(name + '.wasm', base)),
});
if (!(await readFile(reference)).equals(em)) throw new Error('STC89 catalog EM differs from the native compiler');
console.log(createHash('sha256').update(em).digest('hex'), em.length + ' STC89 catalog EM bytes');
