# Developer tool: parse Il2CppDumper dump.cs into types.json (used by gen_bd_types.py)
# usage: python parse_dump.py dump.cs types.json
# Parse Il2CppDumper dump.cs into a JSON type database
import re, json, sys
src, out = sys.argv[1], sys.argv[2]
lines = open(src, encoding='utf-8').read().split('\n')
images = []  # (name, start_typeidx)
types = []
cur = None; ns = ''; section = None; pending_rva = None; attrs = []
img_re = re.compile(r'^// Image (\d+): (\S+) - (\d+)')
type_re = re.compile(r'^(.*?)\b(class|struct|enum|interface) (.+?)(?: : (.+?))? // TypeDefIndex: (\d+)$')
field_re = re.compile(r'^\t(.*?) ([^ ]+); // (0x[0-9A-F]+)$')
cfield_re = re.compile(r'^\t(.*?) ([^ ]+)(?: = (.*))?;$')
rva_re = re.compile(r'^\t// RVA: (0x[0-9A-F]+|-1)')
meth_re = re.compile(r'^\t(.*?)\((.*)\) \{ \}$')
for ln in lines:
    m = img_re.match(ln)
    if m: images.append((m.group(2), int(m.group(3)))); continue
    if ln.startswith('// Namespace: '): ns = ln[14:]; continue
    m = type_re.match(ln)
    if m:
        cur = dict(ns=ns, mods=m.group(1).strip(), kind=m.group(2), name=m.group(3), base=m.group(4), idx=int(m.group(5)), fields=[], methods=[], attrs=attrs)
        types.append(cur); attrs = []; section=None; continue
    if cur is None: continue
    s = ln.strip()
    if s == '// Fields': section='f'; continue
    if s == '// Properties': section='p'; continue
    if s == '// Methods': section='m'; continue
    if ln == '}': cur=None; continue
    if s.startswith('[') and s.endswith(']'): attrs.append(s); continue
    m = rva_re.match(ln)
    if m: pending_rva = None if m.group(1)=='-1' else int(m.group(1),16); continue
    if section=='f':
        m = field_re.match(ln)
        if m:
            decl = m.group(1).split(' ')
            cur['fields'].append(dict(decl=m.group(1), name=m.group(2), off=int(m.group(3),16), attrs=attrs)); attrs=[]; continue
        m = cfield_re.match(ln)
        if m:
            cur['fields'].append(dict(decl=m.group(1), name=m.group(2), val=m.group(3), attrs=attrs)); attrs=[]; continue
    if section=='m':
        m = meth_re.match(ln)
        if m:
            cur['methods'].append(dict(sig=m.group(1), params=m.group(2), rva=pending_rva, attrs=attrs)); attrs=[]; pending_rva=None; continue
    attrs = [] if not s.startswith('[') else attrs
# assign image
images.sort(key=lambda x: x[1])
import bisect
starts=[i[1] for i in images]
for t in types:
    t['image'] = images[bisect.bisect_right(starts, t['idx'])-1][0]
json.dump(types, open(out,'w'))
print(len(types), sum(len(t['methods']) for t in types))
