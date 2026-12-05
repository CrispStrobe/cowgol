#!/usr/bin/env python3
"""Compile Cowgol to ACK EM (EM44 or EM22) and build it with ACK.

Pipeline (doc/ack-em-backend.md, doc/ack-em22-backend.md), for model em44
(stages cowfe-for-em, ...) or em22 (stages cowfe-for-em22, ...):

  cowfe -> cowbe -> cowlink                        Cowgol source to readable EM (.e)
  ACK external-EM ingress (runtime c)              .e to an EM load image for ACK's
                                                  interpreter, or to a native target
                                                  (em44: linux386; em22: cpm, pc86,
                                                  msdos86, stc89)

The Cowgol stages are the host (ncgen) compilers built by
``scripts/build-native.py`` (goals bin/cowfe-for-em-with-ncgen, ...). ACK is an
explicit external dependency: pass ``--ack`` (bin/ack of an ACK staging tree
with the platforms of the selected model).
"""

import argparse
from contextlib import ExitStack
import importlib.util
import os
import re
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
RUNTIME = ROOT / "rt/em"
TARGETS = ("em44", "linux386")
# model -> Cowgol architecture, runtime, module header, native ACK targets
MODELS = {
    "em44": ("em", RUNTIME, b" mes 2,4,4\n", TARGETS),
    "em22": ("em22", ROOT / "rt/em22", b" mes 2,2,2\n", ("em22", "cpm", "pc86", "msdos86", "stc89")),
}
STC89_RUNTIME = ROOT / "rt/em22-stc89"
STC89_IMAGE_PARSER = ROOT / "scripts/stc89_ihex.py"
# A generic EM22 linker has the same module header. Check the board ABI
# before publishing readable EM, including builds that stop before ACK.
STC89_LAYOUT = re.compile(
    rb" exp \$main\ncws\n bss [0-9]{1,5},0,0\ncowargv\n bss 2,0,0\ncowheap\n bss 32,0,0\n"
)
ACK_INPUT_SUFFIXES = (".c", ".e", ".k", ".m", ".o", ".a")
MAX_DIAGNOSTIC_BYTES = 64 * 1024
MAX_MODULE_BYTES = 64 * 1024 * 1024
_image_spec = importlib.util.spec_from_file_location("cowgol_em_image", ROOT / "scripts/em_image.py")
_image = importlib.util.module_from_spec(_image_spec)
_image_spec.loader.exec_module(_image)


class BuildError(RuntimeError):
    pass


def tool(bindir, name):
    path = Path(bindir).resolve() / (name + "-with-ncgen")
    if not path.is_file():
        raise BuildError("missing Cowgol stage %s (build it with scripts/build-native.py %s)"
                         % (path, "bin/" + path.name))
    return path


def run(argv, cwd=ROOT, env=None, timeout=300, stdout_observer=None):
    command = [str(x) for x in argv]
    try:
        # A broken provider must not fill an unbounded in-memory pipe.
        with tempfile.TemporaryFile() as stdout, tempfile.TemporaryFile() as stderr:
            result = subprocess.run(command, cwd=cwd, env=env, stdout=stdout,
                                    stderr=stderr, timeout=timeout)
            if result.returncode == 0 and stdout_observer is not None:
                stdout.seek(0)
                stdout_observer(stdout)
            stdout.seek(0)
            stderr.seek(0)
            result.stdout = stdout.read(MAX_DIAGNOSTIC_BYTES)
            result.stderr = stderr.read(MAX_DIAGNOSTIC_BYTES)
    except (OSError, subprocess.SubprocessError) as error:
        raise BuildError("%s could not complete: %s" % (Path(command[0]).name, error)) from error
    if result.returncode != 0:
        raise BuildError("%s failed (%d):\n%s%s" % (Path(str(argv[0])).name, result.returncode,
                                                   result.stdout.decode(errors="replace"),
                                                   result.stderr.decode(errors="replace")))
    return result


def input_file(path):
    try:
        path = Path(path).resolve(strict=True)
    except OSError as error:
        raise BuildError("cannot read input %s: %s" % (path, error)) from error
    if not path.is_file():
        raise BuildError("input must be a regular file: %s" % path)
    return path


def model_of(target):
    for model, (_, _, _, targets) in MODELS.items():
        if target in targets:
            return model
    raise BuildError("target %r is not qualified (%s)" %
                     (target, ", ".join(t for spec in MODELS.values() for t in spec[3])))


def linker_arch(model, target):
    if target is not None and model_of(target) != model:
        raise BuildError("target %r is not qualified for %s" % (target, model))
    return "stc89" if target == "stc89" else MODELS[model][0]


def protected_files(bindir, model="em44", target=None):
    """Explicit compiler/runtime inputs that publication must never replace."""
    arch, runtime = MODELS[model][:2]
    stages = [tool(bindir, name) for name in
              ("cowfe-for-" + arch, "cowbe-for-" + arch, "cowlink-for-" + linker_arch(model, target), "cowwrap")]
    if target == "stc89":
        stages.extend([STC89_RUNTIME, STC89_IMAGE_PARSER])
    return stages + [Path(__file__).resolve(), ROOT / "scripts/em_image.py"] + list(runtime.glob("*"))


def check_destination(output, inputs):
    # Keep the leaf path: resolve() here would turn a symlink into its victim.
    output = Path(output).absolute()
    if any(ord(character) < 32 for path in (output, output.resolve()) for character in str(path)):
        raise BuildError("output paths must not contain control characters")
    if output.is_symlink() or output.exists() and (
            not output.is_file() or output.stat().st_nlink != 1):
        raise BuildError("output must be a regular file without symlink or hardlink aliases: %s" % output)
    for original in inputs:
        original = Path(original)
        if (output.resolve() == original.resolve() or
                original.is_dir() and output.resolve().is_relative_to(original.resolve()) or
                output.exists() and original.exists() and output.samefile(original)):
            raise BuildError("output must not overwrite an input, provider or another output: %s" % output)
    return output


def publish(outputs, inputs):
    """Stage every file before replacing any destination; roll back rename errors.

    Each replacement is atomic. The pair is not a crash-atomic transaction;
    ordinary publication errors restore earlier files while this process lives.
    """
    destinations = [Path(destination).absolute() for _, destination, _ in outputs]
    with ExitStack() as cleanup:
        prepared = []
        retained = set()
        for index, (source, destination, mode) in enumerate(outputs):
            protected = list(inputs) + destinations[:index] + destinations[index + 1:]
            destination = check_destination(destination, protected)
            destination.parent.mkdir(parents=True, exist_ok=True)
            stage = Path(tempfile.mkdtemp(prefix=".cowgol-em-publish-", dir=destination.parent))
            cleanup.callback(lambda path=stage: None if path in retained else shutil.rmtree(path))
            candidate = stage / "candidate"
            shutil.copyfile(source, candidate)
            candidate.chmod(mode)
            previous = None
            if destination.exists():
                previous = stage / "previous"
                shutil.copy2(destination, previous)
            prepared.append((candidate, destination, previous, protected))
        # Copying either new file or either backup may fail. Neither output has
        # been touched at this point, even when they live on different volumes.
        for _, destination, _, protected in prepared:
            check_destination(destination, protected)
        completed = []
        try:
            for candidate, destination, previous, protected in prepared:
                check_destination(destination, protected)
                candidate.replace(destination)
                completed.append((destination, previous))
        except (OSError, BuildError) as error:
            failures = []
            for destination, previous in reversed(completed):
                try:
                    if previous is None:
                        destination.unlink()
                    else:
                        previous.replace(destination)
                except OSError as restore_error:
                    recovery = ""
                    if previous is not None:
                        retained.add(previous.parent)
                        recovery = "; previous bytes retained at %s" % previous
                    failures.append("%s: %s%s" % (destination, restore_error, recovery))
            if failures:
                raise BuildError("publication failed (%s); rollback failed: %s" %
                                 (error, "; ".join(failures))) from error
            raise


def validate_module(path, model="em44", target=None):
    header = MODELS[model][2]
    if (path.is_symlink() or not path.is_file() or
            path.stat().st_nlink != 1 or not len(header) <= path.stat().st_size <= MAX_MODULE_BYTES):
        raise BuildError("cowlink did not produce a bounded regular %s module" % model.upper())
    with path.open("rb") as stream:
        if stream.read(len(header)) != header:
            raise BuildError("cowlink did not produce an %s module" % model.upper())
        if target == "stc89" and not STC89_LAYOUT.match(stream.read(96)):
            raise BuildError("cowlink did not produce the STC89 memory profile")


def compile_em(source, output, bindir, includes=(), work=None, dependencies=None, model="em44", target=None,
               lines=False):
    """Compile one Cowgol program (plus the EM runtime) to readable EM."""
    arch, runtime = MODELS[model][:2]
    source = input_file(source)
    inputs = [source] + protected_files(bindir, model, target)
    output = check_destination(output, inputs)
    with tempfile.TemporaryDirectory(dir=work) as scratch:
        scratch = Path(scratch)
        module = scratch / "program.e"
        dirs = [source.parent, ROOT / "rt", runtime] + [Path(d).resolve() for d in includes]
        if target == "stc89":
            # cowfe searches the last -I first. Pair this board header with
            # the linker compiled from the very same memory profile.
            dirs = [directory for directory in dirs if directory != STC89_RUNTIME] + [STC89_RUNTIME]
        flags = ["-I%s/" % d for d in dict.fromkeys(dirs)]
        cob, coo, rtcoo = scratch / "main.cob", scratch / "main.coo", scratch / "cowgol.coo"
        opened = []

        def observe_inputs(stdout):
            # LexerIncludeFile prints the actual opened paths. Use its complete
            # trace instead of guessing Cowgol include syntax/search precedence.
            # The diagnostic excerpt may be truncated; this stream is not.
            while True:
                line = stdout.readline(MAX_DIAGNOSTIC_BYTES + 1)
                if not line:
                    break
                if len(line) > MAX_DIAGNOSTIC_BYTES:
                    raise BuildError("Cowgol input trace line exceeds the diagnostic limit")
                line = line.lstrip(b" ")
                if line.startswith(b"> "):
                    name = Path(os.fsdecode(line[2:].rstrip(b"\r\n")))
                    opened.append(input_file(name if name.is_absolute() else ROOT / name))
            if source not in opened:
                raise BuildError("Cowgol frontend did not report its opened source files")

        # -g: one EM lin per statement line of the source file (em_int line stops).
        run([tool(bindir, "cowfe-for-" + arch)] + (["-g"] if lines else []) + flags + [source, cob],
            stdout_observer=observe_inputs)
        if model == "em22" and runtime / "cowgol.coh" in opened:
            heap_dir = STC89_RUNTIME if target == "stc89" else runtime
            if heap_dir / "em22-heap.coh" not in opened:
                raise BuildError("the selected EM22 runtime heap header was shadowed")
        inputs.extend(opened)
        check_destination(output, inputs)
        if dependencies is not None:
            dependencies.extend(opened)
        run([tool(bindir, "cowbe-for-" + arch), cob, coo])
        run([tool(bindir, "cowwrap"), runtime / "cowgol.cos", rtcoo])
        run([tool(bindir, "cowlink-for-" + linker_arch(model, target)), "-o", module, coo, rtcoo])
        validate_module(module, model, target)
        publish([(module, output, 0o644)], inputs)
    return output


def ack_environment(ack):
    environment = dict(os.environ)
    directory = Path(environment.get("ACKDIR") or Path(ack).parents[1]).resolve()
    environment["ACKDIR"] = str(directory)
    return environment, directory


def ack_build(ack, module, output, target="em44", optimize=False, extra=(), dependencies=None):
    """Build readable EM through ACK's external-EM ingress with the C runtime.

    ``extra`` names further ACK inputs (for example ANSI C modules) linked into
    the same program; calls between them need explicit C-convention wrappers.
    """
    model_of(target)  # the image check below enforces the model's word size
    ack = input_file(ack)
    module, *extra = [input_file(path) for path in [module, *extra]]
    for source in [module, *extra]:
        if source.suffix not in ACK_INPUT_SUFFIXES:
            raise BuildError("ACK input must be C/EM source or a compiled ACK input (%s): %s" %
                             (", ".join(ACK_INPUT_SUFFIXES), source))
    stems = [path.stem for path in [module, *extra]]
    if len(set(stems)) != len(stems):
        # ACK names intermediates by basename; equal stems overwrite each other.
        raise BuildError("ACK inputs need distinct basenames: %s" % ", ".join(map(str, [module, *extra])))
    env, sdk = ack_environment(ack)
    inputs = [ack, sdk, module, *extra, Path(__file__).resolve(), ROOT / "scripts/em_image.py"]
    if target == "stc89":
        inputs.extend([STC89_IMAGE_PARSER, STC89_RUNTIME])
    output = check_destination(output, inputs)
    with tempfile.TemporaryDirectory(prefix="cowgol-ack-") as temporary:
        temporary = Path(temporary)
        work = temporary / "work"
        work.mkdir()
        image = temporary / "image"
        flags = ["-m" + target, "-.c"] + (["-O"] if optimize else [])
        prepared = []
        for index, source in enumerate([module, *extra]):
            # ACK's readable-EM encoder conditionally invokes cpp when the
            # very first byte is '#'; plain generated EM has no preprocessing.
            with source.open("rb") as stream:
                preprocessed_em = source.suffix == ".e" and stream.read(1) == b"#"
            if source.suffix != ".c" and not preprocessed_em:
                prepared.append(source)
                continue
            unit = temporary / ("unit-%d" % index)
            unit.mkdir()
            compact, dependency_file = unit / (source.stem + ".k"), unit / "inputs.txt"
            # ACK's supported compact-EM boundary compiles each source once.
            # Its own preprocessor records actual macro-selected includes;
            # final linking consumes .k and never re-reads those include files.
            run([ack] + flags + ["-c.k", "-Rcpp-d" + str(dependency_file),
                                "-o", compact, source], cwd=work, env=env)
            for generated in (compact, dependency_file):
                if (generated.is_symlink() or not generated.is_file() or
                        generated.stat().st_nlink != 1 or generated.stat().st_size > MAX_MODULE_BYTES):
                    raise BuildError("ACK did not produce regular intermediate/dependency files")
            with dependency_file.open("rb") as stream:
                while True:
                    line = stream.readline(MAX_DIAGNOSTIC_BYTES + 1)
                    if not line:
                        break
                    if len(line) > MAX_DIAGNOSTIC_BYTES:
                        raise BuildError("ACK input trace line exceeds the diagnostic limit")
                    name = Path(os.fsdecode(line.rstrip(b"\r\n")))
                    if not str(name) or name == Path("."):
                        raise BuildError("ACK reported an empty input dependency")
                    inputs.append(input_file(name if name.is_absolute() else work / name))
            prepared.append(compact)
        check_destination(output, inputs)
        if dependencies is not None:
            dependencies.extend(inputs)
        # ACK writes intermediates by basename. Neither those files nor its
        # final output share a directory with any published artifact.
        run([ack] + flags + prepared + ["-o", image], cwd=work, env=env)
        try:
            _image.validate_image(image, target)
        except ValueError as error:
            raise BuildError("ACK produced an invalid %s image: %s" % (target, error)) from error
        publish([(image, output, 0o755 if target == "linux386" else 0o644)], inputs)
    return output


def interpreter_for(ack):
    return Path(ack).resolve().parents[1] / "lib/ack/em_int"


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    parser.add_argument("--bindir", type=Path, default=ROOT / "bin", help="Cowgol host compiler stages")
    parser.add_argument("--ack", type=Path, help="ACK driver; omit to stop at readable EM")
    parser.add_argument("--model", choices=sorted(MODELS), default="em44")
    parser.add_argument("--target", help="ACK destination (default: the model itself)")
    parser.add_argument("-O", dest="optimize", action="store_true")
    parser.add_argument("-g", dest="lines", action="store_true",
                        help="emit EM line information (lin) for the source file's statements")
    parser.add_argument("-I", dest="includes", action="append", default=[])
    parser.add_argument("--link", type=Path, action="append", default=[],
                        help="additional C/EM source or compiled ACK input linked into the program")
    parser.add_argument("--emit-em", type=Path, help="also keep the readable EM module here")
    parser.add_argument("-o", dest="output", type=Path, required=True)
    parser.add_argument("source", type=Path)
    args = parser.parse_args(argv)
    try:
        target = args.target or args.model
        if model_of(target) != args.model:
            raise BuildError("target %r is not qualified for %s" % (target, args.model))
        if not args.ack and (args.link or args.emit_em):
            raise BuildError("--link and --emit-em require --ack")
        inputs = [input_file(args.source)] + [input_file(path) for path in args.link] + protected_files(args.bindir, args.model, target)
        if args.ack:
            inputs.append(input_file(args.ack))
            inputs.append(ack_environment(inputs[-1])[1])
        outputs = [args.output] + ([args.emit_em] if args.emit_em else [])
        for index, output in enumerate(outputs):
            check_destination(output, inputs + outputs[:index] + outputs[index + 1:])
        if not args.ack:
            compile_em(args.source, args.output, args.bindir, args.includes, model=args.model, target=target,
                       lines=args.lines)
            return 0
        with tempfile.TemporaryDirectory() as scratch:
            module = Path(scratch) / "program.e"
            compile_em(args.source, module, args.bindir, args.includes, dependencies=inputs,
                       model=args.model, target=target, lines=args.lines)
            for index, output in enumerate(outputs):
                check_destination(output, inputs + outputs[:index] + outputs[index + 1:])
            image = Path(scratch) / "image"
            extra = list(args.link)
            if target == "stc89" and STC89_RUNTIME / "brickwright.coh" in inputs:
                # cowlink drops unused subroutines. Link the board services
                # only when an emitted wrapper actually calls them.
                with module.open("rb") as program:
                    needs_board = any(line.startswith(b" cal $cowgol_stc89_") for line in program)
                board = STC89_RUNTIME / "board.c"
                if needs_board and board not in (path.resolve() for path in extra):
                    extra.append(board)
            ack_build(args.ack, module, image, target, args.optimize, extra, dependencies=inputs)
            pending = []
            if args.emit_em:
                pending.append((module, args.emit_em, 0o644))
            pending.append((image, args.output, 0o755 if target == "linux386" else 0o644))
            publish(pending, inputs)
    except (BuildError, OSError, subprocess.SubprocessError) as error:
        print("build-em: %s" % error, file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
