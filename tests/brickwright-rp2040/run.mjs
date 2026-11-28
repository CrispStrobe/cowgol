// Genuine ARMv6-M output on the pinned Brickwright RP2040 adapter.
// Startup, UART, GPIO, timer and completion writes all execute as guest code.
import assert from 'node:assert/strict';
import {readFile} from 'node:fs/promises';
import path from 'node:path';
import {pathToFileURL} from 'node:url';

const root = process.env.BW_BOARD_ROOT;
if (!root) throw new Error('BW_BOARD_ROOT must name the pinned bw-board checkout');
const {createRp2040jsAdapter} = await import(pathToFileURL(path.resolve(root, 'src/rp2040js-adapter.js')));
const packageInfo = JSON.parse(await readFile(path.resolve(root, 'node_modules/rp2040js/package.json')));
assert.equal(packageInfo.version, '1.3.3', 'qualification requires exactly rp2040js 1.3.3');

const blob = await readFile(process.argv[2]);
const raw = process.argv.includes('--raw');
const inputIndex = process.argv.indexOf('--rx');
const input = inputIndex >= 0 ? process.argv[inputIndex + 1] : '';
const gpioInput = process.argv.includes('--gpio-input');
const origin = 0x20000000, ramEnd = 0x20042000, stackBottom = 0x2003e000;
const mailbox = stackBottom - 16, magic = 0x4357474c;
const segments = [];
let entry = origin + 0xc1;
if (raw) {
    assert.ok(blob.length > 0xc0 && origin + blob.length <= mailbox);
    segments.push({address: origin, bytes: blob, flags: 0});
} else {
    assert.equal(blob.subarray(0, 7).toString('hex'), '7f454c46010101');
    assert.equal(blob.readUInt16LE(16), 2);
    assert.equal(blob.readUInt16LE(18), 40);
    entry = blob.readUInt32LE(24);
    assert.equal(entry, origin + 0xc1);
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
        assert.ok(address >= origin && address + memsz <= mailbox);
        segments.push({address, bytes: blob.subarray(offset, offset + filesz), flags});
    }
    assert.ok(segments.some(s => (s.flags & 1) && s.address <= (entry & ~1)
        && (entry & ~1) < s.address + s.bytes.length));
}

const adapter = createRp2040jsAdapter({clockHz: 12_000_000});
const {rp2040, core} = adapter;
// rp2040js does not calculate execution/UART frequencies from clock MMIO.
// Select the documented profile frequency; independently assert the guest's
// XOSC/clock/UART register programming below, without supplying any I/O result.
rp2040.clkSys = rp2040.clkPeri = 12_000_000;
rp2040.sram.fill(0xa5);  // BSS, arena, mailbox and stack all begin dirty.
for (const segment of segments) rp2040.sram.set(segment.bytes, segment.address - origin);
assert.equal(rp2040.readUint32(origin), ramEnd);
assert.equal(rp2040.readUint32(origin + 4), entry);
core.PC = entry & ~1;
// A valid but deliberately wrong MSP proves startup restores its own stack
// top. Do not include this pre-start seed in the C stack high-water mark.
core.SP = stackBottom + 0x100;
rp2040.onBreak = code => { throw new Error(`unexpected guest breakpoint ${code}`); };

let output = '', gp2 = 0;
const gpioEvents = [];
adapter.attachBoard({
    advanceTo() {},
    setPin(pin, mode, high) {
        if (!['GP2', 'GP25', 'GP28'].includes(pin)) return;
        if (gpioEvents.length >= 1000) throw new Error('GPIO event budget exceeded');
        gpioEvents.push({pin, mode, high, nanos: Number(adapter.timeNs())});
    },
    readPin(pin) { return pin === 'GP2' ? gp2 : 0; }
});
adapter.onSerial(byte => {
    output += String.fromCharCode(byte);
    assert.ok(output.length < 1024 * 1024, 'console output budget exceeded');
    if (gpioInput && output.endsWith('INPUT HIGH\n')) { gp2 = 1; adapter.syncInputs(); }
    if (gpioInput && output.endsWith('INPUT LOW\n')) { gp2 = 0; adapter.syncInputs(); }
});
if (input) adapter.sendSerial(Buffer.from(input));

let steps = 0, minStackPointer = ramEnd, restoredStack = false;
for (; steps < 20_000_000; ++steps) {
    if (core.waiting) break;
    const cycles = core.executeInstruction();
    rp2040.clock.tick(cycles * (1e9 / 12_000_000));
    const sp = core.SP >>> 0;
    assert.ok(sp >= stackBottom && sp <= ramEnd, 'C stack escaped its reserved 16 KiB');
    if (sp === ramEnd) restoredStack = true;
    if (restoredStack) minStackPointer = Math.min(minStackPointer, sp);
    if (steps >= 8) assert.equal(restoredStack, true, 'startup must restore MSP before calling C');
}
assert.equal(restoredStack, true, 'startup must initialize MSP itself');
assert.equal(core.waiting, true, 'guest must reach WFI within the instruction budget');
assert.equal(rp2040.readUint32(mailbox), magic, 'WFI without guest completion is not success');
const exitCode = rp2040.readUint32(mailbox + 4);
assert.equal(rp2040.readUint32(mailbox + 8) >>> 0, (~exitCode) >>> 0);
assert.equal(core.VTOR >>> 0, origin, 'guest startup must install its SRAM vector table');
assert.equal(rp2040.readUint32(0x40024000), 0x00fabaa0, 'guest enables the 12 MHz crystal');
assert.equal(rp2040.readUint32(0x40008030), 2, 'clk_ref selects XOSC');
assert.equal(rp2040.readUint32(0x4000803c), 0, 'clk_sys selects clk_ref');
assert.equal(rp2040.readUint32(0x40008040), 0x100, 'clk_sys divisor is one');
assert.equal(rp2040.readUint32(0x40008048), 0x800, 'peripheral clock is enabled from clk_sys');
assert.equal(rp2040.uart[0].baudRate, 9600);
assert.equal(rp2040.uart[0].wordLength, 8);
assert.equal(rp2040.uart[0].enabled, true);
assert.equal(rp2040.uart[0].txEnabled, true);
assert.equal(rp2040.uart[0].rxEnabled, true);
assert.equal(rp2040.readUint32(0x40014004), 2);
assert.equal(rp2040.readUint32(0x4001400c), 2);
for (const segment of segments.filter(item => item.flags & 1)) {
    assert.deepEqual(Buffer.from(rp2040.sram.subarray(segment.address - origin,
        segment.address - origin + segment.bytes.length)), segment.bytes,
    'guest modified its vectors or executable code');
}
process.stdout.write(JSON.stringify({output, exitCode, steps, gpioEvents,
    stackUsed: ramEnd - minStackPointer, minStackPointer, nanos: rp2040.clock.nanos}) + '\n');
