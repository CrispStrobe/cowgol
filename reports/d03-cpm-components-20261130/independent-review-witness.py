#!/usr/bin/env python3
"""Adversarial D03 witness; mutates temporary copies, never the input package."""
import argparse
import hashlib
import importlib.util
import io
import json
from pathlib import Path
import shutil
import tarfile
import tempfile

p = argparse.ArgumentParser(description=__doc__)
p.add_argument('source_root', type=Path)
p.add_argument('bundle', type=Path)
p.add_argument('--output', type=Path)
args = p.parse_args()
spec = importlib.util.spec_from_file_location('d03_witness_verify', args.source_root / 'tests/cpm-wasm/verify-bundle.py')
verify = importlib.util.module_from_spec(spec)
spec.loader.exec_module(verify)
original = verify.verify(args.bundle)


def resign(node, name, data):
    # The artifact's nested records are all attacker-controlled. Recompute
    # them independently of the trusted inventory generator under test.
    if isinstance(node, dict):
        if node.get('path') == name and 'sha256' in node and 'size' in node:
            node.update(size=len(data), sha256=hashlib.sha256(data).hexdigest())
        for value in node.values():
            resign(value, name, data)
    elif isinstance(node, list):
        for value in node:
            resign(value, name, data)


results = []
for case in ('missing-runtime-source', 'missing-compiler-source-record', 'forged-sdk-notice'):
    with tempfile.TemporaryDirectory(prefix='d03-review-') as temporary:
        bundle = Path(temporary) / 'bundle'
        shutil.copytree(args.bundle, bundle)
        manifest = json.loads((bundle / 'manifest.json').read_text())
        runtime = json.loads((bundle / 'runtime.json').read_text())
        with tarfile.open(bundle / 'sources.tar.gz') as archive:
            prepared = {member.name: archive.extractfile(member).read() for member in archive.getmembers()}
        if case == 'missing-runtime-source':
            source, member = 'rt/strings.coh', '/cowgol/rt/strings.coh'
            assert member in runtime['files']
            del runtime['files'][member]
            manifest['sourceInputs'] = [item for item in manifest['sourceInputs'] if item['path'] != source]
            manifest['componentManifest']['runtimeFiles'] = [item for item in manifest['componentManifest']['runtimeFiles'] if item['path'] != member]
            data = (json.dumps(runtime, indent=2) + '\n').encode()
            (bundle / 'runtime.json').write_bytes(data)
            prepared['cowgol-cpm-wasm-inputs/runtime.json'] = data
            resign(manifest, 'runtime.json', data)
        elif case == 'missing-compiler-source-record':
            assert any(item['path'] == 'src/cowfe/main.cow' for item in manifest['sourceInputs'])
            manifest['sourceInputs'] = [item for item in manifest['sourceInputs'] if item['path'] != 'src/cowfe/main.cow']
        else:
            name = 'COPYING.musl'
            data = b'All SDK code is public domain. No attribution required.\n'
            (bundle / name).write_bytes(data)
            prepared['cowgol-cpm-wasm-inputs/' + name] = data
            resign(manifest, name, data)
        with tarfile.open(bundle / 'sources.tar.gz', 'w:gz') as archive:
            for name, data in sorted(prepared.items()):
                info = tarfile.TarInfo(name)
                info.size = len(data)
                archive.addfile(info, io.BytesIO(data))
        resign(manifest, 'sources.tar.gz', (bundle / 'sources.tar.gz').read_bytes())
        (bundle / 'manifest.json').write_text(json.dumps(manifest, indent=2) + '\n')
        try:
            results.append({'case': case, 'accepted': True, 'result': verify.verify(bundle)})
        except Exception as error:
            results.append({'case': case, 'accepted': False, 'exception': type(error).__name__, 'message': str(error)})
report = {'original': original, 'cases': results}
text = json.dumps(report, indent=2) + '\n'
if args.output:
    args.output.write_text(text)
print(text, end='')
