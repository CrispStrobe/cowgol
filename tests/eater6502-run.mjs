// Execute a real ROM on Brickwright's pinned machine, including ROM protection,
// ACIA and VIA. No application instruction is replaced by a test callback.
import {readFileSync} from 'node:fs';
import {resolve} from 'node:path';
import {pathToFileURL} from 'node:url';

const boardRoot = process.env.BW_BOARD_ROOT;
if (!boardRoot) throw new Error('BW_BOARD_ROOT must select the pinned bw-board checkout');
const {M6502Machine, EATER6502} = await import(pathToFileURL(resolve(boardRoot, 'src/m6502-machine.js')));
const rom = new Uint8Array(readFileSync(process.argv[2]));
const options = JSON.parse(process.argv[3] || '{}');
const output = [], pins = [], romWrites = [];
const machine = new M6502Machine(EATER6502, {
    onSerial: (byte, tMs) => output.push({byte, tMs}),
    onPinChange: (pin, level, tMs) => pins.push({pin, level, tMs})
});
machine.mem.fill(0xa5, 0, 0x4000); // Startup must not depend on emulator-zeroed RAM.
machine.loadRom(rom);
const write = machine.cpu.write;
machine.cpu.write = (address, value) => {
    if (address >= 0x8000) romWrites.push({address, value});
    write(address, value);
};
machine.chips.via1.inA = options.inA ?? 0;
machine.chips.via1.inB = options.inB ?? 0;
const runs = [];
for (let run = 0; run < (options.runs || 1); run++) {
    const before = output.length;
    machine.reset();
    let fed = false, steps = 0;
    for (; steps < 4_000_000 && !machine.cpu.stopped; steps++) {
        machine.step();
        if (!fed && options.input && output.length > before) {
            for (const byte of Buffer.from(options.input)) machine.chips.acia1.rxPush(byte);
            fed = true;
        }
    }
    runs.push({stopped: machine.cpu.stopped, status: machine.cpu.a, steps,
        text: Buffer.from(output.slice(before).map(event => event.byte)).toString('utf8')});
}
const via = machine.chips.via1, acia = machine.chips.acia1;
process.stdout.write(JSON.stringify({runs, output, pins, romWrites,
    via: {ora: via.ora, orb: via.orb, ddra: via.ddra, ddrb: via.ddrb},
    acia: {control: acia.ctrl, command: acia.cmd},
    romUnchanged: Buffer.from(machine.mem.subarray(0x8000)).equals(Buffer.from(rom))}));
