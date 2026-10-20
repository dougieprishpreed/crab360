import json, re, sys
S=sys.argv[1]
d=json.load(open(S+'/dump/script.json'))
types=json.load(open(S+'/dump/types.json'))
def san(s): return re.sub(r'[^A-Za-z0-9_$.<>]','_',s)[:200]
with open(S+'/dump/labels.tsv','w') as f:
    for m in d['ScriptMethod']: f.write('F\t%x\t%s\n'%(m['Address'],san(m['Name'])))
    for m in d['ScriptString']: f.write('L\t%x\tStr_%s\n'%(m['Address'],san(m['Value'])[:60]))
    for m in d['ScriptMetadata']: f.write('L\t%x\t%s\n'%(m['Address'],san(m['Name'])))
    for m in d['ScriptMetadataMethod']: f.write('L\t%x\t%s\n'%(m['Address'],san(m['Name'])))
imgs={'Assembly-CSharp.dll','MoreMountains.TopDownEngine.dll','MoreMountains.Tools.dll','BehaviorDesigner.Runtime.dll'}
seen=set()
with open(S+'/dump/targets.tsv','w') as f:
    for t in types:
        if t['image'] not in imgs: continue
        cls=(t['ns']+'.' if t['ns'] else '')+t['name']
        for m in t['methods']:
            if m['rva'] and m['rva'] not in seen:
                seen.add(m['rva']); f.write('%x\t%s\t%s\n'%(m['rva'],t['image'],san(cls)))
print(len(seen))
