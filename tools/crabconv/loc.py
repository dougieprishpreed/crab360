"""Localization export: Unity Localization string tables -> GameData/loc/*.str

The string tables live in the Addressables bundles (localization-*.bundle):
  SharedTableData  per table collection: name, guid, entries (m_Id -> m_Key)
  StringTable      per collection and locale: m_TableData (m_Id -> m_Localized)
  Locale           locale code / display name / sort order

Output
------
loc/locales.txt   one line per locale: "<code>\t<display name>" (sorted, default first)
loc/<code>.str    little-endian binary:
    char[4] "LOC1"
    u32 collection count
    per collection:
        str name, str guid (no "GUID:" prefix), u32 entry count
        per entry: u64 key id, str key, str value
    where str = u32 byte length + utf-8 bytes (no terminator)
Strings are stored verbatim: Smart-string placeholders such as {0}, {name},
{count:plural:...} and TMP rich text tags are left for the runtime.
"""
import os
import struct

from . import export
from . import unity


# Type tree fix: LazyLoadReference<T> is serialized as a PPtr (m_FileID + m_PathID)
# but the generator emits a single int m_InstanceID.  Used by Unity Localization's
# UnityObjectProperty (per-locale sprites, e.g. the localized main menu logo).
# (Could move to unity.py; kept here to stay self-contained.)
def _fix_lazy(nodes):
    if not nodes:
        return nodes
    out = []
    i = 0
    changed = False
    while i < len(nodes):
        n = nodes[i]
        if n[1].startswith('LazyLoadReference') and i + 1 < len(nodes) and nodes[i + 1][2] == 'm_InstanceID':
            out.append([n[0], 'PPtr<Object>', n[2], n[3]])
            out.append([n[0] + 1, 'int', 'm_FileID', 0])
            out.append([n[0] + 1, 'SInt64', 'm_PathID', 0])
            i += 2
            changed = True
            continue
        out.append(n)
        i += 1
    return out if changed else nodes


def _wrap_raw(cls):
    orig = cls.raw

    def raw(self, asm, fullname):
        return _fix_lazy(orig(self, asm, fullname))
    cls.raw = raw


_wrap_raw(unity.BundledGenerator)
_wrap_raw(unity.DummyDllGenerator)


def _w_str(out, s):
    b = (s or '').encode('utf-8')
    out.append(struct.pack('<I', len(b)))
    out.append(b)


def collect(sfiles):
    shared = {}     # (file name, pathId) -> dict
    tables = []     # parsed StringTable dicts with their file
    locales = []
    for f in sfiles:
        for obj in f.objects.values():
            if obj.type.name != 'MonoBehaviour':
                continue
            try:
                d = unity.parse(obj)
            except Exception:
                continue
            if 'm_TableCollectionNameGuidString' in d and 'm_Entries' in d:
                shared[(export.norm_name(f.name), obj.path_id)] = d
            elif 'm_TableData' in d and 'm_SharedData' in d and 'm_LocaleId' in d:
                tables.append((f, d))
            elif 'm_Identifier' in d and 'm_LocaleName' in d and 'm_Methods' not in d:
                locales.append((d['m_SortOrder'], d['m_Identifier']['m_Code'], d['m_LocaleName']))
    return shared, tables, locales


def run(sfiles, out_dir, log=print):
    shared, tables, locales = collect(sfiles)
    os.makedirs(os.path.join(out_dir, 'loc'), exist_ok=True)
    by_locale = {}
    for f, d in tables:
        sd = d['m_SharedData']
        if sd['m_FileID'] == 0:
            key = (export.norm_name(f.name), sd['m_PathID'])
        else:
            key = (export.norm_name(f.externals[sd['m_FileID'] - 1].path), sd['m_PathID'])
        s = shared.get(key)
        if s is None:
            # fall back to pathId match
            for k, v in shared.items():
                if k[1] == sd['m_PathID']:
                    s = v
                    break
        if s is None:
            continue
        code = d['m_LocaleId']['m_Code']
        by_locale.setdefault(code, []).append((s, d))
    for code, lst in by_locale.items():
        out = [b'LOC1', struct.pack('<I', len(lst))]
        n = 0
        for s, d in sorted(lst, key=lambda x: x[0]['m_TableCollectionName']):
            names = dict((e['m_Id'], e['m_Key']) for e in s['m_Entries'])
            _w_str(out, s['m_TableCollectionName'])
            _w_str(out, s['m_TableCollectionNameGuidString'])
            ents = [(e['m_Id'], e['m_Localized']) for e in d['m_TableData']]
            out.append(struct.pack('<I', len(ents)))
            for kid, val in ents:
                out.append(struct.pack('<Q', kid & 0xFFFFFFFFFFFFFFFF))
                _w_str(out, names.get(kid, ''))
                _w_str(out, val)
                n += 1
        with open(os.path.join(out_dir, 'loc', code + '.str'), 'wb') as fp:
            fp.write(b''.join(out))
        log('  loc %-6s %3d tables %6d strings' % (code, len(lst), n))
    locales = sorted(set(locales))
    with open(os.path.join(out_dir, 'loc', 'locales.txt'), 'w', encoding='utf-8') as fp:
        for order, code, name in locales:
            if code in by_locale:
                fp.write('%s\t%s\n' % (code, name))


def _post(exporter):
    run(exporter.sfiles, exporter.out, exporter.log)


export.POST_STEPS.append(_post)


def run_only(env, out_dir):
    e = export.Exporter(env, out_dir)
    e.collect_files()
    run(e.sfiles, out_dir)
