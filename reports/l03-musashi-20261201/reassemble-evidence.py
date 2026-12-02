#!/usr/bin/env python3
"""Reassemble checked raw-byte parts and verify all archived file hashes."""
import argparse
import hashlib
import json
from pathlib import Path, PurePosixPath
import tarfile

p=argparse.ArgumentParser()
p.add_argument('--manifest',type=Path,default=Path(__file__).with_name('archive-summary.json'))
p.add_argument('--output',type=Path)
a=p.parse_args()
m=json.loads(a.manifest.read_text());root=a.manifest.parent
output=a.output or root/m['archive']
parts=[]
for row in m['parts']:
    assert Path(row['name']).name==row['name']
    data=(root/row['name']).read_bytes()
    assert len(data)==row['bytes'] and hashlib.sha256(data).hexdigest()==row['sha256'],row['name']
    parts.append(data)
if parts:
    joined=b''.join(parts)
    assert len(joined)==m['bytes'] and hashlib.sha256(joined).hexdigest()==m['sha256']
    if output.exists():
        assert output.read_bytes()==joined,'Existing output has different bytes'
    else:
        output.write_bytes(joined)
else:
    assert output.stat().st_size==m['bytes']
    assert hashlib.sha256(output.read_bytes()).hexdigest()==m['sha256']
with tarfile.open(output,'r:gz') as archive:
    manifest=json.load(archive.extractfile('manifest.json'))
    seen=set()
    for member in archive:
        name=PurePosixPath(member.name)
        assert member.isfile() and not name.is_absolute() and '..' not in name.parts
        assert member.name not in seen;seen.add(member.name)
        if member.name=='manifest.json':continue
        row=manifest['files'][member.name]
        data=archive.extractfile(member).read()
        assert len(data)==row['bytes'] and hashlib.sha256(data).hexdigest()==row['sha256'],member.name
        assert member.mode==int(row['mode'],8),member.name
    assert seen==set(manifest['files'])|{'manifest.json'}
print(json.dumps({'passed':True,'archive':output.name,'bytes':m['bytes'],'sha256':m['sha256'],'verifiedFiles':len(manifest['files'])},indent=2))
