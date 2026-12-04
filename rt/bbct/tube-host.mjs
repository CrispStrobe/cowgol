// SPDX-License-Identifier: BSD-2-Clause
// BBC Tube console services for the Cowgol bbct, bbctiny and bbct6502 targets.
// Select W65C02 for the first two or NMOS6502 for the third from bw-board.
const LOAD_ADDRESS = 0x0400;
const MOS_BASE = 0xfe00;
const COMMAND_ADDRESS = 0x02ff;
const RETURN_ADDRESS = 0x01fd;
const ENTRY_STACK = 0xfa;
const RTS = 0x60;

function hex(value, width) {
    return '$' + value.toString(16).padStart(width, '0');
}

function checkLimit(value, name) {
    if (!Number.isSafeInteger(value) || value < 0) {
        throw new RangeError(name + ' must be a nonnegative safe integer');
    }
}

function checkRange(address, length, service) {
    if (address + length > 0x10000) {
        throw new RangeError(service + ' crosses the guest memory boundary');
    }
}

/**
 * Execute an unchanged $0400 application on a fresh supplier CPU and RAM.
 * input and image are bytes. commandTail is a one-byte string without NUL,
 * CR or LF. Each CPU instruction counts once, including the return from a
 * MOS service. A guest BRK returns its MOS error number and message; host
 * limits, unavailable services and abnormal CPU stops throw. Supply a
 * BbcTubeVolume to retain files across runs with independent MOS handles.
 */
export function runBbcTube(Cpu, image, {
    commandTail = '', input = new Uint8Array(), maxSteps = 20_000_000,
    maxOutputBytes = 1_048_576, volume
} = {}) {
    if (typeof Cpu !== 'function') throw new TypeError('a bw-board CPU constructor is required');
    if (!(image instanceof Uint8Array) || !image.length || image.length > MOS_BASE - LOAD_ADDRESS) {
        throw new RangeError('image must contain bytes that fit between $0400 and the MOS region');
    }
    if (!(input instanceof Uint8Array)) throw new TypeError('input must be a Uint8Array');
    if (typeof commandTail !== 'string' || commandTail.length > 255 ||
        /[^\x01-\x09\x0b\x0c\x0e-\xff]/.test(commandTail)) {
        throw new RangeError('invalid MOS command tail');
    }
    checkLimit(maxSteps, 'maxSteps');
    checkLimit(maxOutputBytes, 'maxOutputBytes');

    const ram = new Uint8Array(0x10000).fill(0x55);
    const fileService = volume === undefined ? undefined : volume.openSession(ram);
    ram.set(image, LOAD_ADDRESS);
    // The native Tube host enters with a caller frame and an OSWRCH vector.
    ram[0x01fb] = (RETURN_ADDRESS - 1) & 0xff;
    ram[0x01fc] = (RETURN_ADDRESS - 1) >> 8;
    ram[0x020e] = 0xee;
    ram[0x020f] = 0xff;
    ram[0xfffc] = LOAD_ADDRESS & 0xff;
    ram[0xfffd] = LOAD_ADDRESS >> 8;
    ram[0xfffe] = ram[0xffff] = 0;
    const cpu = new Cpu({
        read: address => ram[address],
        write: (address, value) => { ram[address] = value; }
    });
    cpu.reset();
    cpu.s = ENTRY_STACK;

    let inputOffset = 0;
    const output = [];
    function writeByte(byte) {
        if (output.length >= maxOutputBytes) throw new Error('BBC Tube output limit exceeded');
        output.push(byte);
    }

    function osword() {
        const block = cpu.x | (cpu.y << 8);
        if (cpu.a === 5) {
            checkRange(block, 5, 'OSWORD 5 block');
            const ioAddress = ram[block] + ram[block + 1] * 256 +
                ram[block + 2] * 65536 + ram[block + 3] * 16777216;
            const index = ioAddress - COMMAND_ADDRESS;
            let value = 0;
            if (ioAddress === 0x00f3) value = 2; // $f2/$f3 contain $0200.
            if (index >= 0 && index <= commandTail.length) {
                value = index === commandTail.length ? 13 : commandTail.charCodeAt(index);
            }
            ram[block + 4] = value;
            return;
        }
        if (cpu.a !== 0) throw new Error('unsupported OSWORD reason ' + hex(cpu.a, 2));
        checkRange(block, 5, 'OSWORD 0 block');
        const buffer = ram[block] | (ram[block + 1] << 8);
        const capacity = ram[block + 2];
        checkRange(buffer, capacity, 'OSWORD 0 line buffer');
        // Native Tube line input stores CR and includes it in Y when it fits.
        // EOF on entry sets carry; an unterminated final line ends with CR.
        if (inputOffset === input.length) {
            cpu.y = 0;
            cpu.p |= 1;
            return;
        }
        let count = 0;
        for (;;) {
            const byte = inputOffset < input.length ? input[inputOffset++] : 13;
            const character = byte === 10 ? 13 : byte;
            if (count < capacity) ram[buffer + count++] = character;
            if (character === 13) break;
        }
        cpu.y = count;
        cpu.p &= ~1;
    }

    function service(address) {
        if (fileService && fileService(address, cpu)) return;
        switch (address) {
            case 0xffda: // OSARGS
                if (cpu.y !== 0) throw new Error('OSARGS file handles require filesystem support');
                if (cpu.a !== 1) throw new Error('unsupported OSARGS reason ' + hex(cpu.a, 2));
                ram[cpu.x] = COMMAND_ADDRESS & 0xff;
                ram[cpu.x + 1] = COMMAND_ADDRESS >> 8;
                ram[cpu.x + 2] = ram[cpu.x + 3] = 0;
                break;
            case 0xfff1: osword(); break;
            case 0xfff4: // OSBYTE
                switch (cpu.a) {
                    case 0x82: cpu.y = 0; break;
                    case 0x83: cpu.y = 0x08; break;
                    case 0x84: cpu.y = 0x80; break;
                    default: throw new Error('unsupported OSBYTE reason ' + hex(cpu.a, 2));
                }
                cpu.x = 0;
                break;
            case 0xffe0: // OSRDCH: exhausted input returns $ff with carry clear.
                cpu.a = inputOffset < input.length ? input[inputOffset++] : 0xff;
                cpu.p &= ~1;
                break;
            case 0xffee: writeByte(cpu.a); break; // OSWRCH
            case 0xffe3: writeByte(cpu.a === 13 ? 10 : cpu.a); break; // OSASCI
            case 0xffe7: writeByte(10); break; // OSNEWL
            case 0xffce: throw new Error('OSFIND requires filesystem support');
            case 0xffd1: throw new Error('OSGBPB requires filesystem support');
            case 0xffd4: throw new Error('OSBPUT requires filesystem support');
            case 0xffd7: throw new Error('OSBGET requires filesystem support');
            case 0xffdd: throw new Error('OSFILE requires filesystem support');
            default: throw new Error('unsupported MOS call ' + hex(address, 4));
        }
    }

    for (let steps = 1; steps <= maxSteps; steps++) {
        const address = cpu.pc;
        const stack = cpu.s;
        let opcode = ram[address];
        if (address >= MOS_BASE) {
            service(address);
            // Execute a return on the real CPU without leaving an instruction
            // in guest data. The service itself may have written this byte.
            const guestByte = ram[address];
            opcode = RTS;
            ram[address] = opcode;
            try {
                cpu.step();
            } finally {
                ram[address] = guestByte;
            }
        } else {
            cpu.step();
        }
        if (opcode === 0) {
            // The CPU took BRK. Its stacked return address skips the opcode
            // and MOS error number, pointing to the inline, NUL-ended text.
            const low = ram[0x100 | ((cpu.s + 2) & 0xff)];
            const high = ram[0x100 | ((cpu.s + 3) & 0xff)];
            let cursor = low | (high << 8);
            const errorNumber = ram[(cursor - 1) & 0xffff];
            let diagnostic = '';
            while (cursor < ram.length && ram[cursor] !== 0) {
                diagnostic += String.fromCharCode(ram[cursor++]);
            }
            if (cursor === ram.length) throw new Error('unterminated BBC Tube BRK diagnostic');
            return {status: 1, output: Uint8Array.from(output), steps, errorNumber, diagnostic};
        }
        if (cpu.pc === RETURN_ADDRESS) {
            if (opcode !== RTS || stack !== ENTRY_STACK) {
                throw new Error('BBC Tube caller reached without an outer RTS');
            }
            return {status: 0, output: Uint8Array.from(output), steps};
        }
        if (cpu.stopped || cpu.waiting) throw new Error('BBC Tube CPU stopped or waiting before return');
    }
    throw new Error('BBC Tube instruction limit exceeded');
}
