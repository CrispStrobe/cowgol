import hashlib
import io
import json
import re
import subprocess
import tarfile
import zipfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent
REPO = ROOT.parents[2]
HEAD = '07d4da5f9685dd24ec078570253216a14853fe27'
CHECKOUT = 'bde9d676f27a0a8f5e9faa1571207bff191b309b'
TREE = 'acfad81979c01766190adaec6d5d634ddeeb65e1'
preserved = json.loads((ROOT / 'preserved-files.json').read_text())
for row in preserved['files']:
    raw = (ROOT / row['path']).read_bytes()
    assert len(raw) == row['size'], row['path']
    assert hashlib.sha256(raw).hexdigest() == row['sha256'], row['path']
meta = json.loads((ROOT / 'metadata.json').read_text())
logs = tarfile.open(ROOT / 'job-logs.tar.gz', 'r:gz')
def read_log(job_id):
    return logs.extractfile('job-%s.log' % job_id).read().decode('utf-8-sig')
jobs = [j for j in meta['jobs'] if j['conclusion'] == 'success']
assert len(jobs) == 18
for job in jobs:
    text = read_log(job['id'])
    assert CHECKOUT in text, job['id']
    assert 'HEAD is now at bde9d67' in text, job['id']
assert subprocess.check_output(['git', '-C', str(REPO), 'rev-parse', HEAD + '^{tree}'], text=True).strip() == TREE
reconciliation = json.loads((ROOT / 'integration-source-equality.json').read_text())
reconciled = reconciliation['reconciledProducer']
assert subprocess.check_output(['git', '-C', str(REPO), 'rev-parse', reconciled + '^{tree}'], text=True).strip() == reconciliation['reconciledTree']
changed = subprocess.check_output(['git', '-C', str(REPO), 'diff', '--name-only', HEAD, reconciled], text=True).splitlines()
assert changed == [row['path'] for row in reconciliation['changedFiles']]
assert changed == ['PLAN.md', 'README.md', 'doc/README.md', 'doc/ack-em-roadmap.md', 'doc/wasm-portability-roadmap.md']

archives = {}
jsons = []
source_records = []
for artifact in meta['artifacts']:
    raw = (ROOT / 'artifacts' / ('artifact-%s.zip' % artifact['id'])).read_bytes()
    assert len(raw) == artifact['size_in_bytes']
    assert 'sha256:' + hashlib.sha256(raw).hexdigest() == artifact['digest']
    z = zipfile.ZipFile(io.BytesIO(raw))
    assert z.testzip() is None
    archives[artifact['id']] = z
    for name in z.namelist():
        if name.endswith('.json'):
            data = json.loads(z.read(name))
            jsons.append((artifact['id'], name, data))
            if name.endswith('source-inputs.json'):
                assert isinstance(data, list)
                source_records.extend(data)
            if isinstance(data, dict):
                if 'sourceInputs' in data and isinstance(data['sourceInputs'], list):
                    source_records.extend(data['sourceInputs'])
                for key in ['producerInputs', 'testInputs']:
                    if key in data:
                        source_records.extend({'path': p, 'sha256': h} for p, h in data[key].items())

paths = sorted({r['path'] for r in source_records})
proc = subprocess.run(['git', '-C', str(REPO), 'cat-file', '--batch'], input=''.join(HEAD + ':' + p + '\n' for p in paths).encode(), stdout=subprocess.PIPE, check=True)
stream = io.BytesIO(proc.stdout)
blobs = {}
for path in paths:
    line = stream.readline().decode().strip()
    oid, typ, size = line.split()
    assert typ == 'blob', (path, line)
    raw = stream.read(int(size))
    assert stream.read(1) == b'\n'
    blobs[path] = raw
for row in source_records:
    raw = blobs[row['path']]
    assert hashlib.sha256(raw).hexdigest() == row['sha256'], row['path']
    if 'size' in row:
        assert len(raw) == row['size'], row['path']

package_count = 0
payload_count = 0
for ident in [15707183686, 15706889235, 15708762109, 15707758392]:
    z = archives[ident]
    data = json.loads(z.read('manifest.json'))
    assert data['sourceCommit'] == CHECKOUT
    assert data['sourceDirty'] is False
    assert data['sourceChangedDuringBuild'] is False
    for row in data['files']:
        raw = z.read(row['path'])
        assert hashlib.sha256(raw).hexdigest() == row['sha256'], row['path']
        assert len(raw) == row['size'], row['path']
        payload_count += 1
    package_count += 1

cross = json.loads(archives[15711295186].read('cross-host-comparison.json'))
assert cross['sourceCommit'] == CHECKOUT
linux = archives[15707758392]
mac = archives[15708762109]
assert set(linux.namelist()) == set(mac.namelist())
for name in linux.namelist():
    assert linux.read(name) == mac.read(name), name
for row in cross['files']:
    raw = linux.read(row['path'])
    assert len(raw) == row['size']
    assert hashlib.sha256(raw).hexdigest() == row['sha256']

em = json.loads(archives[15707949383].read('report.json'))
local_em = json.loads(subprocess.check_output(['git', '-C', str(REPO), 'show', '41547078bef7a368766ec760d002e4ad3d0d5147:reports/em-publication-20261203/final-semantic-report.json']))
assert em == local_em, 'Hosted EM hashes and results differ from frozen local qualification'
assert len(em['static']) == 7 and all(x['pass'] for x in em['static'])
assert len(em['live']) == 48 and not em['failures']
for entry in em['live']:
    assert set(entry['results']) == {'em44', 'linux386', 'linux386-O'}
    assert all(v['pass'] for v in entry['results'].values())
    assert re.fullmatch('[0-9a-f]{64}', entry['emSha256'])
log = read_log(144155823509)
assert 'Ran 46 tests' in log and 'cowgol-em: 7 static, 144 live, 0 failed' in log

checked_receipts = []
for ident, name, data in jsons:
    if not isinstance(data, dict) or not name.endswith('receipt.json'):
        continue
    if 'sourceCommit' in data:
        assert data['sourceCommit'] == CHECKOUT, (ident, name)
    if 'sourceTree' in data:
        assert data['sourceTree'] == TREE, (ident, name)
    if 'sourceDirty' in data:
        assert data['sourceDirty'] is False, (ident, name)
    if isinstance(data.get('source'), dict) and 'commit' in data['source']:
        assert data['source']['commit'] == CHECKOUT, (ident, name)
        assert data['source']['tree'] == TREE, (ident, name)
        assert data['source']['dirty'] is False, (ident, name)
    if 'checks' in data and isinstance(data['checks'], dict):
        for label, check in data['checks'].items():
            assert check['passed'], (ident, name, label)
            for command in check.get('commands', []):
                if 'passed' in command:
                    assert command['passed'], (ident, name, label, command)
    checked_receipts.append({'artifact': ident, 'name': name})

browser_checks = []
for ident in [15712146445, 15710014824, 15709988802]:
    z = archives[ident]
    for name in z.namelist():
        data = json.loads(z.read(name))
        for key in ['pageWorkerReceiptsEqual', 'parentResponsive', 'guestEnteredLoop', 'workerTerminated', 'freshWorkerPassed']:
            assert data[key], (ident, name, key)
        for key in ['page', 'worker']:
            assert data[key]['sourceCommit'] == CHECKOUT
            assert data[key]['sourceDirty'] is False
        browser_checks.append({'artifact': ident, 'name': name, 'browser': data['browser']})

result = {
    'producerHead': HEAD, 'testedCheckout': CHECKOUT, 'testedTree': TREE,
    'actualPassedJobs': len(jobs), 'archivesVerified': len(archives),
    'archiveMembersCrcChecked': sum(len(z.infolist()) for z in archives.values()),
    'sourceRecordComparisons': len(source_records), 'distinctSourceFiles': len(paths),
    'packagesChecked': package_count, 'packagePayloadHashesChecked': payload_count,
    'crossHostIdenticalPackageFiles': len(linux.namelist()),
    'emStaticChecks': 7, 'emPrograms': 48, 'emLiveExecutions': 144, 'focusedMethods': 46,
    'hostedEmReportEqualsFrozenLocalReport': True,
    'sourceBoundReceipts': checked_receipts, 'browserRecoveryReceipts': browser_checks,
    'scope': 'Qualification of the frozen historical producer only; no claim about a different prospective merge tree.'
}
(ROOT / 'verification.json').write_text(json.dumps(result, indent=2) + '\n')
print(json.dumps(result, indent=2))
