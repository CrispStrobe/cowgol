// SPDX-License-Identifier: BSD-2-Clause
// Real bw-board CPU, CCP, BDOS, BIOS and RAM disk. Missing inputs are a failure.
import assert from 'node:assert/strict';
import {test} from 'node:test';
import {readFile} from 'node:fs/promises';
import {resolve} from 'node:path';
import {pathToFileURL} from 'node:url';
import {runCowgolCpm, CowgolCpmRunError, MAX_COWGOL_CPM_BYTES}
    from '../../rt/cpm-wasm/board-host.mjs';
import {qualifyBiosVector} from './qualification.mjs';

if (!process.env.BW_BOARD_ROOT) throw new Error('Set BW_BOARD_ROOT to the pinned bw-board checkout');
const board = resolve(process.env.BW_BOARD_ROOT);
const [{createCpmSystem}, {Z80Machine, CPM64K}, ccpBdos, bios] = await Promise.all([
    import(pathToFileURL(resolve(board, 'src/cpm-system.js')).href),
    import(pathToFileURL(resolve(board, 'src/z80-machine.js')).href),
    readFile(resolve(board, 'roms/cpm/cpm22-64k.bin')),
    readFile(resolve(board, 'roms/cpm/bios.bin'))
]);
const defaults = {createCpmSystem, Z80Machine, CPM64K, ccpBdos, bios};
const decode = bytes => new TextDecoder().decode(bytes);
const encode = value => new TextEncoder().encode(value);

// Original assembly fixtures, with addresses written explicitly: LD DE,msg;
// LD C,9; CALL 5; JP 0 (or an infinite JP to itself); message db ...,'$'.
function printCom(message, loop = false) {
    return Uint8Array.of(0x11, 0x0b, 0x01, 0x0e, 9, 0xcd, 5, 0,
        0xc3, loop ? 8 : 0, loop ? 1 : 0, ...encode(message), 0x24);
}
const HELLO = printCom('Cowgol board host\r\n');
const RETURN = Uint8Array.of(0xc3, 0, 0);

test('page-zero-derived BIOS console calls pass and the reverted vector fails', async () => {
    const receipt = await qualifyBiosVector(runCowgolCpm, defaults);
    assert.equal(receipt.runs.length, 2);
    assert.equal(receipt.negativeControl.guestStarted, true);
    assert.equal(receipt.freshMachinePassed, true);
});

test('actual COM loading, guest output and completed warm boot use the existing machine', () => {
    const observed = [];
    const result = runCowgolCpm(HELLO, {...defaults, onOutput: byte => { observed.push(byte); }});
    assert.equal(result.completed, true);
    assert.equal(result.reason, 'warm-boot');
    assert.equal(result.guestStarted, true);
    assert.equal(result.warmBooted, true);
    assert.equal(decode(result.programStdout), 'Cowgol board host\r\n');
    assert.equal(decode(result.stdout), '\r\nA>COWGOL\r\r\nCowgol board host\r\n\r\nA>');
    assert.deepEqual(result.stdout, Uint8Array.from(observed));
    assert.equal(result.disk.length, 77 * 26 * 128);
    assert.ok(result.steps > result.guestSteps && result.guestSteps > 0);
    assert.equal(result.command, 'COWGOL');
    assert.equal(result.programName, 'COWGOL.COM');
    assert.equal('status' in result, false, 'CP/M supplies no process-status contract');
    assert.equal('exitCode' in result, false);
});

test('a guest that prints a fake A> and loops never becomes a successful return', () => {
    assert.throws(() => runCowgolCpm(printCom('A>', true), {...defaults, maxSteps: 60_000}), error => {
        assert.ok(error instanceof CowgolCpmRunError);
        assert.equal(error.reason, 'step-limit');
        assert.equal(error.phase, 'guest');
        assert.equal(error.guestStarted, true);
        assert.equal(error.warmBooted, false);
        assert.equal(decode(error.programStdout), 'A>');
        assert.equal(error.steps, 60_000);
        return true;
    });
});

test('patching WBOOT to RET then calling CONIN cannot impersonate a completed warm boot', () => {
    const warmBoot = bios[4] | (bios[5] << 8);
    const fakeReturn = Uint8Array.of(0x3e, 0xc9, 0x32, warmBoot & 255, warmBoot >> 8,
        0xcd, warmBoot & 255, warmBoot >> 8, 0xcd, 9, 0xfa, 0xc3, 11, 1);
    assert.throws(() => runCowgolCpm(fakeReturn, {...defaults, maxSteps: 60_000}), error => {
        assert.equal(error.reason, 'bios-modified');
        assert.equal(error.guestStarted, true);
        assert.equal(error.warmBooted, false);
        assert.equal(decode(error.stdout), '\r\nA>COWGOL\r\r\n');
        return true;
    });
});

test('CONIN after an ineffective supplied WBOOT still requires actual CCP reentry', () => {
    const warmBoot = bios[4] | (bios[5] << 8);
    const ineffectiveBios = new Uint8Array(bios);
    ineffectiveBios[warmBoot - 0xfa00] = 0xc9; // Trusted input can still be a broken BIOS.
    const fakeReturn = Uint8Array.of(0xcd, warmBoot & 255, warmBoot >> 8,
        0xcd, 9, 0xfa, 0xc3, 6, 1);
    assert.throws(() => runCowgolCpm(fakeReturn, {...defaults, bios: ineffectiveBios, maxSteps: 60_000}), error => {
        assert.equal(error.reason, 'incomplete-warm-boot');
        assert.equal(error.warmBooted, false);
        return true;
    });
});

test('a warm boot which reloads altered system tracks is not reported as completed', () => {
    let disk;
    assert.throws(() => runCowgolCpm(printCom('!'), {...defaults,
        createCpmSystem(opts) {
            const system = createCpmSystem(opts);
            disk = system.disk;
            return system;
        },
        onOutput(byte) { if (byte === 33) disk[0] ^= 1; }
    }), error => {
        assert.equal(error.reason, 'system-modified');
        assert.equal(error.warmBooted, false);
        assert.equal(decode(error.programStdout), '!');
        return true;
    });
});

test('CPU halt, cold-boot budget and complete-output budget are explicit failures', () => {
    assert.throws(() => runCowgolCpm(Uint8Array.of(0x76), defaults),
        error => error.reason === 'cpu-halted' && error.phase === 'guest');
    assert.throws(() => runCowgolCpm(HELLO, {...defaults, maxSteps: 1}),
        error => error.reason === 'step-limit' && error.phase === 'boot' && error.steps === 1);
    assert.throws(() => runCowgolCpm(HELLO, {...defaults, maxOutputBytes: 16}), error => {
        assert.equal(error.reason, 'output-limit');
        assert.equal(error.stdout.length, 16);
        return true;
    });
});

test('a failed real CCP lookup is not reported as a completed guest', () => {
    assert.throws(() => runCowgolCpm(HELLO, {...defaults,
        createCpmSystem(opts) { return createCpmSystem({...opts, files: {}}); }}), error => {
        assert.equal(error.reason, 'program-not-started');
        assert.equal(error.phase, 'load');
        assert.equal(error.guestStarted, false);
        assert.equal(error.warmBooted, false);
        assert.equal(error.programStdout.length, 0);
        return true;
    });
});

test('stdin reaches the real guest only, and leftovers do not become CCP commands', () => {
    // BDOS 1 echoes one byte; copy A to E and BDOS 2 echoes it once more.
    const echo = Uint8Array.of(0x0e, 1, 0xcd, 5, 0, 0x5f, 0x0e, 2, 0xcd, 5, 0, 0xc3, 0, 0);
    const input = encode('q');
    const read = runCowgolCpm(echo, {...defaults, stdin: input,
        onOutput() { input.fill(0); }});
    assert.equal(decode(read.programStdout), 'qq');
    assert.equal(read.inputConsumed, 1);
    assert.equal(read.inputRemaining, 0);
    const leftover = runCowgolCpm(RETURN, {...defaults, stdin: 'DIR\r'});
    assert.equal(leftover.inputConsumed, 0);
    assert.equal(leftover.inputRemaining, 4);
    assert.equal(decode(leftover.stdout), '\r\nA>COWGOL\r\r\n\r\nA>');
});

test('the genuine CCP prepares argv and its uppercase command tail', () => {
    // Read length at $80, print that many bytes from $81; preserve BC/HL over
    // each real BDOS call. JR Z goes to the final JP 0; DJNZ returns to PUSH BC.
    const tail = Uint8Array.of(0x3a, 0x80, 0, 0xb7, 0x28, 17, 0x47, 0x21, 0x81, 0,
        0xc5, 0xe5, 0x5e, 0x0e, 2, 0xcd, 5, 0, 0xe1, 0xc1, 0x23, 0x10, 0xf3, 0xc3, 0, 0);
    const result = runCowgolCpm(tail, {...defaults, programName: 'test.com', argv: ['alpha', 'b.txt']});
    assert.equal(result.command, 'TEST alpha b.txt');
    assert.equal(result.programName, 'TEST.COM');
    assert.equal(decode(result.commandTail), ' ALPHA B.TXT');
    assert.equal(decode(result.programStdout), ' ALPHA B.TXT');
    const boundary = runCowgolCpm(RETURN, {...defaults, argv: ['x'.repeat(120)]});
    assert.equal(boundary.command.length, 127);
    assert.equal(decode(boundary.commandTail), ' ' + 'X'.repeat(120));
});

test('real BDOS file creation and write change the complete disk snapshot', () => {
    const code = [];
    const calls = [];
    const call = (fn, kind) => {
        calls.push({offset: code.length + 1, kind});
        code.push(0x11, 0, 0, 0x0e, fn, 0xcd, 5, 0);
    };
    call(22, 'fcb'); call(26, 'data'); call(21, 'fcb'); call(16, 'fcb');
    code.push(0xc3, 0, 0);
    const fcb = 0x100 + code.length;
    code.push(0, ...encode('OUTPUT  TXT'), ...new Uint8Array(24));
    const data = 0x100 + code.length;
    const pattern = Uint8Array.from({length: 128}, (_, i) => (i * 17 + 3) & 255);
    code.push(...pattern);
    for (const patch of calls) {
        const address = patch.kind === 'fcb' ? fcb : data;
        code[patch.offset] = address & 255; code[patch.offset + 1] = address >> 8;
    }
    let initialDisk;
    const result = runCowgolCpm(Uint8Array.from(code), {...defaults,
        createCpmSystem(opts) {
            const system = createCpmSystem(opts);
            initialDisk = new Uint8Array(system.disk);
            return system;
        }});
    // Independent fixed-layout oracle for this one-block fixture. The COM is
    // block 2, so the guest creates directory entry 1 and allocates block 3.
    const directory = 2 * 26 * 128 + 32;
    assert.equal(initialDisk[directory], 0xe5);
    assert.equal(result.disk[directory], 0);
    assert.equal(decode(result.disk.slice(directory + 1, directory + 12)), 'OUTPUT  TXT');
    assert.equal(result.disk[directory + 15], 1);
    assert.equal(result.disk[directory + 16], 3);
    const dataOffset = 2 * 26 * 128 + 3 * 1024;
    assert.deepEqual(initialDisk.slice(dataOffset, dataOffset + 128), new Uint8Array(128));
    assert.deepEqual(result.disk.slice(dataOffset, dataOffset + 128), pattern);
});

test('caller bytes are snapshotted before output observers and every run has a fresh disk', () => {
    const com = new Uint8Array(HELLO), os = new Uint8Array(ccpBdos), rom = new Uint8Array(bios);
    const data = encode('retained input');
    const files = new Map([['DATA.TXT', data]]);
    let changed = false;
    const first = runCowgolCpm(com, {...defaults, ccpBdos: os, bios: rom, files,
        onOutput() {
            if (changed) return;
            changed = true;
            com.fill(0x76); os.fill(0); rom.fill(0); data.fill(0); files.clear();
        }});
    assert.equal(decode(first.programStdout), 'Cowgol board host\r\n');
    const second = runCowgolCpm(HELLO, {...defaults, files: {'DATA.TXT': 'retained input'}});
    assert.deepEqual(first.stdout, second.stdout);
    assert.deepEqual(first.disk, second.disk);
    assert.equal(first.steps, second.steps);
    first.disk.fill(0);
    const third = runCowgolCpm(HELLO, {...defaults, files: {'DATA.TXT': 'retained input'}});
    assert.deepEqual(third.disk, second.disk);
});

test('observer exceptions propagate unchanged; asynchronous observers are refused', () => {
    const expected = new Error('host observer failure');
    assert.throws(() => runCowgolCpm(HELLO, {...defaults, onOutput() { throw expected; }}),
        error => error === expected);
    assert.throws(() => runCowgolCpm(HELLO, {...defaults, onOutput() { return Promise.resolve(); }}),
        /must be synchronous/);
    assert.equal(decode(runCowgolCpm(HELLO, defaults).programStdout), 'Cowgol board host\r\n');
});

test('invalid names, duplicate files, built-in command names and long commands fail before the machine', () => {
    const never = {...defaults, createCpmSystem() { assert.fail('invalid input must not instantiate a machine'); }};
    for (const programName of ['../BAD.COM', 'bad.com\rDIR', 'TOOLONGGG.COM', 'NO.EXT', 'DIR.COM']) {
        assert.throws(() => runCowgolCpm(HELLO, {...never, programName}), /filename|COM file|ASCII/);
    }
    assert.throws(() => runCowgolCpm(HELLO, {...never, files: {'cowgol.com': 'collision'}}), /Duplicate/);
    assert.throws(() => runCowgolCpm(HELLO, {...never,
        files: new Map([['data.txt', 'a'], ['DATA.TXT', 'b']])}), /Duplicate/);
    assert.throws(() => runCowgolCpm(HELLO, {...never, argv: ['x\rDIR']}), /printable ASCII/);
    assert.throws(() => runCowgolCpm(HELLO, {...never, argv: ['x'.repeat(127)]}), /exceeds 127/);
});

test('disk capacity, image size, ROM shape and resource bounds fail before allocation by bw-board', () => {
    const never = {...defaults, createCpmSystem() { assert.fail('invalid input must not instantiate a machine'); }};
    assert.throws(() => runCowgolCpm(new Uint8Array(0), never), /COM length/);
    assert.throws(() => runCowgolCpm(new Uint8Array(MAX_COWGOL_CPM_BYTES + 1), never), /COM length/);
    assert.throws(() => runCowgolCpm(HELLO, {...never, files: {'BIG.DAT': new Uint8Array(241 * 1024)}}), /capacity/);
    const tooMany = Object.fromEntries(Array.from({length: 64}, (_, i) => [`F${i}.TXT`, '']));
    assert.throws(() => runCowgolCpm(HELLO, {...never, files: tooMany}), /capacity/);
    assert.throws(() => runCowgolCpm(HELLO, {...never, ccpBdos: new Uint8Array(12)}), /system and BIOS/);
    const badBios = new Uint8Array(bios); badBios[3] = 0;
    assert.throws(() => runCowgolCpm(HELLO, {...never, bios: badBios}), /jump table/);
    for (const key of ['maxSteps', 'maxOutputBytes']) {
        for (const invalid of [0, -1, 0.5, Infinity, NaN]) {
            assert.throws(() => runCowgolCpm(HELLO, {...never, [key]: invalid}), /positive safe integer/);
        }
    }
});
