// Real ATmega328P/ATmega168P/ATmega2560 execution with distinct flash and SRAM.
// AVR8JS_ROOT selects an installed avr8js package (the CI oracle is 0.21.1).
// Arguments: image.hex layout.json [JSON options: runs,input,pins,maxCycles].
import fs from 'node:fs';
import path from 'node:path';
import {createRequire} from 'node:module';

const require = createRequire(import.meta.url);
const avrRoot = process.env.AVR8JS_ROOT;
const avr = avrRoot ? require(path.resolve(avrRoot)) : require('avr8js');
const [imagePath, layoutPath, optionsText = '{}'] = process.argv.slice(2);
const options = JSON.parse(optionsText);
const layout = JSON.parse(fs.readFileSync(layoutPath, 'utf8'));
const profiles = {
    atmega328p: {flashSize: 32768, sram: 2048, ramStart: 0x100, staticEnd: 0x700,
        stack: 512, heap: 512, flashLimits: [32256, 30720], banks: 'BCD'},
    atmega168p: {flashSize: 16384, sram: 1024, ramStart: 0x100, staticEnd: 0x300,
        stack: 512, heap: 128, flashLimits: [16384], banks: 'BCD'},
    atmega2560: {flashSize: 262144, sram: 8192, ramStart: 0x200, staticEnd: 0x1e00,
        stack: 1024, heap: 1024, flashLimits: [253952], banks: 'ABCDEFGHJKL'}
};
const mcu = layout.mcu || 'atmega328p';
const profile = profiles[mcu];
if (!profile) throw new Error('unqualified AVR MCU');
const flashLimit = layout.flash_limit ?? profile.flashLimits[0];
if (!profile.flashLimits.includes(flashLimit)) throw new Error('unqualified AVR flash boundary');
for (const [name, expected] of Object.entries({
    ram_end: profile.ramStart + profile.sram, stack_start: profile.staticEnd,
    stack_reserve: profile.stack, flash_size: profile.flashSize, heap_size: profile.heap
})) {
    if (layout[name] !== undefined && layout[name] !== expected) throw new Error('AVR ' + name);
}
const flash = new Uint8Array(profile.flashSize);
let end = 0, eof = false, addressBase = 0;
for (const line of fs.readFileSync(imagePath, 'utf8').trimEnd().split(/\r?\n/)) {
    if (eof || !/^:[0-9a-f]+$/i.test(line) || !(line.length % 2)) throw new Error('invalid HEX');
    const record = Uint8Array.from(Buffer.from(line.slice(1), 'hex'));
    if (record.length !== record[0] + 5 || record.reduce((a, b) => a + b, 0) % 256) throw new Error('HEX checksum');
    const offset = record[1] * 256 + record[2];
    const address = addressBase + offset;
    if (record[3] === 1 && record[0] === 0 && offset === 0) eof = true;
    else if ((record[3] === 2 || record[3] === 4) && record[0] === 2 && offset === 0) {
        addressBase = (record[4] * 256 + record[5]) * (record[3] === 2 ? 16 : 65536);
        if (addressBase >= profile.flashSize) throw new Error('HEX extended address outside flash');
    } else if (record[3] === 0 && record[0] && address === end && end + record[0] <= flashLimit) {
        flash.set(record.subarray(4, -1), address);
        end += record[0];
    } else throw new Error('HEX layout');
}
if (!eof || end !== layout.flash_end) throw new Error('HEX extent');
for (const name of ['halted_addr', 'status_addr']) {
    if (!Number.isInteger(layout[name]) || layout[name] < profile.ramStart
        || layout[name] >= profile.staticEnd) throw new Error(name);
}
// Independently transcribed Arduino Mega header map; the runtime uses ranges.
const megaPins = ('E0 E1 E4 E5 G5 E3 H3 H4 H5 H6 B4 B5 B6 B7 J1 J0 H1 H0 '
    + 'D3 D2 D1 D0 A0 A1 A2 A3 A4 A5 A6 A7 C7 C6 C5 C4 C3 C2 C1 C0 '
    + 'D7 G2 G1 G0 L7 L6 L5 L4 L3 L2 L1 L0 B3 B2 B1 B0 '
    + 'F0 F1 F2 F3 F4 F5 F6 F7 K0 K1 K2 K3 K4 K5 K6 K7').split(' ');
const pinLocation = pin => {
    if (!Number.isInteger(pin) || pin < 2 || pin > (mcu === 'atmega2560' ? 69 : 19)) {
        throw new Error('invalid external pin');
    }
    if (mcu === 'atmega2560') return [megaPins[pin][0], Number(megaPins[pin][1])];
    return [pin < 8 ? 'D' : pin < 14 ? 'B' : 'C', pin < 8 ? pin : pin < 14 ? pin - 8 : pin - 14];
};
const portConfigs = Object.fromEntries([...profile.banks].map(bank => [bank, avr['port' + bank + 'Config']]));
const runs = [];
for (let runIndex = 0; runIndex < (options.runs || 1); runIndex++) {
    const program = new Uint16Array(flash.buffer.slice(0));
    // avr8js includes 0x100 register bytes. Mega has a further 0x100 I/O
    // page before its physical SRAM; include it without treating it as RAM.
    const cpu = new avr.CPU(program, profile.sram + profile.ramStart - 0x100);
    // AVR startup, not the host harness, must initialize .data and .bss.
    cpu.data.fill(0xa5, profile.ramStart);
    const usartConfig = mcu === 'atmega2560' ? {...avr.usart0Config,
        rxCompleteInterrupt: 0x32, dataRegisterEmptyInterrupt: 0x34, txCompleteInterrupt: 0x36} : avr.usart0Config;
    const usart = new avr.AVRUSART(cpu, usartConfig, 16000000);
    const ports = Object.fromEntries(Object.entries(portConfigs)
        .map(([bank, config]) => [bank, new avr.AVRIOPort(cpu, config)]));
    const gpio = [];
    for (const [bank, config] of Object.entries(portConfigs)) {
        ports[bank].addListener((value, previous) => {
            gpio.push({bank, value, previous, cycle: cpu.cycles,
                ddr: cpu.data[config.DDR], port: cpu.data[config.PORT]});
        });
    }
    for (const [pinText, value] of Object.entries(options.pins || {})) {
        const pin = Number(pinText);
        const [bank, bit] = pinLocation(pin);
        ports[bank].setPin(bit, Boolean(value));
    }
    let text = '', minSP = profile.ramStart + profile.sram - 1, inputIndex = 0, maxPC = 0;
    const output = [];
    const input = [...Buffer.from(options.input || '', 'utf8')];
    usart.onByteTransmit = value => {
        text += String.fromCharCode(value);
        output.push({value, cycle: cpu.cycles});
    };
    const maxCycles = options.maxCycles || 16000000;
    while (cpu.cycles < maxCycles && cpu.data[layout.halted_addr] !== 1) {
        if (inputIndex < input.length && usart.rxEnable && !usart.rxBusy && !(cpu.data[0xc0] & 0x80)) {
            if (usart.writeByte(input[inputIndex])) inputIndex++;
        }
        if (cpu.pc * 2 >= end) throw new Error('AVR executed outside the linked flash image');
        maxPC = Math.max(maxPC, cpu.pc * 2);
        avr.avrInstruction(cpu);
        cpu.tick();
        // Initial reset has SP=0; begin observing after CRT sets it.
        if (cpu.SP) minSP = Math.min(minSP, cpu.SP);
    }
    const registers = {};
    for (const [bank, config] of Object.entries(portConfigs)) {
        registers[bank] = {ddr: cpu.data[config.DDR], port: cpu.data[config.PORT], pin: cpu.data[config.PIN]};
    }
    runs.push({stopped: cpu.data[layout.halted_addr] === 1, status: cpu.data[layout.status_addr],
        text, cycles: cpu.cycles, minSP, output, gpio, registers,
        maxPC, pc22Bits: cpu.pc22Bits,
        mcu, flashSize: flash.length, sramSize: profile.sram,
        uart: {ubrr: cpu.data[0xc4] + cpu.data[0xc5] * 256,
            ucsrb: cpu.data[0xc1], ucsrc: cpu.data[0xc2]},
        flashUnchanged: Buffer.from(program.buffer).equals(Buffer.from(flash))});
}
process.stdout.write(JSON.stringify({runs}) + '\n');
