#!/usr/bin/env python3
"""Compile Cowgol to ACK EM44 and build it with ACK.

Pipeline (doc/ack-em-backend.md):

  cowfe-for-em -> cowbe-for-em -> cowlink-for-em   Cowgol source to readable EM (.e)
  ACK external-EM ingress (model em44, runtime c)  .e to an EM44 load image for
                                                  ACK's interpreter, or to linux386

The Cowgol stages are the host (ncgen) compilers built by
``scripts/build-native.py`` (goals bin/cowfe-for-em-with-ncgen, ...). ACK is an
explicit external dependency: pass ``--ack`` (bin/ack of an ACK staging tree
with the em44 and linux386 platforms).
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


def compile_em(source, output, bindir, includes=(), work=None):
    """Compile one Cowgol program (plus the EM runtime) to readable EM."""
    source = Path(source).resolve()
    with tempfile.TemporaryDirectory(dir=work) as scratch:
        scratch = Path(scratch)
        dirs = [source.parent, ROOT / "rt", RUNTIME] + [Path(d).resolve() for d in includes]
        flags = ["-I%s/" % d for d in dict.fromkeys(dirs)]
        cob, coo, rtcoo = scratch / "main.cob", scratch / "main.coo", scratch / "cowgol.coo"
        run([tool(bindir, "cowfe-for-em")] + flags + [source, cob])
        run([tool(bindir, "cowbe-for-em"), cob, coo])
        run([Path(bindir) / "cowwrap-with-ncgen", RUNTIME / "cowgol.cos", rtcoo])
        run([tool(bindir, "cowlink-for-em"), "-o", output, coo, rtcoo])
    text = Path(output).read_bytes()
    if not text.startswith(b" mes 2,4,4\n"):
        raise BuildError("cowlink did not produce an EM44 module")
    return output


def ack_build(ack, module, output, target="em44", optimize=False, extra=()):
    """Build readable EM through ACK's external-EM ingress with the C runtime.

    ``extra`` names further ACK inputs (for example ANSI C modules) linked into
    the same program; calls between them need explicit C-convention wrappers.
    """
    if target not in TARGETS:
        raise BuildError("target %r is not qualified (%s)" % (target, ", ".join(TARGETS)))
    ack = Path(ack).resolve()
    stems = [Path(x).stem for x in [module, *extra]]
    if len(set(stems)) != len(stems):
        # ACK names intermediates by basename; equal stems overwrite each other.
        raise BuildError("ACK inputs need distinct basenames: %s" % ", ".join(map(str, [module, *extra])))
    env = dict(os.environ)
    env.setdefault("ACKDIR", str(ack.parents[1]))
    # ACK writes intermediate files to its working directory.
    output = Path(output).resolve()
    run([ack, "-m" + target, "-.c"] + (["-O"] if optimize else []) + [Path(module).resolve()]
        + [Path(x).resolve() for x in extra] + ["-o", output],
        cwd=output.parent, env=env)
    if target == "em44":
        data = Path(output).read_bytes()
        if (len(data) < 12 or int.from_bytes(data[0:2], "little") != EOUT_MAGIC
                or data[8:12] != bytes([4, 0, 4, 0])):
            raise BuildError("ACK did not produce an EM44 load image")
    return output


def interpreter_for(ack):
    return Path(ack).resolve().parents[1] / "lib/ack/em_int"


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    parser.add_argument("--bindir", type=Path, default=ROOT / "bin", help="Cowgol host compiler stages")
    parser.add_argument("--ack", type=Path, help="ACK driver; omit to stop at readable EM")
    parser.add_argument("--target", choices=TARGETS, default="em44")
    parser.add_argument("-O", dest="optimize", action="store_true")
    parser.add_argument("-I", dest="includes", action="append", default=[])
    parser.add_argument("--link", type=Path, action="append", default=[],
                        help="extra ACK input linked into the program, e.g. an ANSI C module")
    parser.add_argument("--emit-em", type=Path, help="also keep the readable EM module here")
    parser.add_argument("-o", dest="output", type=Path, required=True)
    parser.add_argument("source", type=Path)
    args = parser.parse_args(argv)
    try:
        if not args.ack:
            compile_em(args.source, args.output, args.bindir, args.includes)
            return 0
        with tempfile.TemporaryDirectory() as scratch:
            module = Path(scratch) / "program.e"
            compile_em(args.source, module, args.bindir, args.includes)
            if args.emit_em:
                shutil.copyfile(module, args.emit_em)
            ack_build(args.ack, module, args.output, args.target, args.optimize, args.link)
    except BuildError as error:
        print("build-em: %s" % error, file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
