import { createHash } from 'node:crypto';
import assert from 'node:assert/strict';
import { readFile } from 'node:fs/promises';
import { resolve, sep } from 'node:path';
import { pathToFileURL } from 'node:url';

const sourceCommit = '1f76d460effc490250c2af273e36cae031c06471';
const archiveHash = 'eed9ddd19cc378295676ab2d8e80c87228c8d95db0665fea5611932859214366';
const directory = resolve(process.argv[2] ?? '.');
const baseURL = pathToFileURL(resolve(directory, 'package') + sep);
const sha256 = bytes => createHash('sha256').update(bytes).digest('hex');
const read = name => readFile(resolve(directory, name));

const archive = await read('ack-wasm.zip');
assert.equal(sha256(archive), archiveHash, 'public ACK archive digest');
const fixtureNames = ['mixed22.e', 'mixed44.e', 'mixed_c.c', 'mixed.stdout'];
const fixtures = Object.fromEntries(await Promise.all(fixtureNames.map(async name => [name, await read(name)])));
const { createCompiler } = await import(new URL('ack.mjs', baseURL));
const { createEmRunner } = await import(new URL('em.mjs', baseURL));
const runs = [];
for (const model of ['em22', 'em44']) {
  const source = `mixed${model.slice(2)}.e`;
  for (const requested of ['omitted', 0, 1]) {
    const compiler = createCompiler({ baseURL, timeoutMs: 120000 });
    const runner = createEmRunner({ baseURL, timeoutMs: 60000 });
    try {
      const build = await compiler.compile({
        language: 'em', model, runtime: 'c', target: model,
        ...(requested === 'omitted' ? {} : { optimize: requested }),
        files: { [source]: fixtures[source], 'mixed_c.c': fixtures['mixed_c.c'] },
        entrypoints: [source, 'mixed_c.c'],
      });
      const guest = await runner.run({ artifact: build.artifact });
      assert.equal(guest.exitCode, 42);
      assert.deepEqual(Buffer.from(guest.stdout), fixtures['mixed.stdout']);
      assert.equal(guest.stderr.length, 0);
      runs.push({
        model, requested,
        optimizerPrograms: build.stages.map(stage => stage.program).filter(path => path.endsWith('/em_opt')),
        imageSha256: sha256(build.artifact),
        guestExit: guest.exitCode,
        stdout: Buffer.from(guest.stdout).toString('latin1'),
        stderr: Buffer.from(guest.stderr).toString('latin1'),
      });
    } finally {
      runner.dispose();
      compiler.dispose();
    }
  }
}

const result = {
  sourceCommit,
  release: `https://github.com/CrispStrobe/ack/releases/tag/brickwright-wasm-${sourceCommit}`,
  archiveBytes: archive.length,
  archiveSha256: archiveHash,
  manifestSha256: sha256(await read('package/manifest.json')),
  node: process.version,
  fixtureSha256: Object.fromEntries(fixtureNames.map(name => [name, sha256(fixtures[name])])),
  runs,
};
console.log(JSON.stringify(result, null, 2));
