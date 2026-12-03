import json, os, platform, runpy, subprocess, sys
from pathlib import Path
expected = os.environ['COWGOL_EXPECT_NATIVE_ARCH']
host = {'system': platform.system(), 'release': platform.release(),
        'architecture': platform.machine().lower(),
        'runnerArchitecture': os.environ['RUNNER_ARCH']}
if host['system'] != 'Linux' or host['architecture'] != expected:
    raise SystemExit(f'native host mismatch: expected Linux/{expected}, observed {host}')
if host['runnerArchitecture'] != {'x86_64': 'X64', 'aarch64': 'ARM64'}[expected]:
    raise SystemExit(f'runner architecture mismatch: {host}')
provider = json.loads(subprocess.check_output(
    [sys.executable, 'scripts/host-cc.py', '--describe'], text=True))
if provider['architecture'] != expected or provider['profile'] != 'clang-lld-static-musl':
    raise SystemExit(f'native provider mismatch: {provider}')
source = runpy.run_path('scripts/repository_metadata.py')['snapshot'](Path.cwd())
receipt = {'schemaVersion': 1, 'sourceCommit': source['commit'],
           'sourceDirty': source['dirty'], 'host': host,
           'expectedArchitecture': expected, 'defaultCProvider': provider}
Path('.obj').mkdir(exist_ok=True)
Path('.obj/native-host.json').write_text(json.dumps(receipt, indent=2) + '\n')
print(json.dumps(receipt, indent=2))