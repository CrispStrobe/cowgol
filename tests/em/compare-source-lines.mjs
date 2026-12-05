// Compare the packaged Wasm compiler with native build-em.py on the debugger fixture.
import assert from 'node:assert/strict';
import { execFileSync } from 'node:child_process';
import { createHash } from 'node:crypto';
import { mkdtemp, readFile, rm } from 'node:fs/promises';
import { tmpdir } from 'node:os';
import { join, resolve } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';

const [directory] = process.argv.slice(2);
if (!directory) throw new Error('usage: node compare-source-lines.mjs PACKAGE');
const base = pathToFileURL(resolve(directory) + '/');
const { compileCowgolEm } = await import(new URL('cowgol-em.mjs', base));
const runtime = JSON.parse(await readFile(new URL('runtime.json', base), 'utf8'));
const loadWasm = name => readFile(new URL(name + '.wasm', base));
const sourceFile = new URL('source-lines.cow', import.meta.url);
const source = await readFile(sourceFile, 'utf8');
const driver = fileURLToPath(new URL('../../scripts/build-em.py', import.meta.url));
const work = await mkdtemp(join(tmpdir(), 'cowgol-em-lines-'));

try {
  for (const model of ['em44', 'em22']) {
    const options = { model, filename: 'source-lines.cow', runtime, loadWasm };
    for (const enabled of [true, false]) {
      const path = join(work, model + '.e');
      execFileSync('python3', [driver, '--model', model, ...(enabled ? ['-g'] : []),
        '-o', path, fileURLToPath(sourceFile)]);
      const native = await readFile(path);
      const { em } = await compileCowgolEm(source, { ...options, sourceLines: enabled });
      assert.ok(native.equals(em), model + ': native and portable modules differ with sourceLines=' + enabled);
      if (!enabled) {
        const plain = await compileCowgolEm(source, options);
        assert.ok(native.equals(plain.em), model + ': default output differs from explicit false');
      }
      const lines = native.toString().split('\n').filter(line => line.trimStart().startsWith('lin '))
        .map(line => Number(line.trim().split(/\s+/)[1]));
      assert.deepEqual(lines, enabled ? [4, 7, 8, 9, 10, 11, 13, 14] : []);
      console.log(JSON.stringify({ model, sourceLines: enabled, lines, bytes: em.length,
        sha256: createHash('sha256').update(em).digest('hex') }));
    }
  }
} finally {
  await rm(work, { recursive: true, force: true });
}
