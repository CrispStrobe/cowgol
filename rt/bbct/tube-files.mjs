// SPDX-License-Identifier: BSD-2-Clause
// The flat, case-insensitive DFS filename projection used by Cowgol's Tube host.
function dfsName(name) {
    if (typeof name !== 'string' || name.length > 12) return undefined;
    const match = /^(?::([0-3])\.)?(?:([a-zA-Z0-9$])\.)?([a-zA-Z0-9!_-]{1,7})$/.exec(name);
    if (!match) return undefined;
    const [, drive, directory, leaf] = match;
    return ((drive && drive !== '0' ? ':' + drive + '.' : '') +
        (directory && directory !== '$' ? directory + '.' : '') + leaf).toLowerCase();
}

function checkedName(name) {
    const key = dfsName(name);
    if (key === undefined) throw new TypeError('invalid BBC DFS filename');
    return key;
}

function guestName(ram, address) {
    let name = '';
    for (let i = address; i < ram.length && i <= address + 12; i++) {
        const byte = ram[i];
        if (byte === 13) return dfsName(name);
        name += String.fromCharCode(byte);
    }
    return undefined;
}

function checkLimit(value, name) {
    if (!Number.isSafeInteger(value) || value < 0 || value > 0xffffffff) {
        throw new RangeError(name + ' must be an unsigned 32-bit integer');
    }
}

/** A bounded in-memory file volume. Byte limits include holes in sparse files.
 * The caller owns the volume lifetime and each runBbcTube invocation owns its
 * handle table. Completed writes survive guest exit, BRK and later host errors.
 * The public file methods copy their bytes across the ownership boundary.
 */
export class BbcTubeVolume {
    #files = new Map();
    #bytes = 0;
    #maxBytes;
    #maxFiles;

    constructor(entries = [], {maxBytes = 1_048_576, maxFiles = 256} = {}) {
        checkLimit(maxBytes, 'maxBytes');
        checkLimit(maxFiles, 'maxFiles');
        this.#maxBytes = maxBytes;
        this.#maxFiles = maxFiles;
        for (const [name, data] of entries) {
            if (this.#files.has(checkedName(name))) throw new Error('duplicate BBC DFS filename: ' + name);
            this.writeFile(name, data);
        }
    }

    listFiles() {
        return [...this.#files.keys()].sort();
    }

    readFile(name) {
        const data = this.#files.get(checkedName(name));
        return data?.slice();
    }

    #checkSize(key, length) {
        const old = this.#files.get(key);
        if (!old && this.#files.size >= this.#maxFiles) throw new Error('BBC volume file count limit exceeded');
        if (this.#bytes - (old?.length ?? 0) + length > this.#maxBytes) {
            throw new Error('BBC volume byte limit exceeded');
        }
    }

    #replace(key, data) {
        this.#bytes += data.length - (this.#files.get(key)?.length ?? 0);
        this.#files.set(key, data);
    }

    writeFile(name, data) {
        const key = checkedName(name);
        if (!(data instanceof Uint8Array)) throw new TypeError('file contents must be a Uint8Array');
        this.#checkSize(key, data.length);
        this.#replace(key, new Uint8Array(data));
    }

    // Create an independent MOS session over this guest RAM. The synchronous
    // host drops this closure (and its handles) when the guest finishes.
    openSession(ram) {
        const handles = new Map();
        const view = new DataView(ram.buffer, ram.byteOffset, ram.byteLength);
        const handleFor = channel => {
            const handle = handles.get(channel);
            if (!handle) throw new Error('invalid MOS file handle');
            return handle;
        };

        const osfind = cpu => {
            const mode = cpu.a;
            if (mode === 0) {
                if (!cpu.y) handles.clear();
                else if (!handles.delete(cpu.y)) throw new Error('invalid MOS file handle');
                return;
            }
            if (![0x40, 0x80, 0xc0].includes(mode)) throw new Error('unsupported OSFIND mode');
            const key = guestName(ram, cpu.x | (cpu.y << 8));
            cpu.a = 0;
            if (key === undefined || (mode !== 0x80 && !this.#files.has(key))) return;
            let channel = 1;
            while (handles.has(channel)) channel++;
            if (channel > 255) return;
            if (mode === 0x80) {
                this.#checkSize(key, 0);
                this.#replace(key, new Uint8Array());
            }
            handles.set(channel, {key, writable: mode !== 0x40});
            cpu.a = channel;
        };

        const osgbpb = cpu => {
            const reading = cpu.a === 3;
            if (!reading && cpu.a !== 1) throw new Error('unsupported OSGBPB reason');
            const block = cpu.x | (cpu.y << 8);
            if (block + 13 > ram.length) throw new RangeError('OSGBPB block crosses guest memory boundary');
            const {key, writable} = handleFor(ram[block]);
            const address = view.getUint32(block + 1, true);
            const count = view.getUint32(block + 5, true);
            const position = view.getUint32(block + 9, true);
            if (address + count > ram.length || position + count > 0xffffffff) {
                throw new RangeError('OSGBPB transfer outside supported range');
            }
            let data = this.#files.get(key);
            let amount = count;
            if (reading) {
                amount = Math.min(count, Math.max(0, data.length - position));
                ram.set(data.subarray(position, position + amount), address);
            } else {
                if (!writable) throw new Error('OSGBPB write on read-only handle');
                const end = position + count;
                // A zero-length positioned write leaves the extent unchanged.
                if (count && end > data.length) {
                    this.#checkSize(key, end);
                    // The view length is the MOS extent; its private backing store
                    // doubles on growth. Spare bytes stay zero until exposed, and
                    // truncation replaces the whole store. Retained capacity is
                    // at most twice the logical bytes across all files.
                    let backing = data.buffer;
                    if (end > backing.byteLength) {
                        const capacity = Math.min(this.#maxBytes, Math.max(end, 2 * backing.byteLength));
                        const grown = new Uint8Array(capacity);
                        grown.set(data);
                        backing = grown.buffer;
                    }
                    data = new Uint8Array(backing, 0, end);
                    this.#replace(key, data);
                }
                if (count) data.set(ram.subarray(address, address + count), position);
            }
            view.setUint32(block + 1, address + amount, true);
            view.setUint32(block + 5, count - amount, true);
            view.setUint32(block + 9, position + amount, true);
            cpu.p = (cpu.p & ~1) | Number(amount < count);
        };

        return (address, cpu) => {
            switch (address) {
                case 0xffce: osfind(cpu); return true;
                case 0xffd1: osgbpb(cpu); return true;
                case 0xffda:
                    if (cpu.y === 0) return false; // OSARGS command tail belongs to the console host.
                    if (cpu.a !== 2) throw new Error('unsupported OSARGS file reason');
                    view.setUint32(cpu.x, this.#files.get(handleFor(cpu.y).key).length, true);
                    return true;
                default: return false;
            }
        };
    }
}
