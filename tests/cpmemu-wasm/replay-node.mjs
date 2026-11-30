#!/usr/bin/env node
import {mkdir, readFile, writeFile} from 'node:fs/promises';
import path from 'node:path';
import {pathToFileURL} from 'node:url';
import {replayCpmCorpus, sha256} from './replay.mjs';

const [bundleArgument, manifestArgument, reportArgument, ...extra] = process.argv.slice(2);
if (!bundleArgument || !manifestArgument || extra.length) {
  console.error('Usage: node replay-node.mjs BUNDLE_DIR MANIFEST_JSON [REPORT_JSON]');
  process.exitCode = 2;
} else {
  try {
    const bundle = path.resolve(bundleArgument);
    const manifestPath = path.resolve(manifestArgument);
    const manifestBytes = await readFile(manifestPath);
    const manifest = JSON.parse(manifestBytes.toString('utf8'));
    const {runCpmWasm} = await import(pathToFileURL(path.join(bundle, 'cpm-host.mjs')).href);
    const wasmBinary = await readFile(path.join(bundle, 'cpmemu.wasm'));
    const result = await replayCpmCorpus(manifest, {
      run: runCpmWasm,
      loadAsset: relative => readFile(path.join(path.dirname(manifestPath), relative)),
      wasmBinary,
    });
    result.manifest = {bytes: manifestBytes.length, sha256: await sha256(manifestBytes)};
    result.environment = {runtime: 'Node', version: process.version, platform: process.platform, architecture: process.arch};
    const report = `${JSON.stringify(result, null, 2)}\n`;
    if (reportArgument) {
      const reportPath = path.resolve(reportArgument);
      await mkdir(path.dirname(reportPath), {recursive: true});
      await writeFile(reportPath, report);
    }
    console.log(JSON.stringify({
      executions: result.executions,
      positiveCasesPassed: result.positiveCasesPassed,
      negativeControlsDetected: result.negativeControlsDetected,
      verifiedAssets: result.verifiedAssets,
      allNativeReferencesMatch: result.allNativeReferencesMatch,
      report: reportArgument ? path.resolve(reportArgument) : undefined,
    }, null, 2));
    if (!reportArgument) console.log(report);
  } catch (error) {
    console.error(error.stack || String(error));
    process.exitCode = 1;
  }
}
