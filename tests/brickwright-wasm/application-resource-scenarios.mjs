// Portable, independent real-WASM checks for resource-limit behavior.
import { command, brickwright, wasi, emit, i32, load32, store32, textCommand, utf8 } from './application-fixtures.mjs';

function check(condition, message) {
  if (!condition) throw new Error(message);
}

async function rejectsLimit(pending, resource, limit, used, requested) {
  try { await pending; }
  catch (error) {
    check(error.code === 'COWGOL_RESOURCE_LIMIT' && error.resource === resource &&
      error.limit === limit && error.used === used && error.requested === requested,
    'wrong resource error: ' + error);
    return;
  }
  throw new Error('resource excess unexpectedly succeeded');
}

export function enteredLoop() {
  return command([brickwright('canvas_present', 0)], call => [
    call('canvas_present'), 0x03, 0x40, 0x0c, 0, 0x0b,
  ]);
}

export function runawayOutput() {
  return command([wasi('fd_write')], call => [0x03, 0x40,
    emit(call, 256, 1), 0x0c, 0, 0x0b,
  ], { segments: [[256, utf8('x')]] });
}

export async function qualifyResourceLimits(run) {
  const combined = command([wasi('fd_write')], call => [
    emit(call, 256, 3), emit(call, 259, 2, 2),
  ], { segments: [[256, Uint8Array.of(0, 255, 0xc3, 0xa9, 0)]] });
  const exact = await run(combined, { maxOutputBytes: 5 });
  check(exact.status === 0 && exact.stdout.join(',') === '0,255,195' && exact.stderr.join(',') === '169,0',
    'exact limit changed raw console bytes');
  await rejectsLimit(run(combined, { maxOutputBytes: 4 }), 'output bytes', 4, 3, 2);
  check((await run(textCommand(''), { maxOutputBytes: 0 })).status === 0, 'zero-byte writes must fit zero budget');
  await rejectsLimit(run(textCommand('x'), { maxOutputBytes: 0 }), 'output bytes', 0, 0, 1);
  await rejectsLimit(run(runawayOutput(), { maxOutputBytes: 17 }), 'output bytes', 17, 17, 1);

  let delivered = 0;
  const unicode = command([wasi('fd_write'), brickwright('print_text', 1)], call => [
    emit(call, 256, 1), call('print_text', i32(257)),
  ], { segments: [[256, utf8('xé\0')]] });
  await rejectsLimit(run(unicode, { maxOutputBytes: 2, brickwright: { print_text() { delivered++; } } }),
    'output bytes', 2, 1, 2);
  check(delivered === 0, 'over-limit callback was published');
  await run(unicode, { maxOutputBytes: 3, brickwright: { print_text(text) {
    check(text === 'é', 'text changed at quota boundary'); delivered++;
  } } });
  check(delivered === 1, 'fitting callback missing');

  let calls = 0;
  const callbacks = command([brickwright('digital_write', 2)], call => [
    call('digital_write', i32(1), i32(0)), call('digital_write', i32(1), i32(1)),
  ]);
  await rejectsLimit(run(callbacks, { maxCallbackCalls: 1, brickwright: { digital_write() { calls++; } } }),
    'callback calls', 1, 1, 1);
  check(calls === 1, 'over-limit callback escaped');

  const tinyWrites = command([wasi('fd_write')], call => [
    store32(1000, i32(0)), 0x03, 0x40, emit(call, 256, 1),
    store32(1000, [load32(1000), i32(1), 0x6a]),
    load32(1000), i32(32769), 0x49, 0x0d, 0, 0x0b,
  ], { segments: [[256, utf8('z')]] });
  const many = await run(tinyWrites, { maxOutputBytes: 32769 });
  check(many.stdout.length === 32769 && many.stdout.every(byte => byte === 122), 'tiny writes lost bytes across buffer blocks');

  let invalid = 0;
  for (const key of ['maxOutputBytes', 'maxCallbackCalls']) {
    for (const value of [-1, 1.5, Infinity, NaN, null, '1', 4294967296]) {
      try { await run(textCommand(''), { [key]: value }); }
      catch (error) { check(error instanceof RangeError, 'wrong option error'); invalid++; continue; }
      throw new Error('invalid resource option was accepted');
    }
  }
  const recovered = await run(textCommand('fresh\n'));
  check(new TextDecoder().decode(recovered.stdout) === 'fresh\n', 'failed quota leaked state');
  return { combinedByteBoundary: true, zeroBudget: true, runawayOutputStopped: true,
    utf8CallbackBudget: true, callbackCountBounded: true, tinyWrites: many.stdout.length,
    invalidLimitsRejected: invalid, recovery: true };
}
