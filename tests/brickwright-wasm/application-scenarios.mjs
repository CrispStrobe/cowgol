// Shared execution oracles for the genuine compiled Cowgol application fixtures.
// This module intentionally works in Node, browser pages, and module workers.
export const consoleOutput = 'Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n';
export const expectedEvents = [
  ['pin_mode', 13, 1], ['digital_write', 13, 1], ['digital_toggle', 13],
  ['digital_read', 13], ['print_number', 1], ['analog_read', 0],
  ['analog_write', 3, 512], ['delay', 20], ['millis'], ['print_number', 20],
  ['canvas_clear', 0], ['canvas_pixel', -2, 3, 0xff0000],
  ['canvas_line', 0, 0, 20, 10, 0x00ff00],
  ['canvas_rect', 1, 2, 30, 40, 0x0000ff, 1],
  ['canvas_circle', 10, 20, 5, 0xffffff, 0],
  ['canvas_text', 2, 3, 'Cowgol canvas', 0xffffff],
  ['go_to', -10, 20], ['pen_colour', 0x123456], ['pen_size', 2],
  ['pen_down'], ['move', 5], ['turn', 90], ['point_direction', 180],
  ['pen_up'], ['x'], ['print_number', -10], ['y'], ['print_number', 20],
  ['direction'], ['print_number', 180], ['print_text', 'Cowgol ready'],
  ['canvas_present'],
];

function same(actual, expected, label) {
  if (JSON.stringify(actual) !== JSON.stringify(expected)) {
    throw new Error(label + ': ' + JSON.stringify({ actual, expected }));
  }
}

export function callbacksFor(events) {
  const results = { digital_read: 1, analog_read: 512, millis: 20, x: -10, y: 20, direction: 180 };
  return Object.fromEntries([...new Set(expectedEvents.map(event => event[0]))].map(name => [
    name, (...args) => { events.push([name, ...args]); return results[name]; },
  ]));
}

export async function qualifyApplications(run, loadBytes) {
  const results = [];
  for (const target of ['wasm32-wasi', 'wasm32-brickwright']) {
    const module = await WebAssembly.compile(await loadBytes(target));
    const execute = async () => {
      const events = [];
      const result = await run(module, { brickwright: callbacksFor(events) });
      same(result.status, 0, target + ' exit');
      same(Array.from(result.stderr), [], target + ' stderr');
      same(new TextDecoder().decode(result.stdout), target === 'wasm32-wasi' ? consoleOutput : '', target + ' stdout');
      same(events, target === 'wasm32-wasi' ? [] : expectedEvents, target + ' callbacks');
      same(result.memorySize, 16 * 1024 * 1024, target + ' memory');
      return { target, status: result.status, stdout: new TextDecoder().decode(result.stdout),
        stderrBytes: result.stderr.length, memorySize: result.memorySize, events };
    };
    const first = await execute();
    // Reuse the compiled code, never its mutable instance or WASI descriptors.
    for (const repeated of await Promise.all([execute(), execute()])) same(repeated, first, target + ' fresh instance');
    results.push(first);
  }
  return results;
}
