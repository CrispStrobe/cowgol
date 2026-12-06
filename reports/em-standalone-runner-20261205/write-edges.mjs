import { readFile, writeFile } from 'node:fs/promises';
import { join, resolve } from 'node:path';
import { pathToFileURL } from 'node:url';

const [repo, cowgol, ack, output] = process.argv.slice(2).map(arg => resolve(arg));
const cowgolURL = pathToFileURL(cowgol + '/');
const ackURL = pathToFileURL(ack + '/');
const { compileCowgolEm } = await import(new URL('cowgol-em.mjs', cowgolURL));
const { createCompiler } = await import(new URL('ack.mjs', ackURL));
const filename = 'tests/em/edges.test.cow';
const source = await readFile(join(repo, filename), 'utf8');
const files = { 'tests/_framework.coh': await readFile(join(repo, 'tests/_framework.coh'), 'utf8') };
const runtime = JSON.parse(await readFile(join(cowgol, 'runtime.json'), 'utf8'));
const compiler = createCompiler({ baseURL: ackURL });
try {
  for (const model of ['em44', 'em22']) {
    const { em } = await compileCowgolEm(source, { model, filename, files, runtime, includePaths: ['.'] });
    await writeFile(join(output, model + '.e'), em);
    for (const optimize of [0, 1]) {
      const result = await compiler.compile({ language: 'em', model, runtime: 'c', target: model,
        optimize, files: { 'program.e': em } });
      const stages = result.stages.filter(stage => stage.program.endsWith('/em_opt')).length;
      if (stages !== optimize) throw new Error(model + ': unexpected optimizer stage count');
      await writeFile(join(output, model + '-O' + optimize + '.out'), result.artifact);
    }
  }
} finally {
  compiler.dispose();
}
