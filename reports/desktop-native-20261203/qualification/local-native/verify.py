#!/usr/bin/env python3
"""Verify retained local evidence without executing archived programs."""
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import tarfile

ROOT = Path(__file__).resolve().parent
REPO = os.environ.get('COWGOL_AUDIT_REPO', str(Path.cwd()))


def sha(data):
    return hashlib.sha256(data).hexdigest()


def main():
    audit = json.loads((ROOT / 'audit.json').read_text())
    manifest = json.loads((ROOT / 'archive-manifest.json').read_text())
    path = ROOT / audit['archive']['path']
    assert sha(path.read_bytes()) == audit['archive']['sha256']
    remote = audit['remoteCandidate']
    tree = subprocess.check_output(['git', '-C', REPO, 'rev-parse', remote + '^{tree}'], text=True).strip()
    assert tree == audit['sourceTree']
    with tarfile.open(path, 'r:gz') as archive:
        assert len(archive.getmembers()) == audit['archive']['regularFiles'] == len(manifest)
        contents = {}
        for item in manifest:
            member = archive.getmember(item['path'])
            assert member.isfile()
            data = archive.extractfile(member).read()
            assert len(data) == item['bytes'] and sha(data) == item['sha256']
            contents[item['path']] = data
    for commit in (audit['localProducer'], remote):
        data = contents['provenance/' + commit + '.commit']
        assert hashlib.sha1(b'commit ' + str(len(data)).encode() + b'\0' + data).hexdigest() == commit
        assert data.splitlines()[0] == ('tree ' + tree).encode()
    receipt = json.loads(contents['receipt.json'])
    assert receipt['sourceCommit'] == audit['localProducer'] and not receipt['sourceDirty']
    assert re.search(rb'Ran 5 tests in [0-9.]+s\s+OK\s*$', contents['suite.log'])
    checks = receipt['checks']
    assert len(checks) == 5 and all(case['passed'] for case in checks.values())
    hashes = {}
    bindings = 0
    commands = 0
    expected_failures = 0
    elf_logs = 0
    with subprocess.Popen(['git', '-C', REPO, 'cat-file', '--batch'], stdin=subprocess.PIPE, stdout=subprocess.PIPE) as git:
        for name, case in checks.items():
            prefix = 'cohorts/' + name + '/'
            data = contents[prefix + 'source-inputs.json']
            assert sha(data) == case['sourceInventorySha256']
            inventory = json.loads(data)
            assert len(inventory) == case['sourceFileCount'] == 746
            for entry in inventory:
                path = entry['path']
                if path not in hashes:
                    git.stdin.write((remote + ':' + path + '\n').encode())
                    git.stdin.flush()
                    header = git.stdout.readline().decode().strip().split()
                    assert len(header) == 3 and header[1] == 'blob'
                    data = git.stdout.read(int(header[2]))
                    assert git.stdout.read(1) == b'\n'
                    hashes[path] = sha(data)
                assert hashes[path] == entry['sha256']
                bindings += 1
            for command in case['commands']:
                assert (command['status'] != 0) == command['expectedFailure']
                output = contents[prefix + command['label'] + '.log'].decode()
                commands += 1
                expected_failures += command['expectedFailure']
                if command['label'].startswith('elf-'):
                    assert 'Format: elf64-x86-64' in output
                    assert 'PT_INTERP' not in output and 'PT_DYNAMIC' not in output
                    assert 'NeededLibraries [\n]' in output
                    elf_logs += 1
        git.stdin.close()
        assert git.wait() == 0
    core_log = contents['cohorts/core_and_cpm_package_inputs_use_the_direct_host_route/core.log'].decode()
    assert core_log.count('] TEST tests/+tests/+tests-nncgen/') == 46
    assert (bindings, commands, expected_failures, elf_logs) == (3730, 63, 12, 20)
    for record in audit['bootstrapFixedPoints']:
        tool = record['tool']
        first = contents['bootstrap-generated/' + tool + '-ncgen.c']
        second = contents['bootstrap-generated/' + tool + '-nncgen.c']
        filename = tool + ('.bootstrap.c' if tool == 'cowwrap' else '-cgen.bootstrap.c')
        checked_in = subprocess.check_output(['git', '-C', REPO, 'show', remote + ':bootstrap/' + filename])
        assert first == second == checked_in and sha(first) == record['checkedInSha256']
    print(json.dumps({'archiveFilesVerified': len(manifest), 'sourceBindings': bindings,
                      'commands': commands, 'expectedFailures': expected_failures,
                      'staticElfInspectionLogs': elf_logs, 'bootstrapFixedPoints': 4,
                      'scope': 'Static archive/source verification only; no archived executable run and no new qualification of unarchived image bytes.'}, indent=2))


if __name__ == '__main__':
    main()
