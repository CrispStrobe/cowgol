#!/usr/bin/env python3
"""Check an existing catalog bundle against Noble's installed files and execute its exact HEX."""
import hashlib
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]
# Independent profile expectations for the stock catalog examples.
PROFILES = {
    "arduino-uno": ("atmega328p", 32256, "Cowgol on Arduino Uno\n21\n42\n-2147483648\n"),
    "arduino-nano": ("atmega328p", 30720, "Cowgol on Arduino Nano\n21\n42\n-2147483648\n"),
    "arduino-mega": ("atmega2560", 253952, "Cowgol Arduino Mega 2560\nMega GPIO and delay complete\n"),
    "atmega168p": ("atmega168p", 16384, "Cowgol embedded console\n-2147483648\n2147483647\n21\nno arguments\n"),
}


def checked(command):
    return subprocess.check_output(command)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def check(directory, target):
    mcu, flash_limit, expected = PROFILES[target]
    receipt = json.loads((directory / "avr-runtime.json").read_text())
    if receipt.get("avrConsole") != "usart0":
        raise ValueError("expected the direct USART0 catalog console")
    for package in ("avr-libc", "gcc-avr"):
        path = Path("/usr/share/doc") / package / "copyright"
        version = checked(["dpkg-query", "-W", "-f=${Version}", package]).decode()
        item = receipt["distributorNotices"][package]
        if version != item["version"] or (directory / item["notice"]).read_bytes() != path.read_bytes():
            raise ValueError(f"distributor notice or version differs from installed {package}")
    for record in receipt["compiledHeaders"]:
        if sha(Path(record["file"]).read_bytes()) != record["sha256"]:
            raise ValueError(f"installed AVR header differs: {record['file']}")
    for item in receipt["linkInputs"]:
        path = (directory / item["file"]).resolve()
        if sha(path.read_bytes()) != item["sha256"]:
            raise ValueError(f"installed AVR linker input differs: {path}")
        for member in item.get("selectedMembers", []):
            obj = checked(["avr-ar", "p", str(path), member["name"]])
            if not obj or sha(obj) != member["sha256"]:
                raise ValueError(f"installed AVR archive member differs: {path}({member['name']})")
        if path.name == "libc.a":
            members = {m["name"] for m in item["selectedMembers"]}
            if members & {"fgetc.o", "fputc.o", "iob.o"}:
                raise ValueError(f"direct USART0 unexpectedly links FILE support: {sorted(members)}")
            if "malloc.o" not in members:
                raise ValueError("expected the existing AVR heap provider")
        print(path.name, *[m["name"] for m in item.get("selectedMembers", [])])

    # Rebuild the transport image from the distributed ELF, then run the distributed HEX.
    with tempfile.TemporaryDirectory() as temporary:
        work = Path(temporary)
        elf = directory / "program.elf"
        hexfile = directory / "program.hex"
        subprocess.run(["avr-objcopy", "-j", ".text", "-j", ".data", "-O", "ihex", elf, work / "copy.hex"], check=True)
        if (work / "copy.hex").read_bytes() != hexfile.read_bytes():
            raise ValueError("published AVR HEX differs from its ELF")
        values = {}
        for line in checked(["avr-nm", "-n", str(elf)]).decode().splitlines():
            words = line.split()
            if len(words) == 3:
                values[words[2]] = int(words[0], 16)
        layout = {"mcu": mcu, "flash_limit": flash_limit, "flash_end": values["__data_load_end"],
                  "halted_addr": values["cowgol_avr_halted"] - 0x800000,
                  "status_addr": values["cowgol_avr_status"] - 0x800000}
        (work / "layout.json").write_text(json.dumps(layout))
        runs = json.loads(checked(["node", str(ROOT / "tests/avr-run.mjs"), str(hexfile),
                                   str(work / "layout.json"), '{"runs":2,"maxCycles":8000000}']))["runs"]
        for run in runs:
            if (run["mcu"] != mcu or not run["stopped"] or run["status"] != 0 or
                    not run["flashUnchanged"] or run["text"] != expected):
                raise ValueError(f"AVR catalog execution failed for {target}: {run['text']!r}")
        print(f"{target}: {mcu}, {layout['flash_end']} bytes, two clean resets, SHA-256 {sha(hexfile.read_bytes())}")
        # Exercise the attribution validator with valid outer hashes but a false component record.
        subprocess.run([sys.executable, str(ROOT / "scripts/verify-brickwright-artifacts.py"), str(directory)], check=True)
        bad = work / "changed"
        shutil.copytree(directory, bad)
        startup = next(record for record in receipt["linkInputs"] if Path(record["mapPath"]).name == "crt" + mcu + ".o")
        startup["provider"] = "cowgol"
        encoded = json.dumps(receipt).encode()
        (bad / "avr-runtime.json").write_bytes(encoded)
        manifest = json.loads((bad / "manifest.json").read_text())
        entry = next(record for record in manifest["files"] if record["path"] == "avr-runtime.json")
        entry.update(size=len(encoded), sha256=sha(encoded))
        (bad / "manifest.json").write_text(json.dumps(manifest))
        failure = subprocess.run([sys.executable, str(ROOT / "scripts/verify-brickwright-artifacts.py"), str(bad)],
                                 capture_output=True, text=True)
        if not failure.returncode or "missing AVR startup" not in failure.stderr:
            raise ValueError("verifier accepted a misattributed AVR startup or failed for an unrelated reason")


if __name__ == "__main__":
    check(Path(sys.argv[1]).resolve(), sys.argv[2])
