# Copied from the reviewed issue body; assembled from recorded commands and not rerun.
git rev-parse HEAD
python3 scripts/host-cc.py --describe
python3 - <<'PY'
from pathlib import Path
import resource, shlex, signal, subprocess, sys, tempfile

repo = Path.cwd()
work = Path(tempfile.mkdtemp(prefix="cowgol-cgen-close-"))
host_cc = shlex.join([sys.executable, str(repo / "scripts/host-cc.py")])
for name, original in (("short-write", "file-short-write.cow"),
                       ("recovery", "file-recovery.cow")):
    (work / (name + ".cow")).write_bytes(
        (repo / "tests/em/fixtures" / original).read_bytes())
(work / "observe.cow").write_text('''include "cowgol.coh";
include "file.coh";
var f: FCB;
if FCBOpenOut(&f, "result.bin") != 0 then ExitWithError(); end if;
FCBPutChar(&f, 0); FCBPutChar(&f, 127);
FCBPutChar(&f, 128); FCBPutChar(&f, 255);
var e := FCBClose(&f);
print("close="); print_i8(e);
print(" error="); print_i8(FCBError(&f));
print(" pos="); print_i32(f.pos);
print(" index="); print_i16(f.index); print_nl();
''')
for name in ("short-write", "observe", "recovery"):
    subprocess.run([sys.executable, "scripts/compile.py",
        "--build-dir", str(work / "build"), "--bootstrap-cc", host_cc,
        "--cc", host_cc, str(work / (name + ".cow")),
        "-o", str(work / name)], check=True)

def limit_file():
    signal.signal(signal.SIGXFSZ, signal.SIG_IGN)
    resource.setrlimit(resource.RLIMIT_FSIZE, (3, 3))

for name, limited in (("short-write", True), ("observe", True),
                      ("recovery", False)):
    r = subprocess.run([str(work / name)], cwd=work,
        stdin=subprocess.DEVNULL, capture_output=True, timeout=10,
        preexec_fn=limit_file if limited else None)
    print(name, "exit=", r.returncode, "stdout=", repr(r.stdout),
          "stderr=", repr(r.stderr),
          "file=", (work / "result.bin").read_bytes().hex())

for limited in (False, True):
    output = work / ("limited.cob" if limited else "normal.cob")
    command = [str(work / "build/bootstrap/cowfe"),
        "-I" + str(repo / "rt") + "/",
        "-I" + str(repo / "rt/cgen") + "/",
        str(work / "short-write.cow"), str(output)]
    r = subprocess.run(command, cwd=work, stdin=subprocess.DEVNULL,
        capture_output=True, timeout=10,
        preexec_fn=limit_file if limited else None)
    print(output.name, "exit=", r.returncode,
          "bytes=", output.stat().st_size, "stderr=", repr(r.stderr))
print("Preserved source, binaries and outputs:", work)
PY
