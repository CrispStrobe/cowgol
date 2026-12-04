// SPDX-License-Identifier: BSD-2-Clause
import assert from 'node:assert/strict';
import {spawnSync} from 'node:child_process';
import {mkdtempSync, rmSync, writeFileSync} from 'node:fs';
import {tmpdir} from 'node:os';
import {join, resolve} from 'node:path';
import test from 'node:test';
import {fileURLToPath, pathToFileURL} from 'node:url';
import {runBbcTube} from '../rt/bbct/tube-host.mjs';

const board = process.env.BW_BOARD_ROOT;
if (!board) throw new Error('BW_BOARD_ROOT must select the pinned bw-board checkout');
const boardModule = name => import(pathToFileURL(resolve(board, 'src', name)));
const {W65C02} = await boardModule('w65c02.js');
const {NMOS6502} = await boardModule('nmos6502.js');
const cli = fileURLToPath(new URL('../scripts/run-bbc-tube.mjs', import.meta.url));

const rts = 0x60;
const jsr = address => [0x20, address & 255, address >> 8];
const wrch = jsr(0xffee);
const rdch = jsr(0xffe0);
const osword = jsr(0xfff1);
const osbyte = jsr(0xfff4);
const sequence = (...instructions) => Uint8Array.from(instructions.flat());
const bytes = (...values) => Uint8Array.from(values);

function stdout(core, program, options) {
    const result = runBbcTube(core, program, options);
    assert.equal(result.status, 0, result.diagnostic);
    assert.ok(Number.isSafeInteger(result.steps) && result.steps > 0);
    return result.output;
}

// JMP ($06FF) fetches the high address byte from $0600 (NMOS) or $0700 (CMOS).
// Both destinations are legitimate routines in this image.
function indirectJumpImage() {
    const image = new Uint8Array(0x126);
    image.set(sequence(
        [0xa9, 0x20, 0x8d, 0xff, 0x06],
        [0xa9, 0x04, 0x8d, 0x00, 0x06],
        [0xa9, 0x05, 0x8d, 0x00, 0x07], [0x6c, 0xff, 0x06],
    ));
    image.set(sequence([0xa9, 0x4e], wrch, rts), 0x20);
    image.set(sequence([0xa9, 0x43], wrch, rts), 0x120);
    return image;
}

test('CPU modes retain their indirect JMP page-boundary semantics', () => {
    const image = indirectJumpImage();
    assert.deepEqual(stdout(NMOS6502, image), bytes(0x4e));
    assert.deepEqual(stdout(W65C02, image), bytes(0x43));
});

for (const [name, core] of [['NMOS6502', NMOS6502], ['W65C02', W65C02]]) {
    test(`${name} leaves MOS entry bytes intact when returning from a service`, () => {
        const image = new Uint8Array(0xa5);
        const readWrch = [0xad, 0xee, 0xff];
        image.set(sequence(
            readWrch, wrch, readWrch, wrch,                // initial RAM at OSWRCH
            [0xa9, 0xa7, 0x8d, 0xee, 0xff],               // STA OSWRCH
            readWrch, wrch, readWrch, wrch,
            [0xa9, 0, 0xa2, 0xa0, 0xa0, 4], osword,       // input to OSWORD's own address
            [0xad, 0xf1, 0xff], wrch, rts,
        ));
        image.set([0xf1, 0xff, 1, 0, 255], 0xa0);
        assert.deepEqual(stdout(core, image, {input: bytes(0x9d, 13)}),
            bytes(0x55, 0x55, 0xa7, 0xa7, 0x9d));
    });

    test(`${name} loads writable code at $0400 and initializes the Tube output vector`, () => {
        // Patch the immediate operand, then take the MOS WRCHV vector via nested calls.
        const image = sequence(
            [0xa9, 0x93, 0x8d, 0x0a, 0x04], jsr(0x0409), rts,
            [0xa9, 0], jsr(0x040f), rts, [0x6c, 0x0e, 0x02],
        );
        assert.deepEqual(stdout(core, image), bytes(0x93));
        assert.equal(image[10], 0);
    });

    test(`${name} keeps byte input, EOF, newlines and raw console writes distinct`, () => {
        const image = sequence(
            ...Array.from({length: 5}, () => [...rdch, ...wrch]),
            [0xa9, 13], jsr(0xffe3), [0xa9, 0xf1], jsr(0xffe3),
            jsr(0xffe7), [0xa9, 13], wrch, rts,
        );
        assert.deepEqual(stdout(core, image, {input: bytes(0, 0x80, 10)}),
            bytes(0, 0x80, 10, 255, 255, 10, 0xf1, 10, 13));
    });

    test(`${name} reports the supported OSBYTE memory values`, () => {
        const image = sequence(...[0x82, 0x83, 0x84].flatMap(reason => [
            [0xa9, reason], osbyte, 0x8a, wrch, 0x98, wrch,
        ]), rts);
        assert.deepEqual(stdout(core, image), bytes(0, 0, 0, 8, 0, 0x80));
    });

    test(`${name} follows the OSARGS command-tail pointer through OSWORD 5`, () => {
        const image = sequence(
            [0xa9, 1, 0xa2, 0x20, 0xa0, 0], jsr(0xffda), // OSARGS -> $20..23
            [0xa9, 5], osword, [0xa5, 0x24], wrch,       // Read and print I/O byte
            [0xc9, 13, 0xf0, 9],                         // BEQ done
            [0xe6, 0x20, 0xd0, 2, 0xe6, 0x21],           // INC pointer (16-bit)
            [0x4c, 0x09, 0x04], rts,
        );
        for (const tail of ['', 'q ÿ', 'a'.repeat(255)]) {
            assert.deepEqual(stdout(core, image, {commandTail: tail}),
                Uint8Array.from(Buffer.from(tail + '\r', 'latin1')));
        }
        assert.throws(() => runBbcTube(core, image, {commandTail: 'a'.repeat(256)}));
        for (const tail of ['x\r', 'x\n', 'x\0']) {
            assert.throws(() => runBbcTube(core, image, {commandTail: tail}));
        }
    });

    test(`${name} stops at a nested MOS BRK with its number and message`, () => {
        const image = sequence([0xa9, 0, ...wrch], jsr(0x0409), rts,
            jsr(0x040d), rts, [0, 37, 0x42, 0x41, 0x44, 0]);
        const failed = runBbcTube(core, image);
        assert.equal(failed.status, 1);
        assert.equal(failed.errorNumber, 37);
        assert.equal(failed.diagnostic, 'BAD');
        assert.deepEqual(failed.output, bytes(0));
        assert.deepEqual(stdout(core, bytes(rts)), bytes());
    });
}

test('OSWORD line input consumes overflow and returns a bounded result at EOF', () => {
    const readLine = [
        0xa9, 0, 0xa2, 0xc0, 0xa0, 4, ...osword, // Block at $04c0, writes to $0600
        0x08, 0x68, 0x29, 1, ...wrch,              // Print returned carry, then Y
        0x98, ...wrch,
    ];
    const emitBuffer = [0xad, 0, 6, ...wrch, 0xad, 1, 6, ...wrch, 0xad, 2, 6, ...wrch];
    const image = new Uint8Array(0xc5);
    image.set(sequence(readLine, emitBuffer, readLine, emitBuffer, readLine, emitBuffer, readLine, rts));
    image.set([0, 6, 3, 0x00, 0xff], 0xc0);
    assert.deepEqual(stdout(W65C02, image, {input: bytes(65, 10, 66, 67, 68, 69, 13, 70)}),
        bytes(0, 2, 65, 13, 0x55, 0, 3, 66, 67, 68, 0, 2, 70, 13, 68, 1, 0));
});

test('limits stop loops and output; failure does not share RAM or input with the next run', () => {
    const loop = bytes(0xa9, 0xab, 0x85, 0x10, 0x4c, 0x04, 0x04);
    assert.throws(() => runBbcTube(W65C02, loop, {maxSteps: 20}), /instruction limit/i);
    const write = sequence([0xa9, 1], wrch, wrch, rts);
    assert.throws(() => runBbcTube(W65C02, write, {maxOutputBytes: 1}), /output limit/i);
    assert.deepEqual(stdout(W65C02, write, {maxOutputBytes: 2}), bytes(1, 1));
    assert.deepEqual(stdout(W65C02, sequence([0xa5, 0x10], wrch, rdch, wrch, rts)),
        bytes(0x55, 255));
});

test('instruction counts include MOS service returns, with exact boundary acceptance', () => {
    const image = sequence([0xa9, 65], wrch, rts); // LDA, JSR, MOS return, outer RTS
    const options = {maxSteps: 4, maxOutputBytes: 1};
    assert.equal(runBbcTube(W65C02, image, options).steps, 4);
    assert.throws(() => runBbcTube(W65C02, image, {...options, maxSteps: 3}), /instruction limit/i);
    assert.deepEqual(stdout(W65C02, bytes(rts), {maxSteps: 1, maxOutputBytes: 0}), bytes());
    assert.throws(() => runBbcTube(W65C02, bytes(rts), {maxSteps: 0}), /instruction limit/i);
});

test('abnormal control transfers and invalid images never count as guest exit', () => {
    for (const opcode of [0xdb, 0xcb]) { // W65C02 STP and WAI
        assert.throws(() => runBbcTube(W65C02, bytes(opcode)), /stopped|waiting/i);
    }
    assert.throws(() => runBbcTube(W65C02, bytes(0x4c, 0xfd, 1)), /outer RTS/i);
    assert.throws(() => runBbcTube(W65C02, bytes()), /image/i);
    const capacity = 0xfe00 - 0x0400;
    const fullImage = new Uint8Array(capacity);
    fullImage[0] = rts;
    assert.deepEqual(stdout(W65C02, fullImage), bytes());
    assert.throws(() => runBbcTube(W65C02, new Uint8Array(capacity + 1)), /image/i);
    for (const invalid of [-1, 1.5, Infinity, NaN, '4']) {
        for (const name of ['maxSteps', 'maxOutputBytes']) {
            assert.throws(() => runBbcTube(W65C02, bytes(rts), {[name]: invalid}), /integer/i);
        }
    }
});

test('unsupported MOS calls fail explicitly and a fresh guest still runs', () => {
    for (const [address, service] of [[0xffce, /OSFIND/i], [0xffd1, /OSGBPB/i],
        [0xffdd, /OSFILE/i], [0xffda, /OSARGS/i], [0xfff1, /OSWORD/i], [0xfff4, /OSBYTE/i]]) {
        assert.throws(() => runBbcTube(W65C02, sequence([0xa9, 0x72], jsr(address), rts)), service);
    }
    assert.throws(() => runBbcTube(W65C02, sequence(jsr(0xfff7), rts)), /fff7/i);
    assert.deepEqual(stdout(W65C02, bytes(rts)), bytes());
});

test('CLI selects all three targets and separates raw output from diagnostics', t => {
    const directory = mkdtempSync(join(tmpdir(), 'bbc-tube-'));
    t.after(() => rmSync(directory, {recursive: true, force: true}));
    const image = join(directory, 'guest');
    const run = (args, input = bytes()) => {
        const result = spawnSync(process.execPath, [cli, ...args, image], {input, timeout: 5000});
        assert.ifError(result.error);
        return result;
    };
    writeFileSync(image, indirectJumpImage());
    for (const [target, expected] of [['bbct', 'C'], ['bbctiny', 'C'], ['bbct6502', 'N']]) {
        const result = run(['--target', target]);
        assert.equal(result.status, 0, result.stderr.toString());
        assert.equal(result.stdout.toString(), expected);
        assert.equal(result.stderr.length, 0);
    }
    writeFileSync(image, sequence(rdch, wrch, rdch, wrch, [0, 3, 69, 0]));
    const guest = run([], bytes(0, 0xe4));
    assert.equal(guest.status, 1);
    assert.deepEqual(guest.stdout, Buffer.from([0, 0xe4]));
    assert.match(guest.stderr.toString(), /BBC MOS error 3: E/);

    writeFileSync(image, bytes(0x4c, 0, 4));
    const limit = run(['--max-steps', '8']);
    assert.notEqual(limit.status, 0);
    assert.equal(limit.stdout.length, 0);
    assert.match(limit.stderr.toString(), /instruction limit/i);
    assert.match(run(['--target', 'bbc']).stderr.toString(), /expected --target/i);
});
