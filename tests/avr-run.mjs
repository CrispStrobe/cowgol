// Real ATmega328P/ATmega168P execution oracle with distinct flash and SRAM.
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
    atmega328p: {flashSize: 32768, sram: 2048, staticEnd: 0x700, heap: 512, flashLimits: [32256, 30720]},
    atmega168p: {flashSize: 16384, sram: 1024, staticEnd: 0x300, heap: 128, flashLimits: [16384]}
};
const mcu = layout.mcu || 'atmega328p';
const profile = profiles[mcu];
if (!profile) throw new Error('unqualified AVR MCU');
const flashLimit = layout.flash_limit ?? profile.flashLimits[0];
if (!profile.flashLimits.includes(flashLimit)) throw new Error('unqualified AVR flash boundary');
for (const [name, expected] of Object.entries({
    ram_end: 256 + profile.sram, stack_start: profile.staticEnd,
    stack_reserve: 512, flash_size: profile.flashSize, heap_size: profile.heap
})) {
    if (layout[name] !== undefined && layout[name] !== expected) throw new Error('AVR ' + name);
}
const flash = new Uint8Array(profile.flashSize);
let end = 0, eof = false;
for (const line of fs.readFileSync(imagePath, 'utf8').trimEnd().split(/\r?\n/)) {
    if (eof || !/^:[0-9a-f]+$/i.test(line) || !(line.length % 2)) throw new Error('invalid HEX');
    const record = Uint8Array.from(Buffer.from(line.slice(1), 'hex'));
    if (record.length !== record[0] + 5 || record.reduce((a, b) => a + b, 0) % 256) throw new Error('HEX checksum');
    const address = record[1] * 256 + record[2];
    if (record[3] === 1 && record[0] === 0 && address === 0) eof = true;
    else if (record[3] === 0 && record[0] && address === end && end + record[0] <= flashLimit) {
        flash.set(record.subarray(4, -1), address);
        end += record[0];
    } else throw new Error('HEX layout');
}
if (!eof || end !== layout.flash_end) throw new Error('HEX extent');
for (const name of ['halted_addr', 'status_addr']) {
    if (!Number.isInteger(layout[name]) || layout[name] < 256 || layout[name] >= profile.staticEnd) throw new Error(name);
}
const runs = [];
for (let runIndex = 0; runIndex < (options.runs || 1); runIndex++) {
    const program = new Uint16Array(flash.buffer.slice(0));
    const cpu = new avr.CPU(program, profile.sram);
    // AVR startup, not the host harness, must initialize .data and .bss.
    cpu.data.fill(0xa5, 256);
    const usart = new avr.AVRUSART(cpu, avr.usart0Config, 16000000);
    const ports = {
        B: new avr.AVRIOPort(cpu, avr.portBConfig),
        C: new avr.AVRIOPort(cpu, avr.portCConfig),
        D: new avr.AVRIOPort(cpu, avr.portDConfig)
    };
    const gpio = [];
    for (const [bank, config] of [['B', avr.portBConfig], ['C', avr.portCConfig], ['D', avr.portDConfig]]) {
        ports[bank].addListener((value, previous) => {
            gpio.push({bank, value, previous, cycle: cpu.cycles,
                ddr: cpu.data[config.DDR], port: cpu.data[config.PORT]});
        });
    }
    for (const [pinText, value] of Object.entries(options.pins || {})) {
        const pin = Number(pinText);
        const bank = pin < 8 ? 'D' : pin < 14 ? 'B' : 'C';
        ports[bank].setPin(pin < 8 ? pin : pin < 14 ? pin - 8 : pin - 14, Boolean(value));
    }
    let text = '', minSP = 255 + profile.sram, inputIndex = 0;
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
        avr.avrInstruction(cpu);
        cpu.tick();
        // Initial reset has SP=0; begin observing after CRT sets it.
        if (cpu.SP) minSP = Math.min(minSP, cpu.SP);
    }
    const registers = {};
    for (const [bank, config] of [['B', avr.portBConfig], ['C', avr.portCConfig], ['D', avr.portDConfig]]) {
        registers[bank] = {ddr: cpu.data[config.DDR], port: cpu.data[config.PORT], pin: cpu.data[config.PIN]};
    }
    runs.push({stopped: cpu.data[layout.halted_addr] === 1, status: cpu.data[layout.status_addr],
        text, cycles: cpu.cycles, minSP, output, gpio, registers,
        mcu, flashSize: flash.length, sramSize: profile.sram,
        uart: {ubrr: cpu.data[0xc4] + cpu.data[0xc5] * 256,
            ucsrb: cpu.data[0xc1], ucsrc: cpu.data[0xc2]},
        flashUnchanged: Buffer.from(program.buffer).equals(Buffer.from(flash))});
}
process.stdout.write(JSON.stringify({runs}) + '\n');
