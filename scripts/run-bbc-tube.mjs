// SPDX-License-Identifier: BSD-2-Clause
import {readFileSync} from 'node:fs';
import {resolve} from 'node:path';
import {pathToFileURL} from 'node:url';
import {parseArgs} from 'node:util';
import {runBbcTube} from '../rt/bbct/tube-host.mjs';

const usage = `Usage: node scripts/run-bbc-tube.mjs [options] image
  --target bbct|bbctiny|bbct6502  Compiler target that produced the image (default: bbct)
  --command-tail TEXT            BBC command tail (default: empty)
  --max-steps COUNT              Guest instruction budget, including MOS returns (default: 20000000)
  --max-output-bytes COUNT       Maximum guest output in bytes
  --help                         Show this help

Set BW_BOARD_ROOT to the pinned bw-board checkout. Pipe input bytes to stdin;
an interactive terminal supplies EOF. Raw guest bytes are written to stdout.`;

async function main() {
    const {values, positionals} = parseArgs({
        options: {
            target: {type: 'string', default: 'bbct'},
            'command-tail': {type: 'string', default: ''},
            'max-steps': {type: 'string'},
            'max-output-bytes': {type: 'string'},
            help: {type: 'boolean'},
        },
        allowPositionals: true,
    });
    if (values.help) {
        console.log(usage);
        return;
    }
    if (positionals.length !== 1) throw new Error(usage);
    if (!['bbct', 'bbctiny', 'bbct6502'].includes(values.target)) {
        throw new Error('expected --target bbct, bbctiny, or bbct6502');
    }
    const options = {commandTail: values['command-tail']};
    for (const [flag, name] of [['max-steps', 'maxSteps'], ['max-output-bytes', 'maxOutputBytes']]) {
        if (values[flag] !== undefined) {
            if (!/^\d+$/.test(values[flag]) || !Number.isSafeInteger(Number(values[flag]))) {
                throw new Error(`--${flag} requires a nonnegative integer`);
            }
            options[name] = Number(values[flag]);
        }
    }

    const board = process.env.BW_BOARD_ROOT;
    if (!board) throw new Error('BW_BOARD_ROOT must select the pinned bw-board checkout');
    const nmos = values.target === 'bbct6502';
    const core = await import(pathToFileURL(resolve(board, 'src', nmos ? 'nmos6502.js' : 'w65c02.js')));
    const image = readFileSync(positionals[0]);
    options.input = process.stdin.isTTY ? new Uint8Array() : readFileSync(0);
    const result = runBbcTube(nmos ? core.NMOS6502 : core.W65C02, image, options);
    process.stdout.write(result.output);
    if (result.status !== 0) {
        console.error(`BBC MOS error ${result.errorNumber}: ${result.diagnostic}`);
    }
    process.exitCode = result.status;
}

try {
    await main();
} catch (error) {
    console.error(`run-bbc-tube: ${error.message}`);
    process.exitCode = 1;
}
