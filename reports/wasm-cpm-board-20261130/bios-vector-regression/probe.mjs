import fs from 'node:fs/promises';
import crypto from 'node:crypto';
import {runCowgolCpm} from '/tmp/cowgol-board-9524347e1126/dist/cpm-wasm-tools/board-host.mjs';
import {createCpmSystem} from '/tmp/cowgol-reference-9524347e1126/bw-board/src/cpm-system.js';
import {Z80Machine,CPM64K} from '/tmp/cowgol-reference-9524347e1126/bw-board/src/z80-machine.js';
// Authored witness: derive CONIN/CONOUT from the page-zero WBOOT jump address,
// read one byte through BIOS, echo it through BIOS, and jump to warm boot.
const com=Uint8Array.from([
0x2a,0x01,0x00, // ld hl,(1)
0x11,0x06,0x00, // ld de,6
0x19, // add hl,de -> BIOS CONIN
0x22,0x1c,0x01, // ld (input+1),hl
0x11,0x03,0x00, // ld de,3
0x19, // add hl,de -> BIOS CONOUT
0x22,0x1f,0x01, // ld (output+1),hl
0xcd,0x1b,0x01, // call input
0x4f, // ld c,a
0xcd,0x1e,0x01, // call output
0xc3,0x00,0x00, // jp 0
0xc3,0x00,0x00, // input: jp patched
0xc3,0x00,0x00, // output: jp patched
]);
const boardRoot=process.argv[2]||'/tmp/cowgol-reference-9524347e1126/bw-board';
const destination=process.argv[3]||'/tmp/bw-board-cpm-vector-probe-9524347e1126/before.json';
const ccpBdos=await fs.readFile(boardRoot+'/roms/cpm/cpm22-64k.bin');
const bios=await fs.readFile(boardRoot+'/roms/cpm/bios.bin');
let sys;
let start;
const traceCreate=opts=>{
 sys=createCpmSystem(opts);
 const step=sys.step;
 sys.step=()=>{if(!start&&sys.cpu.pc===0x100){const w=sys.machine.mem[1]|sys.machine.mem[2]<<8;start={pageZeroVector:w,biosWbootTable:0xfa03,actualWbootImplementation:bios[4]|bios[5]<<8,derivedConin:w+6,derivedConout:w+9};}return step();};
 return sys;
};
const receipt={kind:'authored-cpm-bios-vector-witness',boardRoot,comSha256:crypto.createHash('sha256').update(com).digest('hex'),biosSha256:crypto.createHash('sha256').update(bios).digest('hex'),expectedProgramStdout:[81]};
try{const r=runCowgolCpm(com,{createCpmSystem:traceCreate,Z80Machine,CPM64K,ccpBdos,bios,stdin:'Q',maxSteps:1000000});Object.assign(receipt,{completed:r.completed,reason:r.reason,stdout:Array.from(r.programStdout),steps:r.steps,inputConsumed:r.inputConsumed});}
catch(e){Object.assign(receipt,{completed:false,reason:e.reason,phase:e.phase,stdout:Array.from(e.programStdout||[]),steps:e.steps});}
Object.assign(receipt,{start,finalPc:sys.cpu.pc});
await fs.writeFile(destination,JSON.stringify(receipt,null,2)+'\n');
console.log(JSON.stringify(receipt,null,2));
