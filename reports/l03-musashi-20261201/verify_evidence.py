#!/usr/bin/env python3
"""Independently verify every archive member and original Git source binding."""
import argparse
import hashlib
import json
from pathlib import Path, PurePosixPath
import posixpath
import subprocess
import tarfile

p=argparse.ArgumentParser()
p.add_argument('archive',type=Path)
p.add_argument('--repo',type=Path,required=True)
p.add_argument('--receipt',type=Path)
a=p.parse_args()
files={};modes={}
with tarfile.open(a.archive, 'r:gz') as tar:
    for member in tar:
        name=PurePosixPath(member.name)
        assert member.isfile() and not name.is_absolute() and '..' not in name.parts, member.name
        assert member.name not in files, member.name
        assert member.uid==member.gid==member.mtime==0
        data=tar.extractfile(member).read()
        assert len(data)==member.size
        files[member.name]=data;modes[member.name]=member.mode
manifest=json.loads(files['manifest.json'])
assert set(files)==set(manifest['files'])|{'manifest.json'}
for name,expected in manifest['files'].items():
    data=files[name]
    assert len(data)==expected['bytes'],name
    assert hashlib.sha256(data).hexdigest()==expected['sha256'],name
    assert modes[name]==int(expected['mode'],8),name
    if 'containedTarget' in expected:
        assert expected['containedTarget'] in files,name
        assert data==files[expected['containedTarget']],name
provenance=json.loads(files['provenance/source-verification.json'])
for row in provenance['sourceChecks']:
    ref=row['ref'];path=row['path'];seen=set()
    while True:
        assert path not in seen;seen.add(path)
        entry=subprocess.check_output(['git','ls-tree',ref,'--',path],cwd=a.repo).decode().strip()
        info,actual_path=entry.split('\t',1)
        mode,kind,oid=info.split()
        assert actual_path==path and kind=='blob'
        if len(seen)==1:
            assert mode==row['originalMode'] and oid==row['originalObject']
        content=subprocess.check_output(['git','cat-file','blob',oid],cwd=a.repo)
        if mode!='120000':break
        assert not content.startswith(b'/')
        path=posixpath.normpath(posixpath.join(posixpath.dirname(path),content.decode()))
        assert not path.startswith('../') and path!='..'
    assert (path,mode,oid)==(row['resolvedPath'],row['resolvedMode'],row['resolvedObject'])
    observed=files[row['archivePath']]
    assert observed==content,row['archivePath']
    assert hashlib.sha256(observed).hexdigest()==row['sha256']
    assert hashlib.sha1(b'blob '+str(len(observed)).encode()+b'\0'+observed).hexdigest()==oid
for unit,expect in provenance['fullCoreObjectEquality'].items():
    before=files['full-review/before/obj/'+unit+'.o'];after=files['full-review/after/obj/'+unit+'.o']
    assert before==after and len(after)==expect['bytes']
    assert hashlib.sha256(after).hexdigest()==expect['sha256']
run=json.loads(files['run/receipt.json'])
assert run['sourceCommit']==provenance['qualifiedSource']['commit']
assert run['sourceTree']==provenance['qualifiedSource']['tree']
assert not run['trackedChanges'] and len(run['commands'])==28
assert all(c['passed'] for c in run['commands']) and len(run['checks'])==5
for profile,entries in run['sourceInputs'].items():
    for name,digest in entries.items():
        assert hashlib.sha256(files['run/'+profile+'-source/'+name]).hexdigest()==digest
for name,digest in run['testSources'].items():
    assert hashlib.sha256(files['test-sources/'+name]).hexdigest()==digest
result=dict(passed=True,archive=a.archive.name,bytes=a.archive.stat().st_size,
            sha256=hashlib.sha256(a.archive.read_bytes()).hexdigest(),
            archiveMembers=len(files),verifiedFiles=len(manifest['files']),
            originalGitSourceChecks=len(provenance['sourceChecks']),
            objectEqualityChecks=len(provenance['fullCoreObjectEquality']),
            safeDereferencedSymlinks=provenance['internalSymlinksDereferenced'],
            sourceCommit=run['sourceCommit'],sourceTree=run['sourceTree'],
            completedCommands=28,completedTestMethods=5)
output=json.dumps(result,indent=2)+'\n'
if a.receipt:a.receipt.write_text(output)
print(output,end='')
