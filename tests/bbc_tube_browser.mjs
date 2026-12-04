// Shared entry point for the Playwright page and dedicated module worker.
// SPDX-License-Identifier: BSD-2-Clause
import {runBbcTube} from './tube-host.mjs';
import {NMOS6502} from './nmos6502.js';
import {W65C02} from './w65c02.js';

export async function exercise() {
    const results = {};
    for (const target of ['bbct', 'bbctiny', 'bbct6502']) {
        const Cpu = target === 'bbct6502' ? NMOS6502 : W65C02;
        const cases = {};
        for (const name of ['helloworld', 'argv', 'mandel']) {
            const response = await fetch('./' + target + '/' + name + '.bin');
            if (!response.ok) throw new Error('Missing ' + target + '/' + name);
            const image = new Uint8Array(await response.arrayBuffer());
            const {status, output, steps} = runBbcTube(Cpu, image, {
                commandTail: 'first SECOND'
            });
            if (status !== 0) throw new Error('Guest failed: ' + target + '/' + name);
            cases[name] = {output: Array.from(output), steps};
        }
        const loop = Uint8Array.of(0x4c, 0x00, 0x04);
        try {
            runBbcTube(Cpu, loop, {maxSteps: 20});
            throw new Error('loop unexpectedly returned');
        } catch (error) {
            if (!/instruction limit exceeded/.test(error.message)) throw error;
        }
        // A new guest must read input and return normally after a budget stop.
        const echo = Uint8Array.of(0x20, 0xe0, 0xff, 0x20, 0xee, 0xff, 0x60);
        const {status, output, steps} = runBbcTube(Cpu, echo, {input: Uint8Array.of(0x80)});
        if (status !== 0) throw new Error('recovery failed');
        cases.afterLimit = {output: Array.from(output), steps};
        results[target] = cases;
    }
    return results;
}

if (typeof WorkerGlobalScope !== 'undefined' && self instanceof WorkerGlobalScope) {
    self.onmessage = async () => {
        try {
            self.postMessage({results: await exercise()});
        } catch (error) {
            self.postMessage({error: String(error)});
        }
    };
}
