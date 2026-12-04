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

// Python assembles the linked source returned by each browser context. The
// resulting flat binary then comes back to that context for NMOS execution.
export async function dispatch({action, image}) {
    if (action === 'applications') return exercise();
    if (action === 'disk') {
        const {compileDiskGuest} = await import('./tests/bbc_tube_disk.mjs');
        const names = await (await fetch('./disk/members.json')).json();
        const members = new Map();
        for (const name of names) {
            const response = await fetch('./disk/' + name);
            if (!response.ok) throw new Error('Missing DFS member ' + name);
            members.set(name, new Uint8Array(await response.arrayBuffer()));
        }
        const {stages, products} = compileDiskGuest(W65C02, runBbcTube, members);
        return {
            stages: stages.map(stage => ({...stage, output: Array.from(stage.output)})),
            products: Object.fromEntries(Array.from(products, ([k, bytes]) => [k, Array.from(bytes)]))
        };
    }
    if (action === 'final') {
        const {status, output, steps} = runBbcTube(NMOS6502, Uint8Array.from(image));
        if (status !== 0) throw new Error('Compiled guest failed');
        return {output: Array.from(output), steps};
    }
    throw new Error('Unknown browser qualification action');
}

if (typeof WorkerGlobalScope !== 'undefined' && self instanceof WorkerGlobalScope) {
    self.onmessage = async ({data}) => {
        try {
            self.postMessage({results: await dispatch(data)});
        } catch (error) {
            self.postMessage({error: String(error)});
        }
    };
}
