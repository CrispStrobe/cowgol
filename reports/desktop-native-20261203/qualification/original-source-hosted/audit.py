#!/usr/bin/env python3
"""Audit the retained current PR71 original-source producer logs."""
import ast
from collections import Counter
import gzip
import hashlib
import io
import json
import os
from pathlib import Path
import re
import subprocess
import tarfile

HERE = Path(__file__).resolve().parent
REPO = Path(os.environ.get('COWGOL_AUDIT_REPO', Path.cwd()))
HEAD = '6ebaaa292ffb0454f400f927b204b759df913246'
PREVIEW = 'fd9005777fd9e0a3210c81d480536f4bd178fe22'
TREE = '1f10614467ace62a827ff13c56f9e5658ec4e786'
JOBS = {144368737491: ('ubuntu-24.04', 'Linux'), 144368737987: ('macos-15-intel', 'Darwin')}


def git(*args):
    return subprocess.check_output(['git', '-C', str(REPO), *args])


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def parse_receipts(lines):
    # GitHub can interleave later unittest stderr with buffered stdout JSON.
    # Preserve the full original log; only omit standalone method verdicts
    # when decoding its printed JSON. No JSON value is reconstructed.
    text = '\n'.join(line for line in lines if not re.match(r'^test_\S+ \([^)]*\) \.\.\. ', line))
    records = []
    for match in re.finditer(r'^\{\n', text, re.M):
        try:
            value, _ = json.JSONDecoder().raw_decode(text[match.start():])
        except ValueError:
            continue
        if isinstance(value, dict) and 'scope' in value:
            records.append(value)
    return records


assert git('rev-parse', HEAD + '^{tree}').decode().strip() == TREE
source_comparison = json.loads((HERE / 'preview-comparison.json').read_text())
assert source_comparison['base'] == HEAD and source_comparison['head'] == PREVIEW
assert source_comparison['merge_base_commit']['sha'] == HEAD and source_comparison['files'] == []
test_source = git('show', HEAD + ':tests/build.py').decode()
test_ast = ast.parse(test_source)
normal_suite = next(ast.literal_eval(node.value) for node in test_ast.body
                    if isinstance(node, ast.Assign) and getattr(node.targets[0], 'id', None) == 'TESTS')
assert len(normal_suite) == 46
jobs_snapshot = json.loads((HERE / 'run-jobs-initial.json').read_text())
jobs = {job['id']: job for job in jobs_snapshot['jobs']}
producers = {}
receipt_pairs = []
fixedpoints = []
for job_id, (runner, system) in JOBS.items():
    job = jobs[job_id]
    assert job['status'] == 'completed' and job['conclusion'] == 'success'
    skipped = [step['name'] for step in job['steps'] if step['conclusion'] == 'skipped']
    assert skipped == ['Install ' + ('macOS' if system == 'Linux' else 'Linux') + ' generator prerequisites']
    assert all(step['conclusion'] in ('success', 'skipped') for step in job['steps'])
    path = HERE / f'job-{job_id}.log'
    raw = path.read_bytes()
    text = raw.decode('utf-8')
    assert not any('?' in url for url in re.findall(r'https?://\S+', text)), 'Do not publish temporary signed URLs'
    lines = [re.sub(r'^\ufeff?\d{4}-\d\d-\d\dT\S+ ', '', line) for line in text.splitlines()]
    assert PREVIEW in lines
    assert 'HEAD is now at fd90057 Merge ' + HEAD + ' into 22204bb6e8a3c0590780bb56f2b40b8851bf8fe7' in lines
    records = parse_receipts(lines)
    fixed = next(value for value in records if value['scope'] == 'ncgen versus nncgen generated C fixed point')
    same = next(value for value in records if value['scope'] == 'byte-identical independent original-source builds')
    assert fixed['sourceCommit'] == same['sourceCommit'] == PREVIEW
    assert fixed['host'] == {'system': system, 'architecture': 'x86_64'}
    assert {row['tool'] for row in fixed['tools']} == {'cowfe', 'cowbe', 'cowlink', 'cowwrap'}
    assert len(fixed['tools']) == 4
    assert same['comparedBuilds'] == 2 and same['sourceInputs'] == 674
    assert (len(same['generatedInputs']), len(same['runtimeObjects']), len(same['files'])) == (20, 2, 26)
    assert '3.1.64 (a1fe3902bf73a3802eae0357d273d0e37ea79898)' in same['compilerVersion']
    methods = [match.groups() for line in lines
               if (match := re.fullmatch(r'(test_\S+) \(([^)]+)\) \.\.\. (.+)', line))]
    assert len(methods) == 13 and all(row[2] == 'ok' for row in methods)
    assert Counter(int(match.group(1)) for line in lines
                   if (match := re.fullmatch(r'Ran (\d+) tests in [0-9.]+s', line))) == Counter([4, 2, 3, 4])
    native = [match.group(1) for line in lines
              if (match := re.search(r'\bTEST tests/\+tests/\+tests-nncgen/(\S+)$', line))]
    assert len(native) == len(set(native)) == 46 and set(native) == set(normal_suite)
    assert not any(re.match(r'^(FAILED|FAIL:|ERROR:|FAIL )', line) for line in lines)
    assert not any('skipped=' in line for line in lines)
    uploads = []
    digest = None
    for line in lines:
        if match := re.fullmatch(r'SHA256 digest of uploaded artifact zip is ([0-9a-f]{64})', line):
            digest = match.group(1)
        if match := re.fullmatch(r'Artifact (\S+) has been successfully uploaded! Final size is (\d+) bytes. Artifact ID is (\d+)', line):
            name, size, artifact = match.groups()
            assert digest is not None
            uploads.append({'name': name, 'artifactId': int(artifact), 'bytesLogged': int(size), 'sha256Logged': digest})
            digest = None
    assert len(uploads) == 2
    (HERE / f'job-{job_id}.fixed-point.json').write_text(json.dumps(fixed, indent=2) + '\n')
    (HERE / f'job-{job_id}.same-host.json').write_text(json.dumps(same, indent=2) + '\n')
    fixedpoints.append(fixed['tools'])
    receipt_pairs.append(same)
    producers[str(job_id)] = {
        'name': job['name'], 'runner': runner, 'conclusion': 'success',
        'testedSourceCommit': PREVIEW, 'sourceTree': TREE,
        'host': fixed['host'], 'compilerVersion': same['compilerVersion'],
        'bootstrapFixedPoint': fixed['tools'], 'unitMethodsPassed': 13, 'unitMethodsSkipped': 0,
        'unitClasses': dict(Counter(row[1].rsplit('.', 1)[0] for row in methods)),
        'nativeFixtureExecutions': 46, 'nativeFixtureNamesMatchFrozenSource': True,
        'independentPackages': 2, 'sourceInputs': same['sourceInputs'],
        'generatedInputsCompared': 20, 'runtimeObjectsCompared': 2, 'packageFilesCompared': 26,
        'artifactUploads': uploads,
        'log': {'name': path.name, 'bytes': len(raw), 'sha256': sha256(raw), 'lines': len(lines),
                'signedUrlsFound': 0, 'format': 'Complete connector-decoded text retained as UTF-8.'},
        'excludedJobStep': skipped[0],
    }
assert fixedpoints[0] == fixedpoints[1]
assert receipt_pairs[0] == receipt_pairs[1]
archive = io.BytesIO()
with tarfile.open(fileobj=archive, mode='w') as bundle:
    for path in sorted(HERE.glob('job-*.log')):
        contents = path.read_bytes()
        entry = tarfile.TarInfo(path.name)
        entry.size = len(contents)
        entry.mtime = 0
        entry.mode = 0o644
        bundle.addfile(entry, io.BytesIO(contents))
compressed = gzip.compress(archive.getvalue(), mtime=0)
(HERE / 'original-source-job-logs.tar.gz').write_bytes(compressed)
with tarfile.open(fileobj=io.BytesIO(compressed), mode='r:gz') as bundle:
    for member in bundle.getmembers():
        assert bundle.extractfile(member).read() == (HERE / member.name).read_bytes()

comparison = {'jobId': 144382020008, 'status': 'queued', 'conclusion': None,
              'observedAtUtc': '2026-12-03 15:54:39 UTC'}
latest = HERE / 'comparison-status.json'
snapshots = sorted(HERE.glob('comparison-status-*.json'))
if snapshots:
    latest = snapshots[-1]
if latest.exists():
    comparison = json.loads(latest.read_text())
artifact_audit = HERE / 'artifact-audit.json'
artifact_receipt = json.loads(artifact_audit.read_text()) if artifact_audit.exists() else None
comparison_log = HERE / 'job-144382020008.log'
comparison_audit = None
if comparison['status'] == 'completed' and comparison['conclusion'] == 'success' and comparison_log.exists():
    raw = comparison_log.read_bytes()
    text = raw.decode('utf-8')
    assert not any('?' in url for url in re.findall(r'https?://\S+', text))
    lines = [re.sub(r'^\ufeff?\d{4}-\d\d-\d\dT\S+ ', '', line) for line in text.splitlines()]
    assert PREVIEW in lines
    assert 'HEAD is now at fd90057 Merge ' + HEAD + ' into 22204bb6e8a3c0590780bb56f2b40b8851bf8fe7' in lines
    cross = next(value for value in parse_receipts(lines) if value['scope'] == 'byte-identical independent original-source builds')
    assert cross == receipt_pairs[0]
    assert all(step['conclusion'] == 'success' for step in comparison['steps'])
    assert artifact_receipt is not None
    for package in artifact_receipt['artifacts']:
        assert 'SHA256 digest of downloaded artifact is ' + package['sha256'] in lines
        assert any('ID: ' + str(package['artifactId']) + ',' in line for line in lines)
    assert not any(re.match(r'^(FAILED|FAIL:|ERROR:|FAIL )', line) for line in lines)
    (HERE / 'cross-host-comparison.json').write_text(json.dumps(cross, indent=2) + '\n')
    comparison_audit = {
        'jobId': 144382020008, 'conclusion': 'success', 'testedPreviewCommit': PREVIEW, 'sourceTree': TREE,
        'allStepsSuccessful': len(comparison['steps']), 'skippedSteps': 0,
        'sourceInputs': 674, 'generatedInputs': 20, 'runtimeObjects': 2, 'packageFiles': 26,
        'completeReceiptEqualsBothProducerReceipts': True,
        'downloadedPackageIdentitiesMatchIndependentArtifactAudit': True,
        'log': {'name': comparison_log.name, 'bytes': len(raw), 'sha256': sha256(raw), 'lines': len(lines),
                'signedUrlsFound': 0, 'format': 'Complete connector-decoded text retained as UTF-8.'},
    }
receipt = {
    'repository': 'CrispStrobe/cowgol', 'pullRequest': 71, 'runId': 47138930093,
    'frozenHead': HEAD, 'testedPreviewCommit': PREVIEW, 'sourceTree': TREE,
    'sourceBinding': 'Both full logs name the original preview and head/base merge. Each fixed-point and same-host package receipt names the same original preview. Prior retained GitHub comparison establishes that preview has no file changes relative to the frozen head/tree.',
    'producers': producers,
    'acrossHostLoggedHashes': {'fourFixedPointsEqual': True, 'sameHostPackageReceiptObjectsEqual': True,
        'sourceInputs': 674, 'generatedInputs': 20, 'runtimeObjects': 2, 'packageFiles': 26,
        'files': receipt_pairs[0]['files']},
    'dependentComparison': comparison,
    'dependentComparisonAudit': comparison_audit,
    'independentArtifactAudit': artifact_receipt,
    'jobLogsArchive': {'name': 'original-source-job-logs.tar.gz', 'bytes': len(compressed),
        'sha256': sha256(compressed), 'decompressedMembersMatchFullLogs': True,
        'members': sorted(path.name for path in HERE.glob('job-*.log'))},
    'limitations': ['All results belong to old preview fd900577. No new preview or changed integration is qualified here.',
        'The independent artifact audit, when attached, verifies current package bytes and source bindings; the dependent hosted package-byte comparison still has its own reported status.',
        'macOS stdout JSON is interleaved with a subsequent unittest stderr line. Extraction removes only standalone test verdict lines; full originals are preserved.',
        'Original-source cohorts deliberately select HOSTCC=cc and are separate from permissive direct-native qualification.'],
}
(HERE / 'audit.json').write_text(json.dumps(receipt, indent=2) + '\n')
print(json.dumps({key: value for key, value in receipt.items() if key not in ('producers','acrossHostLoggedHashes','independentArtifactAudit')}, indent=2))
