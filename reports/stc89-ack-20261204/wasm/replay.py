#!/usr/bin/env python3
"""Compare a built Cowgol EM Wasm package with native tools, then link and run board firmware.

Requires Node 22+, Playwright for Python and its three browsers. Run --help
for paths to the built package, Cowgol checkout, ACK tools and STC89 runner.
"""
import argparse
import asyncio
import base64
import functools
import hashlib
import http.server
import json
from pathlib import Path
import runpy
import shutil
import subprocess
import sys
import tempfile
import threading

from playwright.async_api import async_playwright

CASES = {
    "catalog": ("em22", "stc89", "examples/brickwright/stc89c52rc.cow", b"Cowgol on STC89C52RC\n1\n42\n\x00"),
    "heap-ends": ("em22", "stc89", "tests/em/fixtures/stc89-heap.cow", b"H\x00"),
    "allocator": ("em22", "stc89", "tests/em/fixtures/stc89-allocator.cow", b"A\x00"),
    "board-hello": ("em22", "stc89", "examples/helloworld.cow", b"Hello, world!\n\x00"),
    "em22-hello": ("em22", None, "examples/helloworld.cow", None),
    "em44-hello": ("em44", None, "examples/helloworld.cow", None),
}

COMPILE = """
import {compileCowgolEm} from './pkg/cowgol-em.mjs';
export async function compile(cases, options={}) {
  const modules={};
  for (const [name,{source,model,target}] of Object.entries(cases)) {
    const {em}=await compileCowgolEm(source,{model,target,...options});
    modules[name]=btoa(Array.from(em,b=>String.fromCharCode(b)).join(''));
  }
  return modules;
}
"""
NODE = """
import {compile} from './compile.mjs';
import {readFile} from 'node:fs/promises';
import {compileCowgolEm} from './pkg/cowgol-em.mjs';
import assert from 'node:assert/strict';
const read=name=>readFile(new URL(name,import.meta.url));
const cases=JSON.parse(await read('./cases.json'));
const runtime=JSON.parse(await read('./pkg/runtime.json'));
const loadWasm=name=>read('./pkg/'+name+'.wasm');
const modules=await compile(cases,{runtime,loadWasm});
const faults=[];
const source=cases['board-hello'].source;
const board={model:'em22',target:'stc89',runtime,loadWasm};
async function rejectAndRecover(name, options, expected, recoveredCase='board-hello') {
  const stages=[];
  const provider=options.loadWasm ?? loadWasm;
  await assert.rejects(()=>compileCowgolEm(source,{...board,...options,loadWasm:id=>{
    stages.push(id); return provider(id);
  }}),expected);
  const {model,target}=cases[recoveredCase];
  const {em}=await compileCowgolEm(source,{model,target,runtime,loadWasm});
  assert.equal(Buffer.from(em).toString('base64'), modules[recoveredCase]);
  faults.push({name,stages,recovery:recoveredCase});
}
await rejectAndRecover('EM44 with STC89',{model:'em44'},/unsupported/);
await rejectAndRecover('unknown EM22 destination',{target:'unknown'},/unsupported/);
for (const header of ['em22-heap.coh','brickwright.coh']) {
  const bundle=structuredClone(runtime);delete bundle.files['/cowgol/rt/em22-stc89/'+header];
  await rejectAndRecover('missing board '+header,{runtime:bundle},/missing/);
}
await rejectAndRecover('generic linker supplied for board',{
  loadWasm:id=>loadWasm(id==='cowlink-stc89'?'cowlink-em22':id)
},/STC89 memory profile/);
const files={'em22-heap.coh':'const CowgolEMHeapBytes := 8192;'};
await rejectAndRecover('project heap shadows board header',{files},/heap header was shadowed/);
await rejectAndRecover('project heap shadows generic header',{
  files:{'em22-heap.coh':'const CowgolEMHeapBytes := 32;'},target:'em22'
},/heap header was shadowed/,'em22-hello');
console.log(JSON.stringify({modules,faults}));
"""
WORKER = """
import {compile} from './compile.mjs';
onmessage=async()=>{try {postMessage({modules:await compile(await (await fetch('./cases.json')).json())});}
  catch(e){postMessage({error:String(e)})}};
"""
PAGE = """async()=>{const {compile}=await import('./compile.mjs');
 return compile(await (await fetch('./cases.json')).json());}"""
WORKER_CALL = """()=>new Promise((resolve,reject)=>{
 const w=new Worker('./worker.mjs',{type:'module'});
 w.onmessage=({data})=>{w.terminate();data.error?reject(Error(data.error)):resolve(data.modules)};
 w.onerror=e=>{w.terminate();reject(Error(e.message))};w.postMessage(1);
})"""


def digest(data):
    return hashlib.sha256(data).hexdigest()


def run(command, **options):
    return subprocess.run(command, check=True, capture_output=True, timeout=120, **options)


def check_bytes(modules, native):
    if modules.keys() != native.keys():
        raise ValueError("returned module names differ from requested cases")
    decoded = {key: base64.b64decode(value, validate=True) for key, value in modules.items()}
    for key, expected in native.items():
        if decoded[key] != expected:
            raise ValueError(f"native and Wasm EM differ for {key}")
    return decoded


class Handler(http.server.SimpleHTTPRequestHandler):
    def log_message(self, *args):
        pass


async def browsers(directory, native, chromium):
    with http.server.ThreadingHTTPServer(("127.0.0.1", 0), functools.partial(Handler, directory=directory)) as server:
        threading.Thread(target=server.serve_forever, daemon=True).start()
        try:
            async with async_playwright() as playwright:
                observations = {}
                for name in ("chromium", "firefox", "webkit"):
                    options = {"executable_path": chromium} if name == "chromium" and chromium else {}
                    browser = await getattr(playwright, name).launch(**options)
                    page = await browser.new_page()
                    await page.goto(f"http://127.0.0.1:{server.server_port}/")
                    check_bytes(await asyncio.wait_for(page.evaluate(PAGE), 90), native)
                    emitted = check_bytes(await asyncio.wait_for(page.evaluate(WORKER_CALL), 90), native)
                    observations[name] = {"version": browser.version, "comparedInPage": list(native),
                                          "comparedInWorker": list(native)}
                    await browser.close()
                return observations, emitted  # Final WebKit worker's actual bytes for the board link.
        finally:
            server.shutdown()


def main():
    cli = argparse.ArgumentParser(description=__doc__)
    for flag in ("checkout", "package", "bindir", "ack", "runner", "output"):
        cli.add_argument("--" + flag, type=Path, required=True)
    cli.add_argument("--chromium", help="optional local Chromium executable")
    args = cli.parse_args()
    root = args.checkout.resolve()
    build = runpy.run_path(str(root / "scripts/build-em.py"))
    manifest = json.loads((args.package / "manifest.json").read_text())
    if manifest["sourceDirty"] is not False or manifest["sourceCommit"] != run(["git", "-C", root, "rev-parse", "HEAD"]).stdout.decode().strip():
        sys.exit("package must originate from the clean source revision used for native comparison")
    if run(["git", "-C", root, "status", "--porcelain", "--untracked-files=normal"]).stdout:
        sys.exit("native comparison checkout must be clean")
    members = {item["path"] for item in manifest["files"]}
    if {path.name for path in args.package.iterdir()} != members | {"manifest.json"}:
        sys.exit("package membership differs from its manifest")
    for item in manifest["files"]:
        content = (args.package / item["path"]).read_bytes()
        if digest(content) != item["sha256"] or len(content) != item["size"]:
            sys.exit("package content differs from manifest: " + item["path"])
    board_runs = []
    with tempfile.TemporaryDirectory(prefix="cowgol-em-replay-") as temp:
        directory = Path(temp)
        shutil.copytree(args.package, directory / "pkg")
        for path, script in {"compile.mjs": COMPILE, "node.mjs": NODE, "worker.mjs": WORKER,
                             "index.html": "<!doctype html><meta charset=utf-8>"}.items():
            (directory / path).write_text(script)
        inputs, native, programs = {}, {}, {}
        for name, (model, target, file, _) in CASES.items():
            source = root / file
            path = directory / f"{name}.e"
            build["compile_em"](source, path, args.bindir.resolve(), model=model, target=target)
            native[name] = path.read_bytes()
            inputs[name] = {"source": source.read_text(), "model": model, "target": target}
            programs[name] = {"path": file, "model": model, "target": target, "sourceSha256": digest(source.read_bytes()),
                              "emBytes": len(native[name]), "emSha256": digest(native[name])}
        (directory / "cases.json").write_text(json.dumps(inputs))
        node = json.loads(run(["node", directory / "node.mjs"]).stdout)
        check_bytes(node["modules"], native)
        observations, emitted = asyncio.run(browsers(directory, native, args.chromium))
        for name, (_, target, _, uart) in CASES.items():
            if not target:
                continue
            wasm_em = directory / f"browser-{name}.e"
            wasm_em.write_bytes(emitted[name])
            extra = [root / "rt/em22-stc89/board.c"] if name == "catalog" else []
            for optimize in (False, True):
                images = []
                for module in (directory / f"{name}.e", wasm_em):
                    image = module.with_suffix(".ihx")
                    build["ack_build"](args.ack.resolve(), module, image, target, optimize, extra)
                    images.append(image.read_bytes())
                if images[0] != images[1]:
                    raise ValueError(f"linked firmware mismatch for {name}")
                pins = directory / "pins.log"
                guest = run([args.runner.resolve(), "-p", "2", "-n", "10000000", "-w", pins, image], input=b"")
                if guest.stdout != uart or guest.stderr:
                    raise ValueError(f"{name} guest UART/status mismatch: {guest.stdout!r}, {guest.stderr!r}")
                events = pins.read_text().splitlines()
                if name == "catalog" and [event.split()[1:] for event in events] != [["P1.0", "0", "0"], ["P1.0", "1", "0"]]:
                    raise ValueError(f"unexpected catalog GPIO transitions: {events}")
                board_runs.append({"case": name, "optimize": optimize, "hexFileBytes": len(images[0]),
                                   "hexSha256": digest(images[0]), "uartHex": guest.stdout.hex(), "gpio": events})
    report = {"packageProducer": {k: manifest[k] for k in ("sourceCommit", "sourceDirty", "compilerVersion")},
              "manifestSha256": digest((args.package / "manifest.json").read_bytes()),
              "packageFileCount": len(manifest["files"]), "programs": programs,
              "nodeVersion": run(["node", "--version"]).stdout.decode().strip(), "comparedInNode": list(native),
              "refusalAndRecovery": node["faults"], "browsers": observations, "boardLinkInput": "WebKit dedicated module worker",
              "nativeAckDriverSha256": digest(args.ack.read_bytes()), "boardRunnerSha256": digest(args.runner.read_bytes()),
              "nativeBoardRuns": board_runs}
    args.output.write_text(json.dumps(report, indent=2) + "\n")


if __name__ == "__main__":
    main()
