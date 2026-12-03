#!/usr/bin/env python3
"""Verify fresh PR71 artifact bytes and their immutable source bindings."""
import base64
import hashlib
import io
import json
import os
from pathlib import Path
import subprocess
import tarfile
import zipfile

HERE = Path(__file__).resolve().parent
REPO = os.environ.get('COWGOL_AUDIT_REPO', str(Path.cwd()))
HEAD = '6ebaaa292ffb0454f400f927b204b759df913246'
PREVIEW = 'fd9005777fd9e0a3210c81d480536f4bd178fe22'
PACKAGES = (
    ('pr71-original-source-linux.zip', 15744662999, '6ec09bdaa1c6789188e19d63920b9b26d86952d5669b19c2dca325949564217e'),
    ('pr71-original-source-macos.zip', 15745056822, '9151b4fc1d4d533f3fae8df8bdbf5eda551bad41e72c1e0d9f4f142d24e63ffa'),
)


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def verify(data, row):
    assert len(data) == row['size'] and sha256(data) == row['sha256'], row['path']


expected = json.loads((HERE / 'job-144368737491.same-host.json').read_text())
data_sets, archives = [], []
for name, artifact_id, upload_digest in PACKAGES:
    raw = (HERE / name).read_bytes()
    assert len(raw) == 867390 and sha256(raw) == upload_digest
    with zipfile.ZipFile(io.BytesIO(raw)) as archive:
        names = archive.namelist()
        assert len(names) == len(set(names)) == 26
        assert set(names) == {row['path'] for row in expected['files']}
        contents = {path: archive.read(path) for path in names}
    for row in expected['files']:
        verify(contents[row['path']], row)
    data_sets.append(contents)
    archives.append({'name': name, 'artifactId': artifact_id, 'bytes': len(raw),
                     'sha256': sha256(raw), 'matchesHostedUploadDigest': True, 'members': 26})
assert data_sets[0] == data_sets[1]
contents = data_sets[0]
manifest = json.loads(contents['manifest.json'])
assert manifest['sourceCommit'] == PREVIEW and manifest['sourceDirty'] is False
assert manifest['sourceChangedDuringBuild'] is False
assert manifest['generatedInputs'] == expected['generatedInputs']
assert len(manifest['sourceInputs']) == expected['sourceInputs'] == 674
assert {row['path'] for row in manifest['files']} == set(contents) - {'manifest.json'}
for row in manifest['files']:
    verify(contents[row['path']], row)

# Read all requested Git blobs in one batch; no checkout, build or execution.
queries = b''.join((HEAD + ':' + row['path'] + '\n').encode() for row in manifest['sourceInputs'])
data = subprocess.check_output(['git', '-C', REPO, 'cat-file', '--batch'], input=queries)
position = 0
for row in manifest['sourceInputs']:
    end = data.index(b'\n', position)
    _, kind, size = data[position:end].decode().split()
    assert kind == 'blob'
    size = int(size)
    body = data[end + 1:end + 1 + size]
    verify(body, row)
    position = end + 1 + size
    assert data[position:position + 1] == b'\n'
    position += 1
assert position == len(data)

with tarfile.open(fileobj=io.BytesIO(contents['sources.tar.gz']), mode='r:gz') as archive:
    members = archive.getmembers()
    assert len(members) == 20 and all(member.isfile() for member in members)
    assert {member.name for member in members} == {'cowgol-cpm-wasm-inputs/' + row['path'] for row in expected['generatedInputs']}
    for row in expected['generatedInputs']:
        verify(archive.extractfile('cowgol-cpm-wasm-inputs/' + row['path']).read(), row)
runtime = json.loads(contents['runtime.json'])
assert len(runtime['files']) == 16
for row in expected['runtimeObjects']:
    entry = runtime['files'][row['path']]
    assert entry['encoding'] == 'base64'
    verify(base64.b64decode(entry['content'], validate=True), row)
receipt = {
    'runId': 47138930093, 'testedPreviewCommit': PREVIEW, 'frozenHead': HEAD,
    'sourceTree': '1f10614467ace62a827ff13c56f9e5658ec4e786',
    'artifacts': archives, 'byteIdenticalPackageMembersAcrossHosts': 26,
    'originalSourceBindingsAgainstImmutableGitBlobs': 674,
    'sourceDirty': False, 'sourceChangedDuringBuild': False,
    'verifiedPreparedArchiveMembers': 20, 'verifiedRuntimeObjects': 2,
    'runtimeFiles': 16, 'defaultPayloadPolicySatisfied': manifest['componentManifest']['defaultPayloadPolicySatisfied'],
    'files': expected['files'],
    'limitations': ['No downloaded program was executed; this is a byte/hash/source-binding audit.',
                    'This independent comparison does not change the hosted dependent job status.',
                    'Both artifacts belong to original preview fd900577, not a later preview.',
                    'Artifact ZIP containers have different hashes; their 26 extracted file contents are identical.'],
}
(HERE / 'artifact-audit.json').write_text(json.dumps(receipt, indent=2) + '\n')
print(json.dumps({key: value for key, value in receipt.items() if key != 'files'}, indent=2))
