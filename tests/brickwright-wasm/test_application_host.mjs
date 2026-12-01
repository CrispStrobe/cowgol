// Independent guest programs exercise the public host contract, not its internals.
// Run with: node --test tests/brickwright-wasm/test_application_host.mjs
import assert from 'node:assert/strict';
import test from 'node:test';
import { runCowgolWasm } from '../../rt/cgen-wasm/application-host.mjs';
import { qualifyResourceLimits } from './application-resource-scenarios.mjs';
import {
  brickwright, command, drop, emit, equal32, equal64, i32, i64, load32,
  memory8, memory32, store32, textCommand, utf8, wasi, words,
} from './application-fixtures.mjs';

const BADF = 8, FAULT = 21, INVAL = 28, SPIPE = 70;
const decode = bytes => new TextDecoder('utf-8', { fatal: true }).decode(bytes);
const bytesEqual = (actual, expected) => assert.deepEqual(actual, Uint8Array.from(expected));

test('resource limits bound combined console/callback output and permit fresh recovery', async () => {
  const receipt = await qualifyResourceLimits(runCowgolWasm);
  assert.equal(receipt.invalidLimitsRejected, 14);
  assert.equal(receipt.tinyWrites, 32769);
});

test('normal return captures empty output with fixed memory', async () => {
  const result = await runCowgolWasm(command([], []));
  assert.equal(result.status, 0);
  assert.equal(result.memorySize, 65536);
  bytesEqual(result.stdout, []);
  bytesEqual(result.stderr, []);
});

test('byte views respect their offsets and reusable compiled modules get fresh state', async () => {
  const bytes = textCommand('Grüße 🌍\n');
  const backing = new Uint8Array(bytes.length + 11).fill(0xaa);
  backing.set(bytes, 5);
  const sources = [bytes, bytes.buffer, new DataView(backing.buffer, 5, bytes.length),
    backing.subarray(5, 5 + bytes.length), await WebAssembly.compile(bytes)];
  for (const source of sources) {
    const result = await runCowgolWasm(source);
    assert.equal(decode(result.stdout), 'Grüße 🌍\n');
    assert.equal(result.status, 0);
  }
  const first = await runCowgolWasm(sources.at(-1));
  first.stdout.fill(0);
  assert.equal(decode((await runCowgolWasm(sources.at(-1))).stdout), 'Grüße 🌍\n');
});

test('concurrent calls isolate input cursors, descriptors and output bytes', async () => {
  const bytes = command([wasi('fd_read'), wasi('fd_write'), wasi('fd_close')], call => [
    equal32(call('fd_read', i32(0), i32(32), i32(1), i32(8)), 0), memory32(8, 3),
    emit(call, 200, 3), equal32(call('fd_close', i32(0)), 0),
  ], { segments: [[32, words(200, 3)]] });
  const module = await WebAssembly.compile(bytes);
  const results = await Promise.all(['one', 'two', 'six'].map(stdin => runCowgolWasm(module, { stdin })));
  assert.deepEqual(results.map(result => decode(result.stdout)), ['one', 'two', 'six']);
});

test('stdout and stderr preserve binary bytes and scatter/gather order', async () => {
  const bytes = command([wasi('fd_write')], call => [
    equal32(call('fd_write', i32(1), i32(32), i32(3), i32(8)), 0), memory32(8, 7),
    emit(call, 220, 3, 2),
  ], { segments: [[32, words(200, 3, 210, 0, 210, 4)],
    [200, Uint8Array.of(0, 255, 128)], [210, Uint8Array.of(13, 10, 0xc3, 0xa9)],
    [220, Uint8Array.of(0xfe, 0, 0xff)]] });
  const result = await runCowgolWasm(bytes);
  bytesEqual(result.stdout, [0, 255, 128, 13, 10, 0xc3, 0xa9]);
  bytesEqual(result.stderr, [0xfe, 0, 0xff]);
});

test('buffered stdin scatters bytes, preserves unused memory, and ends at EOF', async () => {
  const bytes = command([wasi('fd_read'), wasi('fd_write')], call => [
    equal32(call('fd_read', i32(0), i32(32), i32(2), i32(8)), 0), memory32(8, 6),
    memory8(214, 0x55), emit(call, 200, 2), emit(call, 210, 4),
    equal32(call('fd_read', i32(0), i32(32), i32(2), i32(8)), 0), memory32(8, 0),
  ], { segments: [[32, words(200, 2, 210, 8)], [210, new Uint8Array(8).fill(0x55)]] });
  const input = Uint8Array.of(0, 255, 0xc3, 0xa9, 13, 10);
  const result = await runCowgolWasm(bytes, { stdin: input });
  bytesEqual(result.stdout, input);
  bytesEqual(input, [0, 255, 0xc3, 0xa9, 13, 10]);
});

test('string input uses UTF-8, and omitted input immediately returns EOF', async () => {
  const input = 'é🌍';
  const bytes = command([wasi('fd_read'), wasi('fd_write')], call => [
    equal32(call('fd_read', i32(0), i32(32), i32(1), i32(8)), 0),
    store32(36, load32(8)),
    equal32(call('fd_write', i32(1), i32(32), i32(1), i32(12)), 0),
  ], { segments: [[32, words(200, 20)]] });
  bytesEqual((await runCowgolWasm(bytes, { stdin: input })).stdout, utf8(input));
  bytesEqual((await runCowgolWasm(bytes)).stdout, []);
});

test('source bytes and stdin are copied before asynchronous compilation', async () => {
  const bytes = command([wasi('fd_read'), wasi('fd_write')], call => [
    equal32(call('fd_read', i32(0), i32(32), i32(1), i32(8)), 0), emit(call, 200, 3),
  ], { segments: [[32, words(200, 3)]] });
  const stdin = utf8('old');
  const pending = runCowgolWasm(bytes, { stdin });
  bytes.fill(0);
  stdin.fill(0);
  assert.equal(decode((await pending).stdout), 'old');
});

test('invalid write vectors and result pointers publish no partial output', async t => {
  const cases = [
    ['second payload crosses memory end', 32, 2, 8, words(200, 2, 65535, 2)],
    ['negative payload address is unsigned wasm32', 32, 1, 8, words(0xffffffff, 2)],
    ['payload length wraps the address space', 32, 1, 8, words(200, 0xffffffff)],
    ['truncated vector table', 65532, 1, 8, words(200, 2)],
    ['negative vector address', -1, 1, 8, words(200, 2)],
    ['huge vector count', 32, -1, 8, words(200, 2)],
    ['truncated written result', 32, 1, 65534, words(200, 2)],
  ];
  for (const [name, vector, count, written, data] of cases) await t.test(name, async () => {
    const bytes = command([wasi('fd_write')], call => [
      equal32(call('fd_write', i32(1), i32(vector), i32(count), i32(written)), FAULT),
      memory32(8, 0x12345678), emit(call, 220, 2),
    ], { segments: [[8, words(0x12345678)], [32, data], [200, utf8('NO')], [220, utf8('OK')]] });
    assert.equal(decode((await runCowgolWasm(bytes)).stdout), 'OK');
  });
});

test('invalid reads leave destination, result and input position untouched', async t => {
  const cases = [
    ['invalid second payload', 32, 2, 8, words(200, 4, 65535, 2)],
    ['invalid result pointer', 32, 1, 65534, words(200, 4)],
    ['huge iovec count', 32, -1, 8, words(200, 4)],
    ['overflowed payload size', 32, 1, 8, words(200, 0xffffffff)],
  ];
  for (const [name, vector, count, read, data] of cases) await t.test(name, async () => {
    const bytes = command([wasi('fd_read'), wasi('fd_write')], call => [
      equal32(call('fd_read', i32(0), i32(vector), i32(count), i32(read)), FAULT),
      memory32(200, 0x1a2b3c4d), memory32(8, 0x12345678),
      equal32(call('fd_read', i32(0), i32(64), i32(1), i32(8)), 0), memory32(8, 4),
      emit(call, 300, 4),
    ], { segments: [[8, words(0x12345678)], [32, data], [64, words(300, 4)], [200, words(0x1a2b3c4d)]] });
    assert.equal(decode((await runCowgolWasm(bytes, { stdin: 'first' })).stdout), 'firs');
  });
});

test('zero-length iovecs and zero-count lists allow a one-past-end address', async () => {
  const bytes = command([wasi('fd_read'), wasi('fd_write')], call => [
    equal32(call('fd_read', i32(0), i32(32), i32(1), i32(8)), 0), memory32(8, 0),
    equal32(call('fd_write', i32(1), i32(32), i32(1), i32(8)), 0), memory32(8, 0),
    equal32(call('fd_read', i32(0), i32(65536), i32(0), i32(8)), 0),
    equal32(call('fd_write', i32(1), i32(65536), i32(0), i32(8)), 0),
  ], { segments: [[32, words(65536, 0)]] });
  bytesEqual((await runCowgolWasm(bytes, { stdin: 'unused' })).stdout, []);
});

test('reads snapshot iovecs before overlapping destination buffers overwrite the table', async () => {
  const bytes = command([wasi('fd_read'), wasi('fd_write')], call => [
    equal32(call('fd_read', i32(0), i32(32), i32(2), i32(8)), 0), memory32(8, 12),
    emit(call, 40, 8), emit(call, 200, 4),
  ], { segments: [[32, words(40, 8, 200, 4)]] });
  assert.equal(decode((await runCowgolWasm(bytes, { stdin: 'abcdefghWXYZ' })).stdout), 'abcdefghWXYZ');
});

test('writes capture bytes before an overlapping result pointer changes the payload', async () => {
  const bytes = command([wasi('fd_write')], call => [
    equal32(call('fd_write', i32(1), i32(32), i32(1), i32(200)), 0), memory32(200, 4),
  ], { segments: [[32, words(200, 4)], [200, utf8('ABCD')]] });
  assert.equal(decode((await runCowgolWasm(bytes)).stdout), 'ABCD');
});

test('a vector total exceeding u32 fails before allocation, output or input consumption', async () => {
  // 8192 individually valid 512-KiB ranges sum to 2**32. The guest itself
  // occupies only 512 KiB, and the host must never allocate that claimed total.
  const vectorCount = 8192, memorySize = 8 * 65536;
  const vectors = new Uint8Array(vectorCount * 8);
  const view = new DataView(vectors.buffer);
  for (let index = 0; index < vectorCount; index++) view.setUint32(index * 8 + 4, memorySize, true);
  const bytes = command([wasi('fd_write'), wasi('fd_read')], call => [
    equal32(call('fd_write', i32(1), i32(0), i32(vectorCount), i32(100000)), 61),
    equal32(call('fd_read', i32(0), i32(0), i32(vectorCount), i32(100000)), 61),
    memory32(100000, 0x12345678),
    equal32(call('fd_read', i32(0), i32(65536), i32(1), i32(100000)), 0),
    memory32(100000, 2), emit(call, 70000, 2),
  ], { memoryPages: 8, segments: [[0, vectors], [65536, words(70000, 2)], [100000, words(0x12345678)]] });
  assert.equal(decode((await runCowgolWasm(bytes, { stdin: 'OK' })).stdout), 'OK');
});

test('console descriptors enforce direction, closure and no filesystem', async () => {
  const bytes = command([wasi('fd_read'), wasi('fd_write'), wasi('fd_close'), wasi('fd_fdstat_get')], call => [
    ...[1, 2, 3, -1].map(fd => equal32(call('fd_read', i32(fd), i32(32), i32(1), i32(8)), BADF)),
    ...[0, 3, -1].map(fd => equal32(call('fd_write', i32(fd), i32(32), i32(1), i32(8)), BADF)),
    equal32(call('fd_close', i32(3)), BADF),
    equal32(call('fd_close', i32(0)), 0), equal32(call('fd_close', i32(0)), BADF),
    equal32(call('fd_read', i32(0), i32(32), i32(1), i32(8)), BADF),
    equal32(call('fd_fdstat_get', i32(0), i32(100)), BADF),
    equal32(call('fd_close', i32(2)), 0),
    equal32(call('fd_write', i32(2), i32(32), i32(1), i32(8)), BADF),
    emit(call, 200, 2), equal32(call('fd_close', i32(1)), 0),
    equal32(call('fd_write', i32(1), i32(32), i32(1), i32(8)), BADF),
  ], { segments: [[32, words(200, 2)], [200, utf8('OK')]] });
  assert.equal(decode((await runCowgolWasm(bytes, { stdin: 'NO' })).stdout), 'OK');
});

test('fdstat reports character devices, descriptor rights and zeroed padding', async () => {
  const bytes = command([wasi('fd_fdstat_get'), wasi('fd_write')], call => [
    ...[0, 1, 2].flatMap(fd => [
      equal32(call('fd_fdstat_get', i32(fd), i32(128 + 32 * fd)), 0),
      memory32(128 + 32 * fd, 2), memory32(132 + 32 * fd, 0),
      equal64([i32(136 + 32 * fd), 0x29, 3, 0], fd === 0 ? 2n : 64n),
      equal64([i32(144 + 32 * fd), 0x29, 3, 0], 0n),
    ]),
    equal32(call('fd_fdstat_get', i32(1), i32(65520)), FAULT),
    memory32(65520, 0x55555555),
  ], { segments: [[128, new Uint8Array(96).fill(0x55)], [65520, new Uint8Array(16).fill(0x55)]] });
  assert.equal((await runCowgolWasm(bytes)).status, 0);
});

test('console seeks return explicit errors and preserve the output offset', async () => {
  const bytes = command([wasi('fd_seek'), wasi('fd_close')], call => [
    ...[0, 1, 2].map(fd => equal32(call('fd_seek', i32(fd), i64(-1), i32(0), i32(32)), SPIPE)),
    equal32(call('fd_seek', i32(1), i64(2n ** 40n), i32(2), i32(32)), SPIPE),
    equal32(call('fd_seek', i32(1), i64(0), i32(3), i32(32)), INVAL),
    equal32(call('fd_seek', i32(3), i64(0), i32(0), i32(32)), BADF),
    equal32(call('fd_close', i32(0)), 0),
    equal32(call('fd_seek', i32(0), i64(0), i32(0), i32(32)), BADF),
    memory32(32, 0x12345678), memory32(36, 0xabcdef01),
  ], { segments: [[32, words(0x12345678, 0xabcdef01)]] });
  assert.equal((await runCowgolWasm(bytes)).status, 0);
});

test('arguments and environment use UTF-8 byte counts and NUL-terminated guest strings', async () => {
  const args = ['cowgol', 'Grüße', ''];
  const argBytes = utf8(args.join('\0') + '\0');
  const environment = { MODE: 'test', GREETING: 'é' };
  const envStrings = Object.entries(environment).map(([key, value]) => key + '=' + value);
  const envBytes = utf8(envStrings.join('\0') + '\0');
  const bytes = command([wasi('args_sizes_get'), wasi('args_get'),
    wasi('environ_sizes_get'), wasi('environ_get'), wasi('fd_write')], call => [
    equal32(call('args_sizes_get', i32(32), i32(36)), 0), memory32(32, args.length), memory32(36, argBytes.length),
    equal32(call('args_get', i32(64), i32(256)), 0), memory32(64, 256),
    memory32(68, 256 + utf8(args[0]).length + 1),
    memory32(72, 256 + utf8(args[0]).length + utf8(args[1]).length + 2),
    equal32(call('environ_sizes_get', i32(40), i32(44)), 0), memory32(40, 2), memory32(44, envBytes.length),
    equal32(call('environ_get', i32(96), i32(512)), 0), memory32(96, 512),
    memory32(100, 512 + utf8(envStrings[0]).length + 1),
    emit(call, 256, argBytes.length), emit(call, 512, envBytes.length, 2),
  ]);
  const result = await runCowgolWasm(bytes, { args, env: environment });
  bytesEqual(result.stdout, argBytes);
  bytesEqual(result.stderr, envBytes);
});

test('default args and environment are empty, without a synthesized executable name', async () => {
  const bytes = command([wasi('args_sizes_get'), wasi('args_get'),
    wasi('environ_sizes_get'), wasi('environ_get')], call => [
    equal32(call('args_sizes_get', i32(32), i32(36)), 0), memory32(32, 0), memory32(36, 0),
    equal32(call('environ_sizes_get', i32(40), i32(44)), 0), memory32(40, 0), memory32(44, 0),
    equal32(call('args_get', i32(65536), i32(65536)), 0),
    equal32(call('environ_get', i32(65536), i32(65536)), 0),
  ]);
  assert.equal((await runCowgolWasm(bytes)).status, 0);
});

test('invalid args/environment output ranges are checked before any guest writes', async () => {
  const bytes = command([wasi('args_sizes_get'), wasi('args_get'),
    wasi('environ_sizes_get'), wasi('environ_get')], call => [
    equal32(call('args_sizes_get', i32(32), i32(65534)), FAULT), memory32(32, 0x12345678),
    equal32(call('environ_sizes_get', i32(36), i32(-1)), FAULT), memory32(36, 0x87654321),
    equal32(call('args_get', i32(64), i32(65535)), FAULT), memory32(64, 0x12345678),
    equal32(call('environ_get', i32(68), i32(65535)), FAULT), memory32(68, 0x87654321),
    equal32(call('args_get', i32(-1), i32(256)), FAULT), memory32(256, 0x55555555),
    equal32(call('environ_get', i32(65534), i32(256)), FAULT), memory32(256, 0x55555555),
  ], { segments: [[32, words(0x12345678, 0x87654321)], [64, words(0x12345678, 0x87654321)],
    [256, words(0x55555555)]] });
  assert.equal((await runCowgolWasm(bytes, { args: ['abc'], env: { X: 'yz' } })).status, 0);
});

test('proc_exit returns a status, retains output, and never resumes guest execution', async () => {
  for (const status of [0, 1, 37]) {
    const bytes = command([wasi('fd_write'), wasi('proc_exit')], call => [
      emit(call, 200, 6), call('proc_exit', i32(status)), 0x00,
    ], { segments: [[200, utf8('before')]] });
    const result = await runCowgolWasm(bytes);
    assert.equal(result.status, status);
    assert.equal(decode(result.stdout), 'before');
  }
});

test('WASM traps propagate and a later run remains usable', async () => {
  await assert.rejects(runCowgolWasm(command([], [0x00])), WebAssembly.RuntimeError);
  await assert.rejects(runCowgolWasm(command([], drop([i32(65536), 0x28, 2, 0]))), WebAssembly.RuntimeError);
  assert.equal(decode((await runCowgolWasm(textCommand('recovered'))).stdout), 'recovered');
});

test('Brickwright receives signed arguments and copied UTF-8 strings, preserving a leading BOM', async () => {
  const events = [];
  const text = '\ufeffhéllo 🌍';
  const bytes = command([brickwright('canvas_text', 4), brickwright('print_text', 1),
    brickwright('digital_write', 2)], call => [
    call('canvas_text', i32(-2147483648), i32(2147483647), i32(256), i32(0xabcdef)),
    call('print_text', i32(256)), store32(256, i32(0)),
    call('digital_write', i32(-13), i32(-1)),
  ], { segments: [[256, utf8(text + '\0')]] });
  await runCowgolWasm(bytes, { brickwright: {
    canvas_text: (...args) => events.push(['canvas_text', ...args]),
    print_text: text => events.push(['print_text', text]),
    digital_write: (...args) => events.push(['digital_write', ...args]),
  } });
  assert.deepEqual(events, [['canvas_text', -2147483648, 2147483647, text, 0xabcdef],
    ['print_text', text], ['digital_write', -13, -1]]);
});

test('all six value callbacks preserve signed i32 boundary results', async () => {
  const names = ['digital_read', 'analog_read', 'millis', 'x', 'y', 'direction'];
  const results = [-2147483648, 2147483647, -1, 0, 123, -456];
  const imports = names.map((name, index) => brickwright(name, index < 2 ? 1 : 0, true));
  const bytes = command(imports, call => names.map((name, index) =>
    equal32(call(name, ...(index < 2 ? [i32(-7)] : [])), results[index])));
  const callbacks = Object.fromEntries(names.map((name, index) => [name, (...args) => {
    assert.deepEqual(args, index < 2 ? [-7] : []);
    return results[index];
  }]));
  assert.equal((await runCowgolWasm(bytes, { brickwright: callbacks })).status, 0);
});

test('missing required Brickwright callbacks fail before _start side effects', async () => {
  const events = [];
  const bytes = command([brickwright('print_number', 1), brickwright('digital_read', 1, true)], call => [
    call('print_number', i32(42)), drop(call('digital_read', i32(1))),
  ]);
  await assert.rejects(runCowgolWasm(bytes, { brickwright: {
    print_number: number => events.push(number),
  } }), /callback|digital_read|import/i);
  assert.deepEqual(events, []);
});

test('malformed guest text fails before the callback sees it', async t => {
  const cases = [
    ['outside memory', -1, []],
    ['one-past-end pointer', 65536, []],
    ['unterminated tail', 65533, [[65533, Uint8Array.of(65, 66, 67)]]],
    ['invalid UTF-8', 256, [[256, Uint8Array.of(0xc3, 0x28, 0)]]],
  ];
  for (const [name, pointer, segments] of cases) await t.test(name, async () => {
    let invoked = false;
    const bytes = command([brickwright('print_text', 1)], call => call('print_text', i32(pointer)), { segments });
    await assert.rejects(runCowgolWasm(bytes, { brickwright: { print_text: () => { invoked = true; } } }));
    assert.equal(invoked, false);
  });
});

test('host callback exceptions retain identity and are not guest exit statuses', async () => {
  const failure = new Error('host display failed');
  const bytes = command([brickwright('canvas_present', 0)], call => call('canvas_present'));
  await assert.rejects(runCowgolWasm(bytes, { brickwright: {
    canvas_present() { throw failure; },
  } }), error => error === failure);
});

test('asynchronous callbacks fail explicitly, including void callbacks', async () => {
  for (const returnsValue of [false, true]) {
    const name = returnsValue ? 'millis' : 'canvas_present';
    const bytes = command([brickwright(name, 0, returnsValue)], call =>
      returnsValue ? drop(call(name)) : call(name));
    for (const result of [Promise.resolve(1), { then() {} }]) {
      await assert.rejects(runCowgolWasm(bytes, { brickwright: { [name]: () => result } }),
        /synchronous|promise|async|thenable/i);
    }
  }
  const bytes = command([brickwright('canvas_present', 0)], call => call('canvas_present'));
  await assert.rejects(runCowgolWasm(bytes, { brickwright: {
    async canvas_present() { throw new Error('rejected async callback'); },
  } }), /synchronous|promise|async|thenable/i);
});

test('value callbacks reject implicit JS coercion and out-of-range integers', async () => {
  const bytes = command([brickwright('millis', 0, true)], call => drop(call('millis')));
  for (const result of [undefined, null, '7', true, 1.5, NaN, Infinity, 2147483648, -2147483649, 1n]) {
    await assert.rejects(runCowgolWasm(bytes, { brickwright: { millis: () => result } }), /i32|integer|number/i);
  }
});

test('unsupported namespaces, WASI calls and Brickwright calls are rejected', async () => {
  for (const [module, name] of [['env', 'surprise'], ['wasi_snapshot_preview1', 'path_open'],
    ['brickwright', 'cowgol_bw_surprise']]) {
    const bytes = command([{ module, name, parameters: [], results: [] }], []);
    await assert.rejects(runCowgolWasm(bytes), /unsupported|import|unknown/i);
  }
});

test('commands must export memory and _start, and invalid WASM stays an error', async () => {
  await assert.rejects(runCowgolWasm(command([], [], { exportMemory: false })), /memory|export/i);
  await assert.rejects(runCowgolWasm(command([], [], { exportStart: false })), /_start|export/i);
  await assert.rejects(runCowgolWasm(command([], [], { importMemory: true })), /function import/i);
  await assert.rejects(runCowgolWasm(command([], [], { startParameters: ['i32'] })), /_start.*argument/i);
  await assert.rejects(runCowgolWasm(command([], i32(7), { startResults: ['i32'] })), /_start.*result/i);
  await assert.rejects(runCowgolWasm(Uint8Array.of(0, 1, 2, 3)), WebAssembly.CompileError);
});

test('import callbacks cannot run from an automatic WASM start section', async () => {
  let invoked = false;
  const bytes = command([brickwright('canvas_present', 0)], call => call('canvas_present'), { startSection: true });
  await assert.rejects(runCowgolWasm(bytes, { brickwright: {
    canvas_present() { invoked = true; },
  } }), /instantiation|start section/i);
  assert.equal(invoked, false);
});

test('invalid host arguments cannot be encoded as accidental guest input', async () => {
  const bytes = command([], []);
  const cases = [
    { stdin: 42 }, { stdin: null }, { args: null }, { env: null }, { brickwright: null },
    { args: 'argument' }, { args: [42] }, { args: Array(1) }, { args: ['bad\0argument'] },
    { env: { VALUE: 42 } }, { env: { 'BAD=NAME': 'x' } }, { env: { NAME: 'bad\0value' } },
    { env: { 'BAD\0NAME': 'x' } },
  ];
  for (const options of cases) await assert.rejects(runCowgolWasm(bytes, options), TypeError);
});
