# Run BBC Tube programs on the Brickwright 6502 cores

The BBC Tube host loads Cowgol flat binaries at $0400 and executes their
machine instructions in Node, a browser page or a dedicated module worker.
Select `bbct` or `bbctiny` for 65C02 programs, and `bbct6502` for NMOS 6502
programs. The executor takes its CPU from the same MIT-licensed
[bw-board revision](https://github.com/CrispStrobe/bw-board/tree/d21d6d8b819263eb08231134b7556efa82289a90) as the existing Brickwright machine tests.

## Run an application

From the Cowgol checkout, obtain the CPU sources and build the examples.

```sh
git clone https://github.com/CrispStrobe/bw-board.git ../bw-board
git -C ../bw-board checkout --detach d21d6d8b819263eb08231134b7556efa82289a90
export BW_BOARD_ROOT="$(cd ../bw-board && pwd)"
export COWGOL_BBC_PROVIDER=ca65
python3 scripts/build-native.py target/bbct target/bbctiny target/bbct6502
node scripts/run-bbc-tube.mjs --target bbct bin/targets/bbct/helloworld.bin
node scripts/run-bbc-tube.mjs --target bbct6502 --command-tail 'one two' bin/targets/bbct6502/argv.bin
```

The first program prints `Hello, world!` followed by LF. The second prints
`00: 'one'`, `01: 'two'` and `Done.` on separate lines. Pipe input bytes to
stdin. An interactive terminal supplies empty input. The CLI writes raw guest
output to stdout and sends diagnostics to stderr. Both a guest BRK and a
host error produce exit status 1. The module exposes the guest's MOS error
number separately. Run the CLI with `--help` for the budget options.

## Embed the module

Use these module paths with Cowgol and the pinned bw-board checkout served
as sibling directories. ESM imports work in a module worker as well as a page.

```js
import {runBbcTube} from './cowgol/rt/bbct/tube-host.mjs';
import {BbcTubeVolume} from './cowgol/rt/bbct/tube-files.mjs';
import {W65C02} from './bw-board/src/w65c02.js';

const volume = new BbcTubeVolume();
const result = runBbcTube(W65C02, imageBytes, {
    volume,
    commandTail: 'one two',
    input: Uint8Array.of(0x00, 0x80, 0xff),
});
```

Supply the compiled flat image as a `Uint8Array`. For `bbct6502`, import
`NMOS6502` from `bw-board/src/nmos6502.js`. Each invocation creates fresh
64 KiB RAM, CPU registers, input, output and file handles. A normal return
yields a result with `status`, `output` (bytes) and `steps`. A guest BRK
also supplies `errorNumber` and `diagnostic`. Unsupported MOS calls, premature
CPU stops and exhausted budgets throw. Execution is synchronous. Put long
compilations in a worker if the page needs to stay responsive.

The defaults allow 20 million instructions and 1 MiB of console output.
A MOS service's return instruction counts toward the instruction budget.
The shipped Mandelbrot examples fit the default on all three backends. The
compiler disk's backend takes approximately 40.55 million instructions for
that source. The disk qualification supplies a 100-million-instruction budget
per stage.

OSRDCH returns an input byte or $ff at EOF. OSWORD 0 accepts LF and CR line
endings, consumes an overlong line and writes up to the caller's capacity.
A partial final line receives a CR if space permits. Once input is exhausted,
the call returns carry set and Y zero. The normal nested-call return and the
inline MOS BRK error block use the selected CPU's real stack.

## Keep files across guest runs

Pass the same `BbcTubeVolume` to successive runs to keep their files. Construct
it from an iterable of filename and byte-array pairs, or use `writeFile`
to seed it. `readFile` returns a copy or `undefined`, and `listFiles` returns
the canonical filenames. Names follow the native DFS projection, including
drive and single-character directory prefixes. Separate volumes are isolated.

OSFIND opens, closes, updates and truncates files. OSGBPB reasons 1 and 3
perform positioned writes and reads. OSARGS reason 2 returns the extent.
Sparse writes fill the gap with zeros. At the default limits, a volume
holds 256 files and 1 MiB of file data including holes. Override `maxFiles`
and `maxBytes` in the constructor's second argument. A guest can hold 255
open handles. Completed writes survive a guest error. The next run starts
with fresh handles and can reopen and replace the partial output. OSFILE
and additional MOS services are outside this implementation.

## Replay the compiler disk

With the tools and environment above, run each build command from the
checkout. The disk and reference emulator have separate native build goals.

```sh
python3 scripts/build-native.py bbc-disk
python3 scripts/build-native.py bin/tubeemu
python3 tests/qualify_bbc_tube_disk.py bin/dist/bbct.ssd --output bbc-tube-disk.json
```

The replay extracts all eight DFS members. It runs the disk's original
frontend first on invalid source and then on `W.SOURCE`, followed by the
backend and linker. Each stage receives a fresh CPU and the same volume.
The portable host and native lib6502 reference must agree on each stage's
output bytes, status, and intermediate files. Host ca65/ld65 assemble the
resulting text. The generated NMOS executable must match the native image
and print the independently computed 40 rows of Mandelbrot output.

The browser gate performs those guest compilations independently in each
realm. It sends the assembly text from that realm to host ca65/ld65 and runs
the resulting NMOS binary back in the browser. With Python Playwright 1.62.0
and the desired browser installed, run, for example,

```sh
python3 tests/qualify_bbc_tube_browser.py --browser chromium --output bbc-tube-chromium.json
```

Use `firefox` or `webkit` for the other engines. The original BBC boot script
needs an external guest assembler. Browser-resident final assembly, physical
autoboot and delivery of a versioned package to Brickwright are still open.
The [qualification results](../reports/bbc-tube-host-20261204/README.md)
record the exact CPU revision, disk, executable and browser versions.
