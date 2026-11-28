// Execute genuine compiler output on the CI-pinned Brickwright RV32 CPU.
// This is an execution oracle, never a compiler-service request handler.
import assert from 'node:assert/strict';
import {readFile} from 'node:fs/promises';
import path from 'node:path';
import {pathToFileURL} from 'node:url';

if (!process.env.BW_BOARD_ROOT) throw new Error('BW_BOARD_ROOT must name the pinned bw-board checkout');
const moduleUrl = pathToFileURL(path.resolve(process.env.BW_BOARD_ROOT, 'src/riscv32-machine.js'));
const {RiscV32Machine} = await import(moduleUrl.href);
const blob = await readFile(process.argv[2]);
const raw = process.argv[3] === '--raw';
const origin = 0x1000, ramEnd = 0x400000, stackBottom = 0x3f8000;
const segments = [];
let entry = origin;
if (raw) {
    assert.ok(blob.length > 0 && origin + blob.length <= stackBottom);
    segments.push({address: origin, bytes: blob, memsz: blob.length, flags: 0});
} else {
    assert.equal(blob.subarray(0, 7).toString('hex'), '7f454c46010101');
    assert.equal(blob.readUInt16LE(16), 2);
    assert.equal(blob.readUInt16LE(18), 243);
    entry = blob.readUInt32LE(24);
    assert.equal(entry, origin);
    const phoff = blob.readUInt32LE(28);
    const phsize = blob.readUInt16LE(42), count = blob.readUInt16LE(44);
    assert.equal(phsize, 32);
    assert.ok(count > 0 && phoff + count * phsize <= blob.length);
    for (let index = 0; index < count; ++index) {
        const header = phoff + index * phsize;
        if (blob.readUInt32LE(header) !== 1) continue;
        const offset = blob.readUInt32LE(header + 4), address = blob.readUInt32LE(header + 8);
        const filesz = blob.readUInt32LE(header + 16), memsz = blob.readUInt32LE(header + 20);
        const flags = blob.readUInt32LE(header + 24);
        if (!memsz) continue;
        assert.ok(filesz <= memsz && offset + filesz <= blob.length);
        assert.ok(address >= origin && address + memsz <= stackBottom);
        segments.push({address, bytes: blob.subarray(offset, offset + filesz), memsz, flags});
    }
    assert.ok(segments.some(segment => (segment.flags & 1) &&
        segment.address <= entry && entry < segment.address + segment.bytes.length));
}

const machine = new RiscV32Machine({
    memSize: ramEnd, resetPc: entry, clint: false, plic: false, uart: false
});
// Leave ELF BSS and the stack dirty: only guest startup may establish zero
// C storage. A friendly loader must not hide initialization errors.
machine.mem.fill(0xa5);
for (const segment of segments) machine.load(segment.bytes, segment.address);
let minStackPointer = ramEnd;
let steps = 0;
for (; steps < 50_000_000 && !machine.halted; ++steps) {
    machine.step();
    const sp = machine.cpu.x[2] >>> 0;
    if (sp) {
        assert.ok(sp >= stackBottom && sp <= ramEnd, 'C stack escaped its reserved 32 KiB');
        minStackPointer = Math.min(minStackPointer, sp);
    }
}
assert.equal(machine.halted, true, 'program must exit within the instruction budget');
assert.notEqual(machine.exitCode, null, 'a CPU trap is not a successful ECALL exit');
assert.equal(machine.mem.subarray(0, origin).every(byte => byte === 0xa5), true,
    'program wrote below its load origin');
for (const segment of segments.filter(item => item.flags & 1)) {
    assert.deepEqual(Buffer.from(machine.mem.subarray(segment.address, segment.address + segment.bytes.length)),
        segment.bytes, 'program modified its executable code');
}
process.stdout.write(JSON.stringify({
    output: machine.output, exitCode: machine.exitCode, steps, minStackPointer,
    stackUsed: ramEnd - minStackPointer
}) + '\n');
