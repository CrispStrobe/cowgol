from pathlib import Path,PurePosixPath
from datetime import datetime,timezone
from dulwich.repo import Repo
import ast,hashlib,json,re,stat,struct,zipfile
BASE=Path('/home/agent'); WORK=BASE/'cowgol-sdk-qualification-2aee6396'
ROOT=BASE/'cowgol-desktop-sdk-20261203'; UNITS=BASE/'cowgol-sdk-unit-2aee6396'
HEAD='2aee6396f4ab462b080ed3ae7838b05692cbe29e'; TREE='55e8c8634b8b4a58027b042ca694337be8a0b80e'

def sha(data):return hashlib.sha256(data).hexdigest()
def file_record(path):return {'bytes':path.stat().st_size,'sha256':sha(path.read_bytes())}
def unique(pairs):
 out={}
 for k,v in pairs:
  assert k not in out
  out[k]=v
 return out
def load(data):return json.loads(data,object_pairs_hook=unique)
def elf(data):
 assert len(data)>=64 and data[:7]==b'\x7fELF\x02\x01\x01'
 kind,cpu,version,entry,phoff,shoff,flags,ehsize,phentsize,phnum,shentsize,shnum,shstrndx=struct.unpack_from('<HHIQQQIHHHHHH',data,16)
 assert kind==2 and cpu==62 and version==1 and ehsize==64 and phentsize==56 and 0<phnum<1024 and phoff>=64 and phoff+phnum*phentsize<=len(data)
 loads=[]
 for i in range(phnum):
  ptype,pflags,offset,vaddr,paddr,filesize,memsize,align=struct.unpack_from('<IIQQQQQQ',data,phoff+i*phentsize)
  assert ptype not in (2,3)
  if ptype==1:
   assert filesize<=memsize and offset+filesize<=len(data) and vaddr+memsize<2**64
   loads.append((vaddr,vaddr+filesize,pflags))
 assert loads and any(a<=entry<b and flags&1 for a,b,flags in loads)
 return {'format':'ELF64 little-endian','architecture':'x86_64','type':'ET_EXEC','bytes':len(data),'sha256':sha(data),
         'noDynamicOrInterpreterSegment':True,'executableEntryValidated':True}

archive=WORK/'archives/sdk-a.zip'; second=WORK/'archives/sdk-b.zip'
assert archive.read_bytes()==second.read_bytes()
assert file_record(archive)=={'bytes':737810,'sha256':'e8ea3b9acba8d2eb88e66d2cce207e7aefd09aca3bbcbc05543c4770dce83e85'}
with zipfile.ZipFile(archive) as z:
 assert z.testzip() is None
 infos=z.infolist(); names=[i.filename for i in infos]; assert names==sorted(names) and len(names)==len(set(names))==25
 payload={i.filename:z.read(i) for i in infos}
 for i in infos:
  p=PurePosixPath(i.filename);mode=i.external_attr>>16
  assert not p.is_absolute() and '..' not in p.parts and str(p)==i.filename and '\\' not in i.filename
  assert stat.S_ISREG(mode) and stat.S_IMODE(mode) in (0o644,0o755) and i.date_time==(1980,1,1,0,0,0)
 m=load(payload['manifest.json']); b=load(payload['BUILD.json'])
 assert m['source']==b['source']=={'commit':HEAD,'tree':TREE,'dirty':False}
 assert m['schemaVersion']==1 and m['product']=='cowgol-desktop-cgen-sdk' and m['host']=={'system':'Linux','architecture':'x86_64'}
 assert m['provider']==b['provider'] and m['provider']['profile']=='clang-lld-static-musl'
 assert m['defaultPayloadPolicySatisfied'] is False
 inventory={r['path']:r for r in m['files']}; assert len(inventory)==len(m['files'])==24 and set(inventory)|{'manifest.json'}==set(payload)
 for i in infos:
  if i.filename=='manifest.json':continue
  r=inventory[i.filename];data=payload[i.filename]
  assert r['size']==len(data) and r['sha256']==sha(data) and r['executable']==bool((i.external_attr>>16)&0o111)
 mandatory={'BUILD.json','README.txt','COPYING','bin/cowgol','examples/helloworld.cow','libexec/host-cc.py',
            'libexec/cowfe','libexec/cowbe','libexec/cowlink','libexec/cowwrap','licenses/COPYING.musl','licenses/COPYING.compiler-rt',
            'rt/cgen/cowgol.h','rt/cgen/cowgol.coh','rt/cgen/file.coh','rt/cgen/argv.coh','rt/cgen/malloc.coh','rt/strings.coh'}
 assert mandatory<=set(inventory)

receipt=load((WORK/'receipt.json').read_bytes())
assert receipt['passed'] is True and receipt['sourceCommit']==HEAD and receipt['archiveSource']==m['source']
assert receipt['producer']==b and receipt['payloadFiles']==24
assert receipt['archive']=={'bytes':737810,'sha256':sha(archive.read_bytes()),'secondSha256':sha(second.read_bytes()),'byteIdenticalRebuild':True}
assert receipt['host']['system']=='Linux' and receipt['host']['architecture']=='x86_64'
assert receipt['fixtureOutputPolicy']=={'stdout':'exact','referenceNewlines':'CRLF to LF','exitStatus':0,'stderr':'empty'}
source_records=b['sourceFiles']; stage_results=[];fixed=[];copied=0
with Repo(ROOT) as repo:
 commit=repo[HEAD.encode()];assert commit.tree.decode()==TREE
 source_map={entry.path.decode():entry for entry in repo.object_store.iter_tree_contents(commit.tree)}
 def src(name):return repo[source_map[name].sha].data
 assert len(source_records)==len({r['path'] for r in source_records})
 assert {r['path'] for r in source_records}=={name for name in source_map if not name.startswith('reports/')}
 symlinks=[]
 for r in source_records:
  data=src(r['path']);entry=source_map[r['path']]
  assert r['size']==len(data) and r['sha256']==sha(data) and r['gitBlob']==entry.sha.decode()
  if stat.S_ISLNK(entry.mode):
   assert r['type']=='symlink' and r['linkTarget'].encode()==data and not Path(r['linkTarget']).is_absolute();symlinks.append(r['path'])
  else:assert r.get('type') is None
 for name in inventory:
  origin={'bin/cowgol':'scripts/desktop-sdk-driver.py','libexec/host-cc.py':'scripts/host-cc.py',
          'licenses/COPYING.musl':'rt/cgen-host/COPYING.musl','licenses/COPYING.compiler-rt':'rt/cgen-host/COPYING.compiler-rt'}.get(name,name)
  if origin in source_map:
   assert payload[name]==src(origin);copied+=1
 assert copied==18
 assert len(b['bootstrapFixedPoints'])==4
 for stage in ('cowfe','cowbe','cowlink','cowwrap'):
  toolname=lambda generation:f'{stage}-with-{generation}' if stage=='cowwrap' else f'{stage}-for-cgen-with-{generation}'
  bootstrap='bootstrap/'+('cowwrap.bootstrap.c' if stage=='cowwrap' else stage+'-cgen.bootstrap.c')
  generated=[]
  for generation in ('ncgen','nncgen'):
   name=toolname(generation)
   path=WORK/'producer hidden/.obj/desktop-sdk/src'/stage/'+src'/stage/('+'+name)/'cowlink'/(name+'.c')
   generated.append(path.read_bytes())
  assert generated[0]==generated[1]==src(bootstrap)
  fp=next(r for r in b['bootstrapFixedPoints'] if r['stage']==stage)
  assert fp['ncgenEqualsNncgenEqualsBootstrap'] is True and fp['sha256']==sha(src(bootstrap))
  stage_data=payload['libexec/'+stage];native=elf(stage_data)
  name=toolname('nncgen');image_path=WORK/'producer hidden/.obj/desktop-sdk/src'/stage/('+'+name)/name
  assert image_path.read_bytes()==stage_data
  stage_results.append({'stage':stage,**native})
  fixed.append({'stage':stage,'sha256':fp['sha256'],'threeActualFilesByteEqual':True,'packagedStageEqualsSecondGenerationImage':True})
 tree=ast.parse(src('tests/build.py'))
 native_names=next(ast.literal_eval(n.value) for n in tree.body if isinstance(n,ast.Assign) and any(isinstance(t,ast.Name) and t.id=='TESTS' for t in n.targets))
 assert len(native_names)==46
 commands={r['label']:r for r in receipt['commands']};assert len(commands)==len(receipt['commands'])==116
 for label,r in commands.items():
  assert not r['timedOut']
  for stream in ('stdout','stderr'):assert r[stream+'Sha256']==sha((WORK/'logs'/(label+'.'+stream)).read_bytes())
 assert len(list((WORK/'logs').glob('*')))==232
 expected_names=['hello-extracted']+['suite-'+n for n in native_names]+['hello-relocated-recovery','arithmetic-relocated','argv-relocated','files-relocated']
 assert [r['name'] for r in receipt['fixtures']]==expected_names
 fixture_records=[];canonicalized=[]
 for r in receipt['fixtures']:
  label=r['name'];assert r['passed'] is True
  if label.startswith('suite-'):
   n=label[len('suite-'):];reference=src('tests/'+n+'.good');expected=reference.replace(b'\r\n',b'\n')
   assert r['referenceSha256']==sha(reference)
   if expected!=reference:canonicalized.append(n)
  elif label in ('hello-extracted','hello-relocated-recovery'):expected=b'Hello, world!\n'
  elif label=='arithmetic-relocated':expected=src('tests/divrem-32bit-s.good').replace(b'\r\n',b'\n')
  elif label=='argv-relocated':expected="00: 'two words'\n01: 'Grüße'\nDone.\n".encode()
  elif label=='files-relocated':expected=b'file write recovered\n'
  else:raise AssertionError(label)
  actual=(WORK/'logs'/(label+'-execute.stdout')).read_bytes()
  assert actual==expected and sha(actual)==r['stdoutSha256'] and (WORK/'logs'/(label+'-execute.stderr')).read_bytes()==b''
  assert commands[label+'-execute']['returncode']==commands[label+'-compile']['returncode']==0
  image=elf((WORK/'consumer outputs'/label/'program').read_bytes());assert image['sha256']==r['imageSha256']
  fixture_records.append({'name':label,'imageSha256':image['sha256'],'bytes':image['bytes'],'stdoutSha256':sha(actual)})
 assert len(fixture_records)==51 and canonicalized==['nested-calls']
 for r in receipt['consumerInputs']:
  path=WORK/'consumer inputs Grüße'/r['path'];assert sha(path.read_bytes())==r['sha256']==sha(src(r['path']))
 assert len(receipt['consumerInputs'])==95
 assert receipt['producerCopy']['sourceCommit']==HEAD and receipt['producerCopy']['sourceDirty'] is False
 assert {r['path'] for r in receipt['producerCopy']['trackedSymlinks']}==set(symlinks)
 for r in receipt['producerCopy']['trackedSymlinks']:
  assert r['target'].encode()==src(r['path']) and r['sha256']==sha(src(r['path'])) and r['gitBlob']==source_map[r['path']].sha.decode()
 assert src('COPYING').replace(b'*/',b'* /') in (WORK/'consumer outputs/standalone.c').read_bytes()

control_names={'emit-c-without-provider','missing-final-provider','invalid-cowgol','included-source-alias','failing-final-provider',
               'false-success-nonnative','false-success-wrong-architecture','corrupt-runtime','missing-runtime','wrong-host-manifest'}
assert {r['name'] for r in receipt['controls']}==control_names and len(receipt['controls'])==10
sentinel=b'previous published output\0\xff\n';assert (WORK/'consumer outputs/preserved output').read_bytes()==sentinel
for r in receipt['controls']:
 name=r['name'];assert r['passed'] is True
 if name=='emit-c-without-provider':
  assert commands[name]['returncode']==0 and r['sha256']==sha((WORK/'consumer outputs/standalone.c').read_bytes())
  assert '--emit' in commands[name]['command'] and 'c' in commands[name]['command']
 else:
  assert commands[name]['returncode']!=0
  target=WORK/'consumer inputs Grüße/local include.coh' if name=='included-source-alias' else WORK/'consumer outputs/preserved output'
  assert r['preservedSha256']==sha(target.read_bytes())
diagnostics={'missing-final-provider':b'--cc must name','invalid-cowgol':b'exited with status','included-source-alias':b'must not overwrite an input','failing-final-provider':b'intentional final compiler failure','false-success-nonnative':b'native program must','false-success-wrong-architecture':b'static ELF64 executable for the SDK architecture','corrupt-runtime':b'payload identity differs','missing-runtime':b'inventory refers to absent files','wrong-host-manifest':b'host mismatch'}
for label,diagnostic in diagnostics.items():
 assert diagnostic in (WORK/'logs'/(label+'.stdout')).read_bytes()+(WORK/'logs'/(label+'.stderr')).read_bytes()
assert all(r['returncode']==0 for r in receipt['commands'] if r['label'] not in control_names-{'emit-c-without-provider'})
assert (WORK/'consumer outputs/files-relocated/result.bin').read_bytes()==bytes([0,127,128,255])
assert receipt['relocated'] and receipt['producerHiddenBeforeConsumption'] and receipt['producerStillHidden']
assert not (WORK/'producer source').exists() and not (WORK/'extracted SDK Ä').exists()
relocated=WORK/'relocated SDK 第二';assert {p.relative_to(relocated).as_posix() for p in relocated.rglob('*') if p.is_file()}==set(payload)
for name,data in payload.items():assert (relocated/name).read_bytes()==data
provider=m['provider']
provider_files=provider['providerInputs']+provider['runtimeInputs'];assert len(provider_files)==7
for r in provider_files:
 p=Path(r['path']);assert p.stat().st_size==r['size'] and sha(p.read_bytes())==r['sha256']
units=load((UNITS/'receipt.json').read_bytes());assert units['passed'] and units['sourceCommit']==HEAD and units['sourceTree']==TREE and units['sourceDirty'] is False and units['sourceUnchanged'] is True and units['totalMethods']==43
assert {r['suite']:r['methods'] for r in units['suites']}=={'test_desktop_sdk_package.py':12,'test_desktop_sdk_driver.py':26,'test_apple_cgen_host.py':5}
for r in units['suites']:
 assert r['returncode']==0
 text=(UNITS/(r['suite']+'.stderr')).read_text()
 assert re.search(r'Ran '+str(r['methods'])+r' tests? in ',text) and text.rstrip().endswith('OK')

result={
 'schemaVersion':1,'scope':'Independent static audit of actual local Linux x86_64 SDK ZIPs, source objects, native images and complete execution evidence',
 'auditedUtc':datetime.now(timezone.utc).strftime('%Y-%m-%d %H:%M:%S UTC'),
 'source':{'commit':HEAD,'tree':TREE,'dirty':False},'archiveAuditPassed':True,'qualificationPassed':True,
 'archives':{'bytesEach':737810,'sha256':sha(archive.read_bytes()),'sameProducerByteIdentical':True},
 'inventory':{'archiveMembers':25,'payloadFiles':24,'allMemberBytesSizesModesAndTimesVerified':True,'mandatoryPayloadsVerified':True,
              'copiedPayloadsBoundToGit':copied,'nonReportSourceRecords':len(source_records),'allSourceRecordsBoundToExactGitTreeAndBlobBytes':True,
              'trackedInternalSymlinks':symlinks,'noticeFiles':['COPYING','licenses/COPYING.musl','licenses/COPYING.compiler-rt']},
 'nativeStages':stage_results,'fixedPoints':fixed,
 'provider':{'profile':provider['profile'],'compilerVersion':provider['compilerVersion'],'linkerVersion':provider['linkerVersion'],
             'liveProviderAndRuntimeFilesRehashed':7,'headerTreeIdentityRecordedButNotIndependentlyRecomputed':True},
 'qualification':{'passed':True,'receiptSha256':sha((WORK/'receipt.json').read_bytes()),'commandLogsHashed':116,'rawLogFiles':232,
                  'nativeExecutions':51,'owningNativeFixtures':46,'allExecutedImagesIndependentlyInspected':True,
                  'allExecutionsExitZeroExactStdoutEmptyStderr':True,'controls':sorted(control_names),'completedControls':10,'allControlFailureDiagnosticsAndPreservedOutputsChecked':True,
                  'referencePolicy':receipt['fixtureOutputPolicy'],'rawReferenceHashesVerified':46,'referenceCRLFCanonicalizedCases':canonicalized,
                  'relocated':True,'producerAndOldSDKPathsAbsent':True,'relocatedSDKStillMatchesOriginalArchive':True,
                  'binaryFileRoundTripHex':'007f80ff','allConsumerInputHashesBoundToGit':95,'fixtures':fixture_records},
 'focusedControls':{'exactSourceUnitReceiptVerified':True,'methods':43,'suites':units['suites'],
                    'allSuiteResultLogsChecked':True,'scope':'Synthetic refusal/parser controls, distinct from actual native executions'},
 'limitations':['This is a read-only audit of the actual local Linux x86_64 evidence; it does not establish any hosted platform result.',
                'Native program execution is evidenced by the original source-bound harness receipts and complete captured logs; this audit does not rerun those programs.',
                'No publisher authenticity or complete dependency/licence closure is claimed; defaultPayloadPolicySatisfied remains false.',
                'Same-producer ZIP repeatability does not establish cross-directory or cross-host native byte reproducibility.',
                'Seven recorded provider/runtime files were rehashed; recorded header-tree identities were not independently recomputed.']}
output=BASE/'cowgol-sdk-audit-2aee6396.json';output.write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps({'path':str(output),**file_record(output),'sourceRecords':len(source_records),'actualExecutions':51,'controls':10,'unitMethods':43},indent=2))
