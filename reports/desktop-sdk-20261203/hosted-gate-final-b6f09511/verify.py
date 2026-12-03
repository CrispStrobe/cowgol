#!/usr/bin/env python3
"""Validate the terminal b6 evidence capture without promoting its failed gate."""
from collections import Counter
import hashlib
import json
from pathlib import Path
import re
import zipfile

ROOT = Path(__file__).resolve().parent

def require(value, message):
    if not value:
        raise ValueError(message)

def read(name):
    return json.loads((ROOT / name).read_text())

def check_bytes(data, record, label):
    require(len(data) == record['bytes'], label + ': byte count')
    require(hashlib.sha256(data).hexdigest() == record['sha256'], label + ': SHA-256')
    if 'gitBlob' in record:
        require(hashlib.sha1(b'blob ' + str(len(data)).encode() + b'\0' + data).hexdigest() == record['gitBlob'], label + ': Git blob')

manifest = read('manifest.json')
actual = {p.relative_to(ROOT).as_posix() for p in ROOT.rglob('*') if p.is_file() and p.name != 'manifest.json'}
require(actual == {r['path'] for r in manifest['files']}, 'Manifest membership')
for row in manifest['files']:
    check_bytes((ROOT / row['path']).read_bytes(), row, row['path'])

matrix = read('matrix.json')
snapshot = read('checkpoint-api.json')
expected = {(r['workflow'], r['name']) for r in read('expected-jobs.json')['expectedActualJobs']}
require(len(expected) == len(matrix['jobs']) == 22, 'Actual required job count')
require({(r['workflow'], r['name']) for r in matrix['jobs']} == expected, 'Required actual jobs')
counts = dict(Counter(r['conclusion'] or r['status'] for r in matrix['jobs']))
require(counts == matrix['counts'] == {'success': 21, 'failure': 1}, 'Terminal gate outcome')
require(not matrix['qualificationPassed'] and not matrix['allRequiredApiJobsPassed'], 'Failed gate was promoted')
api_jobs = {}
for wrapper in snapshot['selectedWorkflowJobs']:
    for job in wrapper['response']['structuredContent']['jobs']:
        key = (wrapper['run']['name'], job['name'])
        if key in expected:
            require(key not in api_jobs, 'Duplicate required API job')
            api_jobs[key] = job
require(set(api_jobs) == expected, 'API job coverage')
for row in matrix['jobs']:
    job = api_jobs[(row['workflow'], row['name'])]
    require((row['jobId'], row['status'], row['conclusion']) == (job['id'], job['status'], job['conclusion']), 'API/matrix state mismatch')
require(snapshot['head'] == snapshot['pullRequest']['head_sha'] == matrix['head'], 'Source head')
require(snapshot['headCommit']['sha'] == matrix['head'], 'Head Git object')
require(snapshot['previewCommit']['sha'] == snapshot['pullRequest']['merge_commit_sha'] == matrix['previewCommit'], 'Preview Git object')
require(snapshot['headCommit']['tree']['sha'] == snapshot['previewCommit']['tree']['sha'] == matrix['expectedTree'], 'Preview/candidate tree')
require([p['sha'] for p in snapshot['previewCommit']['parents']] == [matrix['base'], matrix['head']], 'Preview parents')
require(snapshot['main']['object']['sha'] == snapshot['master']['object']['sha'] == matrix['base'], 'Recorded base refs')

audit = read('job-log-audit.json')
require(len(audit['logs']) == 22 and {r['jobId'] for r in audit['logs']} == {r['jobId'] for r in matrix['jobs']}, 'Current log coverage')
for row in audit['logs']:
    data = (ROOT / row['path']).read_bytes()
    check_bytes(data, row, row['path'])
    lines = data.decode('utf-8').splitlines()
    commits = []
    for index, line in enumerate(lines[:-1]):
        if '[command]' in line and re.search(r'git(?:\.exe)?"? log -1 --format=%H$', line):
            match = re.search(r' ([0-9a-f]{40})$', lines[index + 1])
            require(match is not None, row['path'] + ': checkout SHA')
            commits.append(match.group(1))
    require(commits == row['allLoggedCheckoutCommits'], row['path'] + ': complete checkout list')
    require(commits[0] == row['initialCheckoutCommit'] == matrix['previewCommit'], row['path'] + ': actual initial source')
    require(row['initialCheckoutTree'] == matrix['expectedTree'], row['path'] + ': actual source tree')

inventory = read('raw-api-archive-members.json')
with zipfile.ZipFile(ROOT / inventory['archive']) as archive:
    names = [r['path'] for r in inventory['files']]
    require(archive.namelist() == names == sorted(set(names)), 'Raw ZIP membership/order')
    for row in inventory['files']:
        info = archive.getinfo(row['path'])
        require(info.date_time == (1980, 1, 1, 0, 0, 0) and info.external_attr >> 16 == 0o100644, 'Raw ZIP metadata')
        check_bytes(archive.read(row['path']), row, row['path'])

print(json.dumps({'captureIntegrityPassed': True, 'requiredLogsBound': 22, 'counts': counts, 'qualificationPassed': False}, sort_keys=True))
