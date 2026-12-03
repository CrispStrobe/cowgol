#!/usr/bin/env python3
"""Compile Cowgol to ACK EM (EM44 or EM22) and build it with ACK.

Pipeline (doc/ack-em-backend.md), for model em44 (stages cowfe-for-em, ...)
or em22 (stages cowfe-for-em22, ...):

  cowfe -> cowbe -> cowlink                        Cowgol source to readable EM (.e)
  ACK external-EM ingress (runtime c)              .e to an EM load image for ACK's
                                                  interpreter, or to a native target
                                                  (em44: linux386; em22: cpm)

The Cowgol stages are the host (ncgen) compilers built by
``scripts/build-native.py`` (goals bin/cowfe-for-em-with-ncgen, ...). ACK is an
explicit external dependency: pass ``--ack`` (bin/ack of an ACK staging tree
with the platforms of the selected model).
"""

import argparse
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
RUNTIME = ROOT / "rt/em"
TARGETS = ("em44", "linux386")
EOUT_MAGIC = 0x0EAD
# model -> Cowgol architecture, runtime, module header, word size, ACK targets
MODELS = {
    "em44": ("em", ROOT / "rt/em", b" mes 2,4,4\n", 4, TARGETS),
    "em22": ("em22", ROOT / "rt/em22", b" mes 2,2,2\n", 2, ("em22", "cpm")),
}


class BuildError(RuntimeError):
    pass


def tool(bindir, name):
    path = Path(bindir) / (name + "-with-ncgen")
    if not path.is_file():
        raise BuildError("missing Cowgol stage %s (build it with scripts/build-native.py %s)"
                         % (path, "bin/" + path.name))
    return path


def run(argv, cwd=ROOT, env=None, timeout=300):
    result = subprocess.run([str(x) for x in argv], cwd=cwd, env=env, capture_output=True, timeout=timeout)
    if result.returncode != 0:
        raise BuildError("%s failed (%d):\n%s%s" % (Path(str(argv[0])).name, result.returncode,
                                                   result.stdout.decode(errors="replace"),
                                                   result.stderr.decode(errors="replace")))
    return result


def compile_em(source, output, bindir, includes=(), work=None, model="em44"):
    """Compile one Cowgol program (plus the EM runtime) to readable EM."""
    arch, runtime, header = MODELS[model][:3]
    source = Path(source).resolve()
    with tempfile.TemporaryDirectory(dir=work) as scratch:
        scratch = Path(scratch)
        dirs = [source.parent, ROOT / "rt", runtime] + [Path(d).resolve() for d in includes]
        flags = ["-I%s/" % d for d in dict.fromkeys(dirs)]
        cob, coo, rtcoo = scratch / "main.cob", scratch / "main.coo", scratch / "cowgol.coo"
        run([tool(bindir, "cowfe-for-" + arch)] + flags + [source, cob])
        run([tool(bindir, "cowbe-for-" + arch), cob, coo])
        run([Path(bindir) / "cowwrap-with-ncgen", runtime / "cowgol.cos", rtcoo])
        run([tool(bindir, "cowlink-for-" + arch), "-o", output, coo, rtcoo])
    text = Path(output).read_bytes()
    if not text.startswith(header):
        raise BuildError("cowlink did not produce an %s module" % model.upper())
    return output


def model_of(target):
    return next(model for model, spec in MODELS.items() if target in spec[4])


def ack_build(ack, module, output, target="em44", optimize=False):
    """Build readable EM through ACK's external-EM ingress with the C runtime."""
    targets = [t for spec in MODELS.values() for t in spec[4]]
    if target not in targets:
        raise BuildError("target %r is not qualified (%s)" % (target, ", ".join(targets)))
    model = model_of(target)
    if not Path(module).read_bytes().startswith(MODELS[model][2]):
        raise BuildError("module is not %s, which target %s requires" % (model.upper(), target))
    ack = Path(ack).resolve()
    env = dict(os.environ)
    env.setdefault("ACKDIR", str(ack.parents[1]))
    # ACK writes intermediate files to its working directory.
    output = Path(output).resolve()
    run([ack, "-m" + target, "-.c"] + (["-O"] if optimize else []) + [Path(module).resolve(), "-o", output],
        cwd=output.parent, env=env)
    if target == model:
        word = MODELS[model][3]
        data = Path(output).read_bytes()
        if (len(data) < 12 or int.from_bytes(data[0:2], "little") != EOUT_MAGIC
                or data[8:12] != bytes([word, 0, word, 0])):
            raise BuildError("ACK did not produce an %s load image" % model.upper())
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
    parser.add_argument("-I", dest="includes", action="append", default=[])
    parser.add_argument("--emit-em", type=Path, help="also keep the readable EM module here")
    parser.add_argument("-o", dest="output", type=Path, required=True)
    parser.add_argument("source", type=Path)
    args = parser.parse_args(argv)
    try:
        target = args.target or args.model
        if target not in MODELS[args.model][4]:
            raise BuildError("target %r is not qualified for %s" % (target, args.model))
        if not args.ack:
            compile_em(args.source, args.output, args.bindir, args.includes, model=args.model)
            return 0
        with tempfile.TemporaryDirectory() as scratch:
            module = Path(scratch) / "program.e"
            compile_em(args.source, module, args.bindir, args.includes, model=args.model)
            if args.emit_em:
                shutil.copyfile(module, args.emit_em)
            ack_build(args.ack, module, args.output, target, args.optimize)
    except BuildError as error:
        print("build-em: %s" % error, file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
