"""Measure the stock AVR allocator and the existing embedded allocator on the same board images."""
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile


HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(ROOT / "scripts"))
import avr_runtime
import compile as cgen


def owned_source(generated):
    runtime = (ROOT / "rt/embedded/runtime.c").read_text()
    allocator = runtime[runtime.index("/* Blocks cover the complete arena"):]

    # Reuse AVR's one 512-byte arena and halt routine. Preserve every line
    # of the actual embedded block algorithm, including its full-width checks.
    start = generated.index("static void *cowgol_avr_alloc(uint64_t length)")
    end = generated.index("int main(void)", start)
    aliases = "#define arena ram\n#define cowgol_embedded_exit cowgol_avr_exit\n"
    generated = generated[:start] + aliases + allocator + "\n" + generated[end:]
    for before, after in (
        ("cowgol_avr_alloc(", "cowgol_embedded_alloc("),
        ("free((void*)(intptr_t)", "cowgol_embedded_free((void*)(intptr_t)"),
        ("strdup((const char*)(intptr_t)", "cowgol_embedded_strdup((const char*)(intptr_t)"),
        ("    __malloc_heap_start = (char *)ram;\n", ""),
        ("    __malloc_heap_end = (char *)ram + sizeof(ram);\n", ""),
    ):
        generated = generated.replace(before, after)
    return generated


def build_run(work, target, provider, source, extension):
    profile = cgen.AVR_PROFILES[target]
    compiler = os.environ.get("AVR_GCC", "avr-gcc")
    args = cgen.parse_args([str(source), "--profile", target, "--cc", compiler, "-o", str(work / "program.elf")])
    flags = [*cgen.C_FLAGS, *args.cflag]
    c_file = work / "program.c"
    subprocess.run([sys.executable, ROOT / "scripts/compile.py", source, "--profile", target,
                    "--avr-console", "usart0", "--emit", "c", "-o", c_file], check=True)
    if provider == "embedded":
        c_file.write_text(owned_source(c_file.read_text()))
    subprocess.run([compiler, *flags, "-I", str(ROOT / "rt/cgen"), "-c", "program.c", "-o", "application.o"],
                   cwd=work, check=True)
    objects = ["application.o"]
    if extension:
        subprocess.run([compiler, *flags, "-c", HERE / "extension.c", "-o", "extension.o"], cwd=work, check=True)
        objects.append("extension.o")
    subprocess.run([compiler, *flags, "-Wl,-Map,program.map", *objects, "-o", "program.elf"], cwd=work, check=True)
    subprocess.run(["avr-objcopy", "-j", ".text", "-j", ".data", "-O", "ihex", "program.elf", "program.hex"],
                   cwd=work, check=True)
    sizes = {}
    for line in subprocess.check_output(["avr-size", "-A", "program.elf"], cwd=work, text=True).splitlines():
        fields = line.split()
        if len(fields) == 3 and fields[0] in (".data", ".bss"):
            sizes[fields[0]] = int(fields[1])
    syms = {}
    for line in subprocess.check_output(["avr-nm", "-n", "program.elf"], cwd=work, text=True).splitlines():
        fields = line.split()
        if len(fields) == 3:
            syms[fields[2]] = int(fields[0], 16)
    layout = {"mcu": profile["mcu"], "flash_limit": profile["flash"], "flash_end": syms["__data_load_end"],
              "halted_addr": syms["cowgol_avr_halted"] - 0x800000, "status_addr": syms["cowgol_avr_status"] - 0x800000}
    (work / "layout.json").write_text(json.dumps(layout))
    runs = json.loads(subprocess.check_output(["node", ROOT / "tests/avr-run.mjs", "program.hex", "layout.json",
                 '{"runs":2,"maxCycles":12000000}'], cwd=work))["runs"]
    if runs[0] != runs[1] or not runs[0]["stopped"] or not runs[0]["flashUnchanged"]:
        raise ValueError("expected identical completed runs across two resets")
    run = runs[0]
    libs, retained = avr_runtime.map_inputs((work / "program.map").read_text())
    selected = {}
    for archive, members in libs.items():
        if members:
            selected[Path(archive).name] = {
                name: retained.get((archive, name), {}) for name in sorted(members)
            }
    return {"flash": layout["flash_end"], "data": sizes[".data"], "bss": sizes[".bss"],
            "stack": syms["__stack"] - run["minSP"], "cycles": run["cycles"], "status": run["status"],
            "output": run["text"], "hexSha256": hashlib.sha256((work / "program.hex").read_bytes()).hexdigest(),
            "archiveMembers": selected}


def main():
    results = {}
    for target in ("arduino-uno", "arduino-nano"):
        results[target] = {}
        for case in ("catalog", "allocator", "extension"):
            source = (ROOT / "examples/brickwright" / (target + ".cow") if case == "catalog" else HERE / (case + ".cow"))
            results[target][case] = {}
            for provider in ("avr-libc", "embedded"):
                with tempfile.TemporaryDirectory(prefix="cowgol-avr-heap-") as temporary:
                    results[target][case][provider] = build_run(Path(temporary), target, provider, source, case == "extension")
    print(json.dumps(results, indent=2))


if __name__ == "__main__":
    main()
