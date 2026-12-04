// SPDX-License-Identifier: BSD-2-Clause
import {BbcTubeVolume} from '../rt/bbct/tube-files.mjs';

/** Execute the three compiler binaries from the checked DFS members. */
export function compileDiskGuest(Cpu, runBbcTube, members) {
    const volume = new BbcTubeVolume(members);
    volume.writeFile('w.bad', new TextEncoder().encode('include "h.cowgol";\rvar ;\r'));
    const stages = [];
    const products = new Map();

    function run(name, tail, key, file, expectedExit = 0) {
        const result = runBbcTube(Cpu, members.get(name), {
            volume, commandTail: tail, maxSteps: 100_000_000,
        });
        if (result.status !== expectedExit) {
            throw new Error(name + ' ' + tail + ': unexpected guest exit ' + result.status +
                '\n' + new TextDecoder().decode(result.output));
        }
        if (expectedExit && (result.errorNumber !== 0 || result.diagnostic !== 'ABEND')) {
            throw new Error('failed source did not take the Cowgol ABEND path');
        }
        const data = volume.readFile(file);
        if (!data?.length) throw new Error(name + ' produced no bytes in ' + file);
        products.set(key, data);
        const stage = {name, tail, exit: result.status, steps: result.steps, output: result.output};
        if (expectedExit) Object.assign(stage, {errorNumber: result.errorNumber, diagnostic: result.diagnostic});
        stages.push(stage);
    }

    run('cowfe', 'w.bad :1.b.test', 'failed-bytecode', ':1.b.test', 1);
    run('cowfe', 'w.source :1.b.test', ':1.b.test', ':1.b.test');
    run('cowbe', ':1.b.test o.test', 'o.test', 'o.test');
    run('cowlink', 'o.cowgol o.test -o :1.s.test', ':1.s.test', ':1.s.test');
    return {stages, products};
}
