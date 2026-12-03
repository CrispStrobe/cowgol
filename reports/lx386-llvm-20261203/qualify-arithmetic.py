"""Replay the existing public arithmetic helpers for Linux i386 only."""
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import subprocess

root = Path.cwd()
out = root / '.obj/lx386-runtime-check'
out.mkdir(parents=True, exist_ok=True)
os.environ['COWGOL_REQUIRE_NATIVE_TESTS'] = '1'
spec = importlib.util.spec_from_file_location('x86_boundaries', root / 'tests/test_x86_division.py')
module = importlib.util.module_from_spec(spec)
spec.loader.exec_module(module)
rows = []
for width in (8, 16, 32):
    test = module.X86DivisionTests()
    test.setUp()
    try:
        program, expected = module.division_cases(width)
        binary = test.compile('lx386', program)
        result = test.execute('lx386', binary)
        assert result.stdout == expected, (width, result.stdout, expected)
        rows.append({'test': 'signed-boundaries', 'width': width,
                     'exitStatus': result.returncode, 'lines': len(expected.splitlines()),
                     'imageSha256': hashlib.sha256(binary.read_bytes()).hexdigest(),
                     'stdoutSha256': hashlib.sha256(result.stdout.encode()).hexdigest()})
        (out / f'signed-{width}.cow').write_text(program)
        (out / f'signed-{width}.expected').write_text(expected)
        (out / f'signed-{width}.stdout').write_text(result.stdout)
        (out / f'signed-{width}.elf').write_bytes(binary.read_bytes())
        program = ('include "cowgol.coh";\n' +
                   f'var value: int{width} := {-(1 << (width-1))};\n' +
                   f'var divisor: int{width} := 0;\n' +
                   'print("before\\n");\n' +
                   f'print_hex_i{width}((value / divisor) as uint{width});\n' +
                   'print("after\\n");\n')
        binary = test.compile('lx386', program)
        result = test.execute('lx386', binary, success=False)
        assert result.returncode != 0 and 'before\n' in result.stdout and 'after\n' not in result.stdout
        rows.append({'test': 'hardware-divide-zero', 'width': width,
                     'exitStatus': result.returncode, 'stdout': result.stdout,
                     'stderr': result.stderr})
        (out / f'divzero-{width}.cow').write_text(program)
        (out / f'divzero-{width}.elf').write_bytes(binary.read_bytes())
        (out / f'divzero-{width}.stdout').write_text(result.stdout)
        (out / f'divzero-{width}.stderr').write_text(result.stderr)
    finally:
        test.doCleanups()
record = {
    'sourceCommit': subprocess.check_output(['git', 'rev-parse', 'HEAD'], text=True).strip(),
    'sourceTree': subprocess.check_output(['git', 'rev-parse', 'HEAD^{tree}'], text=True).strip(),
    'dirty': bool(subprocess.check_output(['git', 'status', '--porcelain'], text=True).strip()),
    'cases': rows,
    'scope': 'Existing public test_x86_division helpers, selected lx386 target only; direct LLVM image production and QEMU execution.',
}
(out / 'arithmetic-receipt.json').write_text(json.dumps(record, indent=2) + '\n')
print(json.dumps(record, indent=2))
