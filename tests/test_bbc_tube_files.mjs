// SPDX-License-Identifier: BSD-2-Clause
import assert from 'node:assert/strict';
import {resolve} from 'node:path';
import test from 'node:test';
import {pathToFileURL} from 'node:url';
import {runBbcTube} from '../rt/bbct/tube-host.mjs';
import {BbcTubeVolume} from '../rt/bbct/tube-files.mjs';

const board = process.env.BW_BOARD_ROOT;
if (!board) throw new Error('BW_BOARD_ROOT must select the pinned bw-board checkout');
const {W65C02} = await import(pathToFileURL(resolve(board, 'src/w65c02.js')));
const {NMOS6502} = await import(pathToFileURL(resolve(board, 'src/nmos6502.js')));

const ENTRY = 0x0400, NAME = 0x0a00, BLOCK = 0x0b00, BUFFER = 0x0c00;
const bytes = (...values) => Uint8Array.from(values);
const word = address => [address & 255, address >> 8];
const jsr = address => [0x20, ...word(address)];
const wrch = jsr(0xffee);
const mos = (reason, x, y, address) => [0xa9, reason, 0xa2, x, 0xa0, y, ...jsr(address)];
const open = (mode, address = NAME) => mos(mode, ...word(address), 0xffce);
const close = handle => mos(0, 0, handle, 0xffce);
const transfer = (reason, block = BLOCK) => mos(reason, ...word(block), 0xffd1);
const extent = handle => mos(2, 0x40, handle, 0xffda);
const saveHandle = [0x8d, ...word(BLOCK)];
const printCarry = [0x08, 0x68, 0x29, 1, ...wrch]; // PHP, PLA, AND, OSWRCH
const printBytes = (start, length) => Array.from({length},
    (_, i) => [0xad, ...word(start + i), ...wrch]).flat();

function controlBlock({address = BUFFER, count, position, handle = 1}) {
    const data = new Uint8Array(13);
    const view = new DataView(data.buffer);
    data[0] = handle;
    view.setUint32(1, address, true);
    view.setUint32(5, count, true);
    view.setUint32(9, position, true);
    return data;
}

function guest(instructions, {name = 'UNIT', block, buffer, extra = []} = {}) {
    const data = [[NAME, Uint8Array.from(name + '\r', c => c.charCodeAt(0))], ...extra];
    if (block) data.push([BLOCK, block]);
    if (buffer) data.push([BUFFER, buffer]);
    const code = instructions.flat();
    assert.ok(ENTRY + code.length <= NAME, 'fixture code overlaps MOS parameters');
    const end = Math.max(...data.map(([address, payload]) => address + payload.length));
    const image = new Uint8Array(end - ENTRY);
    image.set(code);
    for (const [address, payload] of data) image.set(payload, address - ENTRY);
    return image;
}

function stdout(volume, image, Cpu = W65C02) {
    const result = runBbcTube(Cpu, image, {volume});
    assert.equal(result.status, 0, result.diagnostic);
    return result.output;
}

test('DFS volume normalizes native names, copies contents and isolates independent volumes', () => {
    const seed = bytes(0, 0xe7, 255);
    const first = new BbcTubeVolume([[':0.$.AB', seed], [':2.Q.HE-LP', bytes(1)]]);
    const second = new BbcTubeVolume();
    seed.fill(7);
    const snapshot = first.readFile('ab');
    assert.deepEqual(snapshot, bytes(0, 0xe7, 255));
    snapshot[0] = 9;
    assert.deepEqual(first.readFile('$.aB'), bytes(0, 0xe7, 255));
    assert.equal(second.readFile('AB'), undefined);
    first.writeFile(':0.Q.A-1', seed);
    seed.fill(8);
    assert.deepEqual(first.readFile('q.a-1'), bytes(7, 7, 7));
    assert.deepEqual(first.listFiles(), [':2.q.he-lp', 'ab', 'q.a-1']);
    assert.deepEqual(second.listFiles(), []);
});

test('guest opens only valid existing input/update names and safely reuses closed handles', () => {
    const volume = new BbcTubeVolume([['unit', bytes(83, 69, 69, 68)]]);
    for (const name of ['MISSING', ':4.BAD', 'A.B.C', 'TOOLONG1', 'A/B', '../B', 'T X']) {
        assert.deepEqual(stdout(volume, guest([open(0x40), wrch, open(0xc0), wrch, 0x60], {name})),
            bytes(0, 0), name);
    }
    const result = stdout(volume, guest([
        open(0x40), wrch, open(0xc0), wrch, close(1), open(0x40), wrch,
        close(0), open(0x40), wrch, 0x60,
    ], {name: ':0.$.UnIt'}));
    assert.deepEqual(result, bytes(1, 2, 1, 1));
    assert.deepEqual(volume.listFiles(), ['unit']);
    assert.deepEqual(volume.readFile('unit'), bytes(83, 69, 69, 68));
    // The previous guest left handle 1 open. A new invocation has no channels.
    assert.throws(() => stdout(volume, guest([extent(1), 0x60])));
    assert.deepEqual(stdout(volume, guest([open(0x40), wrch, 0x60])), bytes(1));
});

for (const [name, Cpu] of [['NMOS6502', NMOS6502], ['W65C02', W65C02]]) {
    test(name + ' reports partial reads through memory, remaining count, file position and carry', () => {
        const volume = new BbcTubeVolume([['UNIT', bytes(10, 0x80, 255)]]);
        const image = guest([
            open(0x40), saveHandle, transfer(3), printCarry,
            printBytes(BLOCK, 13), printBytes(BUFFER, 4),
            transfer(3), printCarry, printBytes(BLOCK, 13), 0x60,
        ], {block: controlBlock({count: 4, position: 1}), buffer: bytes(1, 2, 3, 4)});
        const after = [1, 2, 12, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0];
        assert.deepEqual(stdout(volume, image, Cpu), bytes(1, ...after, 0x80, 255, 3, 4, 1, ...after));
    });

    test(name + ' writes a sparse file past 64 KiB and exposes its four-byte extent', () => {
        const volume = new BbcTubeVolume([['UNIT', bytes(12, 34, 56)]]);
        const image = guest([
            open(0xc0), saveHandle, transfer(1), printCarry, printBytes(BLOCK, 13),
            extent(1), printBytes(0x40, 4), close(1), 0x60,
        ], {block: controlBlock({count: 2, position: 65537}), buffer: bytes(0, 0xff)});
        assert.deepEqual(stdout(volume, image, Cpu), bytes(
            0, 1, 2, 12, 0, 0, 0, 0, 0, 0, 3, 0, 1, 0, 3, 0, 1, 0));
        const expected = new Uint8Array(65539);
        expected.set([12, 34, 56]);
        expected[65538] = 0xff;
        assert.deepEqual(volume.readFile('UNIT'), expected);
    });
}

test('overwriting an existing file truncates it for every open handle', () => {
    const volume = new BbcTubeVolume([['UNIT', bytes(1, 2, 3, 4)]]);
    const image = guest([
        open(0x40), open(0x80), extent(1), printBytes(0x40, 4),
        transfer(1), extent(1), printBytes(0x40, 4),
        close(0), 0x60,
    ], {block: controlBlock({handle: 2, count: 2, position: 0}), buffer: bytes(0, 199)});
    assert.deepEqual(stdout(volume, image), bytes(0, 0, 0, 0, 2, 0, 0, 0));
    assert.deepEqual(volume.readFile('unit'), bytes(0, 199));
});

test('a completed output write survives a later guest BRK and another guest can read it', () => {
    const volume = new BbcTubeVolume();
    const result = runBbcTube(W65C02, guest([
        open(0x80), saveHandle, transfer(1), [0, 11, 79, 79, 80, 83, 0],
    ], {name: ':1.t.LOG', block: controlBlock({count: 2, position: 0}), buffer: bytes(0xcc, 0)}),
    {volume});
    assert.equal(result.status, 1);
    assert.equal(result.errorNumber, 11);
    assert.equal(result.diagnostic, 'OOPS');
    const read = guest([open(0x40), saveHandle, transfer(3), printCarry, printBytes(BUFFER, 2), 0x60],
        {name: ':1.T.log', block: controlBlock({count: 2, position: 0})});
    assert.deepEqual(stdout(volume, read), bytes(0, 0xcc, 0));
});

test('capacity and read-only failures preserve prior bytes; capacity can be reclaimed by truncation', () => {
    const volume = new BbcTubeVolume([['unit', bytes(7, 6, 5)], ['keep', bytes(10)]],
        {maxBytes: 4, maxFiles: 2});
    const write = (mode, position) => guest([open(mode), saveHandle, transfer(1), 0x60],
        {block: controlBlock({count: 1, position}), buffer: bytes(0xbb)});
    assert.throws(() => stdout(volume, write(0x40, 0)));
    assert.throws(() => stdout(volume, write(0xc0, 3)));
    assert.deepEqual(volume.readFile('unit'), bytes(7, 6, 5));
    assert.throws(() => stdout(volume, guest([open(0x80), 0x60], {name: 'NEW'})));
    assert.throws(() => volume.writeFile('unit', bytes(1, 2, 3, 4)));
    assert.deepEqual(volume.listFiles(), ['keep', 'unit']);
    assert.deepEqual(volume.readFile('unit'), bytes(7, 6, 5));
    stdout(volume, write(0x80, 2));
    assert.deepEqual(volume.readFile('unit'), bytes(0, 0, 0xbb));
    assert.deepEqual(volume.readFile('keep'), bytes(10));
});

test('host-supplied file names and quotas are validated', () => {
    for (const badName of ['TOOLONG1', 'a/b', '..', ':5.A', 'NUL\0']) {
        assert.throws(() => new BbcTubeVolume([[badName, bytes(0)]]));
    }
    assert.throws(() => new BbcTubeVolume([['A', bytes(1)], ['B', bytes(2)]], {maxBytes: 1}));
    assert.throws(() => new BbcTubeVolume([['A', bytes()], ['B', bytes()]], {maxFiles: 1}));
    for (const options of [{maxBytes: -1}, {maxFiles: 1.5}, {maxBytes: Infinity}]) {
        assert.throws(() => new BbcTubeVolume([], options));
    }
});

test('the 256th open fails without truncating the file, then close-all frees every channel', () => {
    const volume = new BbcTubeVolume([['unit', bytes(0xda, 0x7a)]]);
    const oneOpen = [...open(0x40), ...wrch, 0xc6, 0x30]; // DEC $30
    const image = guest([
        [0xa9, 255, 0x85, 0x30], // Count down in guest RAM because OSFIND uses X/Y.
        oneOpen, [0xd0, 256 - (oneOpen.length + 2)], // BNE oneOpen
        open(0x80), wrch, close(0), open(0x40), wrch, 0x60,
    ]);
    assert.deepEqual(stdout(volume, image), bytes(...Array.from({length: 255}, (_, i) => i + 1), 0, 1));
    assert.deepEqual(volume.readFile('unit'), bytes(0xda, 0x7a));
});

test('zero-count I/O at a distant file position leaves the extent and control block unchanged', () => {
    const volume = new BbcTubeVolume([['unit', bytes(91)]], {maxBytes: 1});
    const image = guest([
        open(0xc0), saveHandle, transfer(1), printCarry, transfer(3), printCarry,
        printBytes(BLOCK, 13), extent(1), printBytes(0x40, 4), 0x60,
    ], {block: controlBlock({count: 0, position: 0xffffffe0, address: 0x10000})});
    assert.deepEqual(stdout(volume, image), bytes(
        0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0xe0, 0xff, 0xff, 0xff, 1, 0, 0, 0));
    assert.deepEqual(volume.readFile('unit'), bytes(91));
});

test('invalid guest file-service requests stop before changing the volume', () => {
    const volume = new BbcTubeVolume([['unit', bytes(1, 2)]]);
    const reject = (image, expected) => assert.throws(() => stdout(volume, image), expected);
    reject(guest([open(0x33), 0x60]), /OSFIND/i);
    reject(guest([open(0x40), close(1), close(1), 0x60]), /handle|channel/i);
    reject(guest([open(0xc0), transfer(2), 0x60]), /OSGBPB/i);
    reject(guest([open(0xc0), transfer(1, 0xfff7), 0x60]), /OSGBPB/i);
    for (const block of [controlBlock({address: 0xffff, count: 2, position: 0}),
        controlBlock({count: 2, position: 0xffffffff})]) {
        reject(guest([open(0xc0), saveHandle, transfer(1), 0x60], {block}), /OSGBPB|range/i);
    }
    assert.deepEqual(volume.readFile('unit'), bytes(1, 2));
    assert.deepEqual(stdout(volume, guest([open(0x40), wrch, 0x60])), bytes(1));
});

test('spare backing capacity is invisible to file reads, extents and volume quotas', () => {
    const volume = new BbcTubeVolume([['unit', bytes(1, 2, 3, 4)]], {maxBytes: 10});
    const appendAt = position => guest([open(0xc0), transfer(1), extent(1), printBytes(0x40, 4), 0x60],
        {block: controlBlock({count: 1, position}), buffer: bytes(0xef)});
    assert.deepEqual(stdout(volume, appendAt(4)), bytes(5, 0, 0, 0));
    assert.deepEqual(volume.readFile('unit'), bytes(1, 2, 3, 4, 0xef));
    // The first file has five logical bytes. A second five-byte file fits.
    volume.writeFile('second', new Uint8Array(5));
    assert.throws(() => stdout(volume, appendAt(6)), /byte limit/i);
    const read = guest([open(0x40), transfer(3), printCarry, printBytes(BUFFER, 2), 0x60],
        {block: controlBlock({count: 2, position: 5}), buffer: bytes(91, 92)});
    assert.deepEqual(stdout(volume, read), bytes(1, 91, 92));
    // Reclaim quota, then extend within reserved storage leaving a zero hole.
    volume.writeFile('second', bytes());
    assert.deepEqual(stdout(volume, appendAt(6)), bytes(7, 0, 0, 0));
    assert.deepEqual(volume.readFile('unit'), bytes(1, 2, 3, 4, 0xef, 0, 0xef));
});
