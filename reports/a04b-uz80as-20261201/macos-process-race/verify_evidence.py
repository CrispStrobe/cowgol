#!/usr/bin/env python3
"""Verify the complete repair archive, source Git proofs and recorded controls."""
import argparse
import hashlib
import json
from pathlib import PurePosixPath
import re
import tarfile


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def git_id(kind, data):
    return hashlib.sha1(kind.encode() + b' ' + str(len(data)).encode() + b'\0' + data).hexdigest()


def tree_entries(data):
    entries = {}
    offset = 0
    while offset < len(data):
        split = data.index(b' ', offset)
        end = data.index(b'\0', split)
        mode = data[offset:split].decode()
        name = data[split + 1:end].decode()
        assert name not in entries
        entries[name] = (mode, data[end + 1:end + 21].hex())
        offset = end + 21
    assert offset == len(data)
    return entries


def verify(archive):
    members = {}
    with tarfile.open(archive, 'r:gz') as package:
        for item in package:
            path = PurePosixPath(item.name)
            assert item.isfile() and not path.is_absolute()
            assert '..' not in path.parts and item.name not in members
            assert str(path) == item.name and '\\' not in item.name
            assert item.mode in (0o644, 0o755)
            stream = package.extractfile(item)
            assert stream is not None
            members[item.name] = (stream.read(), item.mode)
    manifest = json.loads(members['files.json'][0])
    records = manifest['files']
    assert len(records) == len({row['path'] for row in records})
    assert {row['path'] for row in records} == set(members) - {'files.json'}
    for row in records:
        data, mode = members[row['path']]
        assert len(data) == row['size'] and sha256(data) == row['sha256']
        assert mode == row['mode']

    identity = json.loads(members['source-identities.json'][0])
    objects = identity['gitObjects']
    for oid, row in objects.items():
        data = members[row['file']][0]
        assert git_id(row['type'], data) == oid
    for commit, row in identity['commits'].items():
        raw = members[objects[commit]['file']][0]
        header = raw.split(b'\n\n', 1)[0].decode().splitlines()
        assert header[0] == 'tree ' + row['tree']
        assert [line[7:] for line in header if line.startswith('parent ')] == row['parents']
    for row in identity['sourceFiles']:
        data = members[row['file']][0]
        assert len(data) == row['size'] and sha256(data) == row['sha256']
        assert git_id('blob', data) == row['gitBlob']
        tree = identity['commits'][row['revision']]['tree']
        parts = row['path'].split('/')
        for name in parts[:-1]:
            raw = members[objects[tree]['file']][0]
            mode, tree = tree_entries(raw)[name]
            assert mode == '40000'
        raw = members[objects[tree]['file']][0]
        mode, blob = tree_entries(raw)[parts[-1]]
        assert blob == row['gitBlob'] and mode == row['gitMode']

    results = json.loads(members['local-validation.json'][0])
    total = 0
    for suite in results['suites']:
        log = members[suite['log']][0].decode()
        assert re.search(r'Ran ' + str(suite['methods']) + r' tests? in ', log)
        assert log.rstrip().endswith('OK')
        total += suite['methods']
    assert total == results['totalMethods'] == 92
    baseline = members[results['regressionBefore']['log']][0].decode()
    assert "(state='gone') ... ERROR" in baseline
    assert 'FAILED (failures=2, errors=1)' in baseline
    assert results['regressionBefore']['intentionalMixedSource'] is True

    final = json.loads(members['probe-final/final-probe-summary.json'][0])
    source = members['source/current/tests/assembler-oracles/qualify.py'][0]
    assert final['candidateSha256'] == sha256(source)
    assert len(final['cases']) == 5
    assert all(row['allChildrenReaped'] for row in final['cases'])
    positive = final['cases'][1]
    assert positive['state'] == 'gone' and positive['error'] is None
    assert positive['result']['returncode'] == 0
    assert positive['result']['termination'] == 'diagnostic-limit'
    assert positive['result']['diagnosticBytesObserved'] == 100001
    assert positive['retainedDiagnosticBytes'] == 1024
    assert positive['calls'][1]['realProbeResult'] == 'ESRCH'
    assert members['probe-final/final-candidate-gone/stdout.log'][0] == b'x' * 1024
    assert members['probe-final/final-candidate-gone/stderr.log'][0] == b''
    for case in final['cases'][2:]:
        assert case['result'] is None and case['error']['errno'] == 1
    for case in final['cases'][1:]:
        assert [call['signal'] for call in case['calls']].count(9) == 1

    hosted = json.loads(members['hosted-summary.json'][0])
    snapshot = json.loads(members['postrepair-ci-snapshot.json'][0])
    assert hosted['observedAt'] == snapshot['observedAt']
    for pr, expected in ((42, 18), (39, 53)):
        raw = [job for run in snapshot['records'] if run['pr'] == pr
               for job in run['jobs']['jobs'] if job['conclusion'] != 'skipped']
        row = hosted['pullRequests'][str(pr)]
        assert len(raw) == row['createdActualJobs']
        assert row['expectedActualJobs'] == expected
        assert row['uncreatedRequiredJobs'] == expected - len(raw)
        assert all(job['status'] == 'queued' and job['conclusion'] is None for job in raw)
        assert row['passed'] == row['failed'] == 0
    return {
        'verified': True, 'archive': str(archive),
        'indexedFiles': len(records), 'regularMembers': len(members),
        'allMemberHashesSizesModesMatch': True,
        'verifiedGitObjects': len(objects), 'verifiedSourceBindings': len(identity['sourceFiles']),
        'allCommitTreeAndBlobIdentitiesMatch': True,
        'recordedPassingMethods': total,
        'baselineFailureRetained': True,
        'independentFinalRealChildControls': 5,
        'newSourceHostedQualification': 'pending at frozen snapshot',
        'executedCompilerOrGuestDuringVerification': False,
        'executedTestSuitesDuringVerification': False,
    }


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('archive')
    args = parser.parse_args()
    print(json.dumps(verify(args.archive), indent=2))
