#!/usr/bin/env python3
"""Verify this compact evidence increment without network or tool execution."""
import gzip
import hashlib
import json
from pathlib import Path

root = Path(__file__).resolve().parent
manifest = json.loads((root / 'manifest.json').read_text())
assert len(manifest['files']) == 11
seen = set()
for item in manifest['files']:
    name = item['path']
    assert Path(name).name == name and name not in seen
    seen.add(name)
    raw = (root / name).read_bytes()
    assert len(raw) == item['bytes'], name
    assert hashlib.sha256(raw).hexdigest() == item['sha256'], name
    if name.endswith('.gz'):
        decoded = gzip.decompress(raw)
        assert len(decoded) == item['decodedBytes'], name
        assert hashlib.sha256(decoded).hexdigest() == item['decodedSha256'], name

def load_gzip(name):
    return json.loads(gzip.decompress((root / name).read_bytes()))

objects = load_gzip('git-commit-objects.json.gz')
for sha, item in objects.items():
    raw = item['rawCommit'].encode()
    assert hashlib.sha1(b'commit ' + str(len(raw)).encode() + b'\0' + raw).hexdigest() == sha
    header = item['rawCommit'].split('\n\n', 1)[0].splitlines()
    assert [line[5:] for line in header if line.startswith('tree ')] == [item['tree']]
    assert [line[7:] for line in header if line.startswith('parent ')] == item['parents']

receipt = json.loads((root / 'integration-receipt.json').read_text())
metadata = load_gzip('routine-metadata.json.gz')
jobs = {job['id']: job for group in metadata['jobs'] for job in group['jobs']}
assert len(receipt['routineJobs']) == 4
for item in receipt['routineJobs']:
    job = jobs[item['jobId']]
    assert job['status'] == 'completed' and job['conclusion'] == 'success'
    assert job['name'] == item['jobName'] and job['run_id'] == item['runId']
    assert all(step['status'] == 'completed' and step['conclusion'] == 'success'
               for step in job['steps'])
    assert objects[item['head']]['tree'] == objects[item['actualHostedCheckout']]['tree'] == item['tree']
    log = gzip.decompress((root / item['decodedLog']).read_bytes()).decode()
    assert item['actualHostedCheckout'] in log and item['head'] in log
for item in receipt['integrations']:
    actual = objects[item['merge']]
    assert actual['parents'] == [item['baseBeforeMerge'], item['head']]
    assert actual['tree'] == objects[item['head']]['tree'] == item['tree']

before = load_gzip('remote-start.json.gz')
after = json.loads((root / 'remote-branches-recheck.json').read_text())
prior = {item['branch']: item['sha'] for item in before['branches']}
current = {item['branch']: item['sha'] for item in after['branches']}
assert len(prior) == len(current) == 114 and set(prior) == set(current)
assert current['main'] == current['master'] == receipt['main'] == receipt['master']
assert {name for name in current if current[name] != prior[name]} == {
    'main', 'master', 'work/l03-musashi-68000-20261201'}

l03 = receipt['l03Continuation']
local = load_gzip('local-replay-receipt.json.gz')
assert local['sourceCommit'] == l03['freshLocalReplay']['sourceCommit']
assert local['sourceTree'] == l03['tree'] and local['trackedChanges'] == []
assert objects[local['sourceCommit']]['tree'] == objects[l03['publishedHead']]['tree'] == l03['tree']
assert objects[local['sourceCommit']]['parents'] == objects[l03['publishedHead']]['parents'] == l03['parents']
assert len(local['commands']) == 28 and all(command['passed'] for command in local['commands'])
rejections = 0
for command in local['commands']:
    expected = command['expectedExitStatus']
    if expected is None:
        assert command['exitStatus'] == 1 and command['name'].startswith('reject-')
        rejections += 1
    else:
        assert command['exitStatus'] == expected
assert rejections == 7
assert all(build['passed'] for build in local['builds'].values())

print(json.dumps({
    'schemaVersion': 1,
    'passed': True,
    'indexedFiles': len(seen),
    'indexedBytes': sum(item['bytes'] for item in manifest['files']),
    'immutableCommitObjects': len(objects),
    'successfulActualRoutineJobs': 4,
    'exactTreeIntegrations': 2,
    'remoteHeads': 114,
    'localExpectedStatusCommands': 28,
    'localIntentionalRejections': 7,
    'scope': 'Archive/source/routine-job and retained local-receipt verification only; combined L03a hosted qualification remains separate.'
}, indent=2))
