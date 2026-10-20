"""Developer tool: generate tools/crabconv/data/bd_types.json.gz.

BehaviorDesigner serializes task fields as (hash(TypeName) + hash(fieldName)) keyed
binary blobs, so decoding needs each task class' serializable field list.  This
extracts it from the IL2CPP metadata dump.
usage: python gen_bd_types.py types.json   (types.json from parse_dump.py)
"""
import gzip, json, os, re, sys

types = json.load(open(sys.argv[1]))
IMAGES = ('Assembly-CSharp.dll', 'BehaviorDesigner.Runtime.dll', 'UnityEngine.CoreModule.dll')
by_full = {}
by_short = {}
for t in types:
    if t['image'] not in IMAGES and not t['image'].startswith('UnityEngine'):
        continue
    full = (t['ns'] + '.' if t['ns'] else '') + t['name']
    by_full[full] = t
    by_short.setdefault(t['name'].split('.')[-1], []).append(t)


def resolve(name, ctx_ns):
    name = name.strip()
    base = re.sub(r'<.*>', '', name)
    short = base.split('.')[-1]
    cands = by_short.get(short, [])
    if not cands:
        return None
    for c in cands:
        if c['ns'] == ctx_ns:
            return c
    for pref in ('BehaviorDesigner.Runtime.Tasks', 'BehaviorDesigner.Runtime'):
        for c in cands:
            if c['ns'] == pref:
                return c
    for c in cands:
        if c['image'] == 'Assembly-CSharp.dll':
            return c
    return cands[0]


ALIAS = {'float': 'Single', 'int': 'Int32', 'bool': 'Boolean', 'string': 'String', 'double': 'Double', 'long': 'Int64',
         'uint': 'UInt32', 'ulong': 'UInt64', 'byte': 'Byte', 'short': 'Int16', 'ushort': 'UInt16', 'object': 'Object',
         'char': 'Char', 'sbyte': 'SByte'}


def clr_name(tn):
    tn = tn.strip()
    if tn.endswith('[]'):
        return clr_name(tn[:-2]) + '[]'
    m = re.match(r'^([\w\.]+)<(.*)>$', tn)
    if m:
        args = split_args(m.group(2))
        return m.group(1).split('.')[-1] + '`%d' % len(args)
    return ALIAS.get(tn, tn.split('.')[-1])


def split_args(s):
    out, depth, cur = [], 0, ''
    for c in s:
        if c == '<': depth += 1
        if c == '>': depth -= 1
        if c == ',' and depth == 0:
            out.append(cur.strip()); cur = ''
        else:
            cur += c
    if cur.strip(): out.append(cur.strip())
    return out


def field_type(decl):
    # decl like "public SharedFloat", "private readonly List<int>", "protected static int"
    words = decl.split(' ')
    mods = set()
    while words and words[0] in ('public', 'private', 'protected', 'internal', 'static', 'readonly', 'const', 'new', 'volatile'):
        mods.add(words.pop(0))
    return ' '.join(words), mods


out = {}
needed = []


def describe(t):
    full = (t['ns'] + '.' if t['ns'] else '') + t['name']
    if full in out:
        return full
    out[full] = None
    fields = []
    for f in t['fields']:
        if 'off' not in f:
            continue  # const
        tn, mods = field_type(f['decl'])
        if 'static' in mods or 'const' in mods:
            continue
        attrs = ' '.join(f.get('attrs', []))
        if 'NonSerialized' in attrs:
            continue
        if 'public' not in mods and 'SerializeField' not in attrs:
            continue
        if f['name'].startswith('<'):
            continue
        elem = None
        m = re.match(r'^List<(.*)>$', tn)
        if tn.endswith('[]'):
            elem = tn[:-2]
        elif m:
            elem = m.group(1)
        fields.append([f['name'], clr_name(tn), tn, elem])
        for sub in ([elem] if elem else []) + [tn]:
            r = resolve(sub, t['ns']) if sub else None
            if r and r['image'] == 'Assembly-CSharp.dll' or (r and r['image'] == 'BehaviorDesigner.Runtime.dll'):
                needed.append(r)
    base = t['base'].split(',')[0].strip() if t['base'] else None
    bfull = None
    if base:
        bt = resolve(base, t['ns'])
        if bt is not None and bt is not t:
            bfull = describe(bt)
    shared_value = None
    m = re.match(r'^SharedVariable<(.*)>$', t['base'] or '')
    if m:
        shared_value = clr_name(m.group(1))
        for sub in [m.group(1)] + re.findall(r'<(.*)>', m.group(1)):
            r = resolve(sub, t['ns'])
            if r is not None and r['image'] in ('Assembly-CSharp.dll', 'BehaviorDesigner.Runtime.dll'):
                needed.append(r)
    out[full] = {'base': bfull, 'fields': fields, 'kind': t['kind'], 'shared': shared_value, 'sharedRaw': m.group(1) if m else None}
    return full


def is_task_or_shared(t, depth=0):
    if depth > 20 or t is None:
        return False
    full = (t['ns'] + '.' if t['ns'] else '') + t['name']
    if full in ('BehaviorDesigner.Runtime.Tasks.Task', 'BehaviorDesigner.Runtime.SharedVariable'):
        return True
    if not t['base']:
        return False
    return is_task_or_shared(resolve(t['base'].split(',')[0], t['ns']), depth + 1)


for t in types:
    if t['image'] in ('Assembly-CSharp.dll', 'BehaviorDesigner.Runtime.dll') and t['kind'] in ('class', 'struct'):
        if is_task_or_shared(t):
            describe(t)
while needed:
    describe(needed.pop())
# enums -> mark so values decode as Int32
for k, v in list(out.items()):
    if v is None:
        del out[k]
fn = os.path.join(os.path.dirname(__file__), '..', 'crabconv', 'data', 'bd_types.json.gz')
with gzip.open(fn, 'wt') as f:
    json.dump(out, f, separators=(',', ':'))
print(len(out), 'types ->', fn)
