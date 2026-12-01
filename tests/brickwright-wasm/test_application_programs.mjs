// Execute both pinned or freshly built application images with independent hosts.
// Usage: node test_application_programs.mjs [artifact-root]
import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { readFile } from 'node:fs/promises';
import { resolve, basename } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';
import { spawnSync } from 'node:child_process';
import { runCowgolWasm as sourceRunner } from '../../rt/cgen-wasm/application-host.mjs';
import { qualifyApplications } from './application-scenarios.mjs';

const artifacts = process.argv[2] ? resolve(process.argv[2])
  : fileURLToPath(new URL('./fixtures/cowgol-applications/', import.meta.url));
const targets = ['wasm32-wasi', 'wasm32-brickwright'];
const manifests = [];
for (const target of targets) {
  const manifest = JSON.parse(await readFile(resolve(artifacts, target, 'manifest.json'), 'utf8'));
  assert.equal(manifest.target, target);
  assert.match(manifest.sourceCommit, /^[a-f0-9]{40}$/);
  assert(manifest.files.some(item => item.path === 'program.wasm'));
  if (process.argv[2]) for (const host of ['application-host.mjs', 'application-worker.mjs']) {
    assert(manifest.files.some(item => item.path === host), 'fresh bundle must include ' + host);
  }
  const seen = new Set();
  for (const entry of manifest.files) {
    assert.equal(basename(entry.path), entry.path);
    assert(!seen.has(entry.path));
    seen.add(entry.path);
    const bytes = await readFile(resolve(artifacts, target, entry.path));
    assert.equal(bytes.length, entry.size);
    assert.equal(createHash('sha256').update(bytes).digest('hex'), entry.sha256);
  }
  manifests.push(manifest);
}

let run = sourceRunner;
if (process.argv[2]) {
  const hosts = await Promise.all(targets.map(target => readFile(resolve(artifacts, target, 'application-host.mjs'))));
  assert.deepEqual(hosts[0], hosts[1], 'application bundles must ship the same host');
  assert.deepEqual(hosts[0], await readFile(new URL('../../rt/cgen-wasm/application-host.mjs', import.meta.url)));
  const workers = await Promise.all(targets.map(target => readFile(resolve(artifacts, target, 'application-worker.mjs'))));
  assert.deepEqual(workers[0], workers[1], 'application bundles must ship the same worker owner');
  assert.deepEqual(workers[0], await readFile(new URL('../../rt/cgen-wasm/application-worker.mjs', import.meta.url)));
  ({ runCowgolWasm: run } = await import(pathToFileURL(resolve(artifacts, targets[0], 'application-host.mjs'))));
}
const results = await qualifyApplications(run, target => readFile(resolve(artifacts, target, 'program.wasm')));
for (const result of results) {
  const oracle = spawnSync(process.execPath,
    ['--no-warnings', fileURLToPath(new URL('./run.mjs', import.meta.url)), resolve(artifacts, result.target, 'program.wasm')],
    { encoding: 'utf8', timeout: 10000 });
  assert.ifError(oracle.error);
  assert.equal(oracle.status, 0, oracle.stderr);
  const details = JSON.parse(oracle.stderr.trim());
  assert.equal(oracle.stdout, result.stdout);
  assert.equal(details.status, result.status);
  assert.equal(details.memorySize, result.memorySize);
  assert.deepEqual(details.events, result.events);
}
console.log(JSON.stringify({ artifactRoot: artifacts, sourceCommits: manifests.map(item => item.sourceCommit),
  programs: results.length, portableRuns: 6, independentNodeWasiRuns: 2,
  results: results.map(({ events, ...rest }) => ({ ...rest, callbackEvents: events.length })) }, null, 2));
