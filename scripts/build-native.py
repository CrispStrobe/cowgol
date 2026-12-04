#!/usr/bin/env python3
"""Build Cowgol directly with Python/Ninja and the declared host C provider.

Default/all/production builds select owned native tools; reference and legacy
targets require explicit goals. GNU Make remains an optional separate driver.
SPDX-License-Identifier: BSD-2-Clause
"""
import argparse
import hashlib
import json
import os
from pathlib import Path
import platform
import re
import runpy
import shlex
import shutil
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[1]
# Read the shared helper by filename; isolated checkouts must not reuse a
# helper imported from another checkout or a stale timestamp-based .pyc.
command_file_inputs = runpy.run_path(str(ROOT / "scripts/provider_identity.py"))["command_file_inputs"]
REFERENCE_TOOLS = {"amigacpmemu", "apout", "ataritosemu", "cpmemu", "emu2",
                   "fuzix6303emu", "lx68kemu", "obpemu", "tubeemu", "zmac",
                   "djlink", "objdump", "bindiff"}
REFERENCE_PATHS = ("third_party/apout", "third_party/djlink", "third_party/emu2",
                   "third_party/lib6502", "third_party/musashi", "third_party/rc2014emu",
                   "third_party/z80ex", "third_party/zmac", "tools/amigacpmemu",
                   "tools/ataritosemu", "tools/cpmemu", "tools/fuzix6303emu",
                   "tools/lx68kemu", "tools/obpemu", "tools/tubeemu")
VARIABLES = {"OBJ", "CC", "CXX", "AR", "HOSTCC", "HOSTCXX", "HOSTAR", "CFLAGS",
             "CXXFLAGS", "LDFLAGS", "HOSTCFLAGS", "HOSTCXXFLAGS", "HOSTLDFLAGS",
             "NINJA", "NINJAFLAGS", "LUA", "PYTHON", "NASM", "PKG_CONFIG", "HOST_PKG_CONFIG",
             "AB_SANDBOX", "V", "VERBOSE", "COWGOL_INCLUDE_ZMAC_REFERENCE",
             "COWGOL_NEWGEN_LEXER", "COWGOL_NG_PREPROCESSOR",
             "COWGOL_BBC_PROVIDER", "CA65", "LD65",
             "COWGOL_LX386_PROVIDER", "COWGOL_LX386_CLANG", "COWGOL_LX386_LLD",
             "COWGOL_LXTHUMB2_PROVIDER", "COWGOL_LXTHUMB2_CLANG", "COWGOL_LXTHUMB2_LLD"}


def default_providers(python=None):
    """Auditable defaults also consumed by the actual command selection."""
    python = python or [sys.executable]
    return {"CC": shlex.join([*python, str(ROOT / "scripts/host-cc.py")]),
            "NINJA": "ninja", "AR": "llvm-ar", "LUA": "lua",
            "COWGOL_NG_PREPROCESSOR": "owned", "COWGOL_NEWGEN_LEXER": "owned"}


def select_profile(goals):
    if "bbc-disk" in goals:
        if len(goals) != 1:
            raise ValueError("invoke bbc-disk separately from other build profiles")
        return "bbc-disk", ["bbct"], [], ["+bbc-disk"]
    core = [goal for goal in goals if goal in ("core", "bootstrap-candidates")]
    package = [goal for goal in goals if goal == "cpm-package-inputs"]
    selected = [goal for goal in goals if goal.startswith(("target/", "check/"))]
    if core or package or selected:
        group = core or package or selected
        if len(group) != len(goals):
            raise ValueError("invoke core, CP/M-package and target/check profiles separately")
        profile = "core" if core else "cpm-package" if package else "selected"
    else:
        reference = any(goal in ("full", "references") or goal.startswith(("tests", "+tests"))
                        or goal.removeprefix("bin/") in REFERENCE_TOOLS
                        or goal.startswith(REFERENCE_PATHS) for goal in goals)
        profile = "full" if reference else "production"
    targets = sorted({goal.split("/", 1)[1] for goal in selected})
    checks = sorted({goal.split("/", 1)[1] for goal in selected if goal.startswith("check/")})
    aliases = {"all": "+all", "production": "+all", "full": "+all", "references": "+all",
               "core": "+core", "bootstrap-candidates": "+bootstrap-candidates",
               "cpm-package-inputs": "+cpm-package-inputs"}
    ninja_goals = [aliases.get(goal, "+" + goal.replace("/", "-", 1)
                              if goal.startswith(("target/", "check/")) else goal) for goal in goals]
    return profile, targets, checks, ninja_goals


def command(value, description):
    words = shlex.split(value)
    if not words or not shutil.which(words[0]):
        raise ValueError(f"missing {description}: {value!r}")
    words[0] = os.path.abspath(shutil.which(words[0]))
    return words


def graph_sources():
    # Do not traverse generated sandboxes, dependencies or evidence archives.
    paths = {ROOT / "build.py", ROOT / "config.py", ROOT / "native_targets.py",
             ROOT / "src/toolchains.py", ROOT / "build/ab.ninja",
             ROOT / "scripts/build-host-tools.py", ROOT / "scripts/provider_identity.py", Path(__file__)}
    for dirname in ("build", "bootstrap", "dist", "examples", "rt", "src", "tests", "third_party", "tools"):
        for directory, children, files in os.walk(ROOT / dirname):
            children[:] = [name for name in children if not name.startswith(".")
                           and name not in ("__pycache__", "node_modules")]
            for name in files:
                if name == "build.py" or (dirname == "build" and name.endswith(".py")):
                    paths.add(Path(directory) / name)
    return sorted(path for path in paths if path.is_file())


def write_changed(path, data):
    if path.is_file() and path.read_bytes() == data:
        return
    with tempfile.NamedTemporaryFile(prefix=".cowgol-", dir=path.parent, delete=False) as stream:
        temporary = Path(stream.name)
        try:
            stream.write(data)
            stream.close()
            temporary.replace(path)
        finally:
            temporary.unlink(missing_ok=True)


def arguments(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("-j", "--jobs", type=int, default=min(4, os.cpu_count() or 1))
    parser.add_argument("-s", "--silent", action="store_true")
    parser.add_argument("-v", "--verbose", action="store_true")
    parser.add_argument("-n", "--dry-run", action="store_true")
    parser.add_argument("--generate-only", action="store_true")
    parser.add_argument("--objdir", default=None)
    parser.add_argument("goals", nargs="*")
    args = parser.parse_args(argv)
    if not 1 <= args.jobs <= 256:
        parser.error("--jobs must be in 1..256")
    assignments, goals = {}, []
    for word in args.goals:
        if "=" in word:
            name, value = word.split("=", 1)
            if name not in VARIABLES or "\n" in value or "\r" in value:
                parser.error(f"unsupported build variable: {name}")
            assignments[name] = value
        else:
            goals.append(word)
    args.assignments, args.goals = assignments, goals or ["all"]
    return args


def build(args):
    os.chdir(ROOT)
    environment = dict(os.environ, **args.assignments)
    if environment.get("COWGOL_INCLUDE_ZMAC_REFERENCE", "0") not in ("0", "1"):
        raise ValueError("COWGOL_INCLUDE_ZMAC_REFERENCE must be 0 or 1")
    profile, targets, checks, goals = select_profile(args.goals)
    environment.update(COWGOL_BUILD_PROFILE=profile, COWGOL_BUILD_TARGETS=" ".join(targets),
                       COWGOL_CHECK_TARGETS=" ".join(checks), PYTHONHASHSEED="1")
    obj = args.objdir or environment.get("OBJ", ".obj")
    # AB's internal target names are relative and use Ninja metacharacters.
    # Reject unsupported output roots before modifying any build artifact.
    if not re.fullmatch(r"[A-Za-z0-9_.\-/]+", obj) or Path(obj).is_absolute() or ".." in Path(obj).parts or obj in ("", "."):
        raise ValueError("OBJ must be a relative directory without spaces, '..' or Ninja metacharacters")
    if (ROOT / obj).is_symlink() or not (ROOT / obj).resolve().is_relative_to(ROOT):
        raise ValueError("OBJ must remain inside this source checkout")
    python = command(environment.get("PYTHON", sys.executable), "Python")
    providers = default_providers(python)
    ninja = command(environment.get("NINJA", providers["NINJA"]), "Ninja")
    host_cc = providers["CC"]
    helper = shlex.join([*python, str(ROOT / "scripts/build-host-tools.py")])
    cc = shlex.join(command(environment.get("CC", host_cc), "host C compiler"))
    hostcc = shlex.join(command(environment.get("HOSTCC", cc), "bootstrap C compiler"))
    ar = shlex.join(command(environment.get("AR", providers["AR"]), "LLVM archiver or explicit AR"))
    hostar = shlex.join(command(environment.get("HOSTAR", ar), "host archiver"))
    lua = shlex.join(command(environment.get("LUA", providers["LUA"]), "Lua"))
    for selector in ("COWGOL_NG_PREPROCESSOR", "COWGOL_NEWGEN_LEXER"):
        environment.setdefault(selector, providers[selector])
    # The DOS image driver takes one literal executable filename, not a shell
    # command. Keep selection, graph availability and execution consistent,
    # including installed paths containing spaces. Core/package builds must
    # not probe or require this unrelated assembler.
    nasm = None
    if profile not in ("core", "cpm-package"):
        selected_nasm = environment.get("NASM", "nasm")
        found_nasm = shutil.which(selected_nasm)
        if found_nasm:
            nasm = os.path.abspath(found_nasm)
            environment["NASM"] = nasm
        needs_dos = (profile == "selected" and "msdos" in targets) or (
            profile == "production" and any(goal in ("all", "production", "+all") for goal in args.goals))
        if needs_dos and nasm is None:
            raise ValueError("normal production includes DOS and requires NASM; "
                             f"selected executable is unavailable: {selected_nasm!r}; "
                             "use an explicit core/target goal for a smaller build")
    description = {"schemaVersion": 1, "profile": profile, "cc": cc, "hostcc": hostcc,
                   "ar": ar, "hostar": hostar, "lua": lua, "python": python, "ninja": ninja,
                   "nativeRuntime": "explicit-provider",
                   "newgenPreprocessor": environment["COWGOL_NG_PREPROCESSOR"],
                   "newgenLexer": environment["COWGOL_NEWGEN_LEXER"],
                   "includeZmacReference": environment.get("COWGOL_INCLUDE_ZMAC_REFERENCE", "0")}
    if cc == host_cc or hostcc == host_cc:
        result = subprocess.run([*python, str(ROOT / "scripts/host-cc.py"), "--describe"],
                                env=environment, capture_output=True, text=True, check=True)
        description["defaultCProvider"] = json.loads(result.stdout)
        if cc == host_cc and hostcc == host_cc:
            description["nativeRuntime"] = "static-musl-compiler-rt"
    defaults = {"OBJ": obj, "PYTHON": shlex.join(python), "SHELL": "/bin/sh", "CC": cc, "HOSTCC": hostcc,
                "CXX": helper + " no-cxx", "HOSTCXX": helper + " no-cxx", "AR": ar, "HOSTAR": hostar,
                "CFLAGS": "-g -O0", "CXXFLAGS": "-g -O0", "HOSTCFLAGS": "-g -O0", "HOSTCXXFLAGS": "-g -O0",
                "LDFLAGS": "-g", "HOSTLDFLAGS": "-g", "LUA": lua, "HOST_TOOLS": helper,
                "CP": helper + " copy", "CHRONIC": helper + " quiet", "TOUCH": helper + " touch",
                "ECHO": "echo", "EXT": "", "AB_SANDBOX": "yes",
                "PKG_CONFIG": "pkg-config" if profile == "full" else helper + " no-pkgconfig",
                "HOST_PKG_CONFIG": "pkg-config" if profile == "full" else helper + " no-pkgconfig",
                "OSX": "yes" if platform.system() == "Darwin" else "no",
                "LINUX": "yes" if platform.system() == "Linux" else "no", "WINDOWS": "no",
                "COWGOL_HOST_TOOLCHAIN_FILE": obj + "/host-toolchain.json"}
    for name in ("CXX", "HOSTCXX", "CFLAGS", "CXXFLAGS", "HOSTCFLAGS", "HOSTCXXFLAGS", "LDFLAGS", "HOSTLDFLAGS",
                 "PKG_CONFIG", "HOST_PKG_CONFIG", "AB_SANDBOX"):
        if name in environment:
            defaults[name] = environment[name] if name == "AB_SANDBOX" else shlex.join(shlex.split(environment[name]))
    if defaults["AB_SANDBOX"] not in ("yes", "no"):
        raise ValueError("AB_SANDBOX must be yes or no")
    description["buildVariables"] = defaults
    description["buildToolInputs"] = [
        item
        for role, selected in (("python", python), ("ninja", ninja), ("ar", ar),
                               ("hostar", hostar), ("lua", lua), ("cc", cc),
                               ("hostcc", hostcc), ("cxx", defaults["CXX"]),
                               ("hostcxx", defaults["HOSTCXX"]))
        for item in command_file_inputs(role, selected)
    ]
    inputs = [{"path": path.relative_to(ROOT).as_posix(), "sha256": hashlib.sha256(path.read_bytes()).hexdigest()}
              for path in graph_sources()]
    signature = hashlib.sha256(json.dumps(inputs, sort_keys=True).encode()).hexdigest()
    description["graphSources"] = inputs
    output = ROOT / obj
    output.mkdir(parents=True, exist_ok=True)
    # Regenerate each time: live tool availability and content-preserving
    # metadata timestamp edits cannot reuse a stale selected-target graph.
    with tempfile.TemporaryDirectory(prefix=".graph-", dir=output) as stage_name:
        stage = Path(stage_name)
        variables = stage / "vars.txt"
        variables.write_text("".join(f"{key}={value}\n" for key, value in defaults.items()))
        generator = [*python, "-B", "-X", f"pycache_prefix={output}/__pycache__/{signature}",
                     "build/ab.py", "-o", str(stage.relative_to(ROOT)), "-v", str(variables.relative_to(ROOT))]
        if not args.verbose:
            generator += ["-q"]
        subprocess.run([*generator, "build.py"], env=environment, check=True)
        # A production-profile graph also serves raw compiler-stage goals.
        # Bind NASM only when the requested dependency closure actually uses
        # the DOS producer; inspecting Ninja's commands does not execute them.
        # This covers raw image/alias goals without guessing their spelling.
        selected_commands = subprocess.run(
            [*ninja, "-f", str(stage / "build.ninja"), "-t", "commands", *goals],
            env=environment, capture_output=True, text=True, check=True).stdout
        if "scripts/link-msdos.py" in selected_commands:
            if nasm is None:
                raise ValueError("DOS image production requires the selected NASM executable")
            description["nasm"] = nasm
            description["buildToolInputs"].extend(command_file_inputs("nasm", shlex.join([nasm])))
        if "scripts/bbc6502_ca65.py" in selected_commands:
            for selector, fallback in (("CA65", "ca65"), ("LD65", "ld65")):
                selected = environment.get(selector, fallback)
                found = shutil.which(selected, path=environment.get("PATH"))
                if found is None:
                    raise ValueError(f"BBC Tube requires {selector} executable {selected!r}")
                environment[selector] = os.path.abspath(found)
                description["buildToolInputs"].extend(command_file_inputs(fallback, shlex.join([os.path.abspath(found)])))
        for target, label, prefix in (("lx386", "Linux i386", "COWGOL_LX386"),
                                      ("lxthumb2", "Linux ARM", "COWGOL_LXTHUMB2")):
            driver = f"scripts/link-{target}.py"
            if driver not in selected_commands:
                continue
            # AB executes image commands from per-rule sandbox directories.
            # Resolve the selected invoked filenames while still in ROOT,
            # including relative paths/PATH entries, without resolving away
            # symlink basenames that select LLVM's driver mode.
            for selector, fallback in ((prefix + "_CLANG", "clang"),
                                       (prefix + "_LLD", "ld.lld")):
                selected = environment.get(selector, fallback)
                found = shutil.which(selected, path=environment.get("PATH"))
                if found is None:
                    raise ValueError(f"{label} requires the selected LLVM provider: {selected!r}")
                environment[selector] = os.path.abspath(found)
            result = subprocess.run([*python, str(ROOT / driver), "--describe"],
                                    env=environment, capture_output=True, text=True, check=True)
            description[target] = json.loads(result.stdout)
            for role, selector, fallback in ((target + "-clang", prefix + "_CLANG", "clang"),
                                             (target + "-lld", prefix + "_LLD", "ld.lld")):
                selected = environment.get(selector, fallback)
                description["buildToolInputs"].extend(command_file_inputs(role, shlex.join([selected])))
        for name in ("build.ninja", "build.targets", "compile_commands.json"):
            write_changed(output / name, (stage / name).read_bytes())
        write_changed(output / "host-toolchain.json", (json.dumps(description, indent=2, sort_keys=True) + "\n").encode())
        write_changed(ROOT / "compile_commands.json", (stage / "compile_commands.json").read_bytes())
    if args.generate_only:
        return 0
    options = shlex.split(environment.get("NINJAFLAGS", ""))
    if args.verbose or environment.get("V") or environment.get("VERBOSE"):
        options += ["-v"]
    if args.dry_run:
        options += ["-n"]
    result = subprocess.run([*ninja, "-f", str(output / "build.ninja"), "-j", str(args.jobs), *options, *goals], env=environment)
    return result.returncode if result.returncode >= 0 else 128 - result.returncode


def main(argv=None):
    try:
        return build(arguments(argv))
    except (OSError, ValueError, subprocess.SubprocessError) as error:
        if isinstance(error, subprocess.CalledProcessError) and error.stderr:
            print(error.stderr, file=sys.stderr, end="")
        print(f"cowgol native build: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
