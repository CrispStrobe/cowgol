// SPDX-License-Identifier: BSD-2-Clause
import {readFileSync, readdirSync, writeFileSync} from 'node:fs';
import {join, resolve} from 'node:path';
import {pathToFileURL} from 'node:url';
import {runBbcTube} from '../rt/bbct/tube-host.mjs';
import {compileDiskGuest} from './bbc_tube_disk.mjs';

const [input, output] = process.argv.slice(2);
const board = resolve(process.env.BW_BOARD_ROOT, 'src/w65c02.js');
const {W65C02} = await import(pathToFileURL(board));
const members = new Map(readdirSync(input).map(name => [name, readFileSync(join(input, name))]));
const {stages, products} = compileDiskGuest(W65C02, runBbcTube, members);
for (const [name, data] of products) writeFileSync(join(output, name), data);
process.stdout.write(JSON.stringify(stages.map(({output, ...stage}) => ({
    ...stage, outputHex: Buffer.from(output).toString('hex'),
}))));
