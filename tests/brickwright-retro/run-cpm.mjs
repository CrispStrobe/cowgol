// Load a real COM from the pinned Brickwright CP/M disk through its CCP.
// Both native 8080-compatible and Z80 programs execute on its actual Z80 core.
import assert from 'node:assert/strict';
import {readFileSync} from 'node:fs';
import {resolve, join} from 'node:path';
import {pathToFileURL} from 'node:url';

const root = process.env.BW_BOARD_ROOT;
assert.ok(root, 'BW_BOARD_ROOT must point at the bw-board checkout pinned in CI');
const board = resolve(root);
const {Z80Machine, CPM64K} = await import(pathToFileURL(join(board, 'src/z80-machine.js')));
const {createCpmSystem, CCP} = await import(pathToFileURL(join(board, 'src/cpm-system.js')));
assert.equal(CCP, 0xe400, 'the compiler static TPA bound must match this machine');
const files = {'COWGOL.COM': new Uint8Array(readFileSync(process.argv[2]))};
let output = '';
const system = createCpmSystem({
    ccpBdos: new Uint8Array(readFileSync(join(board, 'roms/cpm/cpm22-64k.bin'))),
    bios: new Uint8Array(readFileSync(join(board, 'roms/cpm/bios.bin'))),
    files, Z80Machine, CPM64K,
    onSerial: byte => { output += String.fromCharCode(byte); }
});

function untilPrompt(start, budget) {
    for (let step = 0; step < budget; step++) {
        if (output.indexOf('A>', start) >= 0) return step;
        system.step();
    }
    throw new Error(`CP/M did not return to A> within ${budget} steps; output: ${JSON.stringify(output)}`);
}

const bootSteps = untilPrompt(0, 60_000_000);
const mark = output.length;
system.sendText('COWGOL\r');
const runSteps = untilPrompt(mark, 80_000_000);
process.stdout.write(JSON.stringify({bootSteps, runSteps, output: output.slice(mark).replaceAll('\r', '')}) + '\n');
