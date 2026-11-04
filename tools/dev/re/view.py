"""Condensed view of decompiled game methods, for porting: view.py <ClassFileSuffix> [funcRegex]

Reads ../crab360-re/re/ref (the re-reference worktree) and dump/dump.cs. Drops IL2CPP's metadata-init blocks,
casts, MethodInfo arguments, null-check scaffolding and declarations; shortens generic names; and names the fields
an ability reads from its data asset (`pIVarN[k].klass/.monitor` after `_evolutionAbilityData`, offsets from the
data class in dump.cs). The result is a reading aid, not code: check anything surprising in the full decompile
(re/tools/fn.py) or the disassembly.
"""
import os
import re
import sys

RE_ROOT = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', '..', '..', 'crab360-re', 're'))
REF = os.path.join(RE_ROOT, 'ref')
DUMP = os.path.join(RE_ROOT, 'dump', 'dump.cs')

_dump = None


def dump_text():
    global _dump
    if _dump is None:
        _dump = open(DUMP, encoding='utf-8', errors='replace').read()
    return _dump


def class_block(name):
    m = re.search(r'\n(?:public |internal |private |protected )?(?:sealed |abstract |static )*(?:class|struct) '
                  + re.escape(name) + r'\b[^\n]*\n\{(.*?)\n\}', dump_text(), re.S)
    return m


def fields_by_offset(name, seen=None):
    """offset -> field name for a class and its bases (by the dump's offsets)."""
    seen = seen or set()
    if name in seen:
        return {}
    seen.add(name)
    m = class_block(name)
    if not m:
        return {}
    out = {}
    head = m.group(0).split('\n')[1]
    base = re.search(r':\s*([A-Za-z_][\w]*)', head)
    if base:
        out.update(fields_by_offset(base.group(1), seen))
    for fm in re.finditer(r'\s([A-Za-z_<>][\w<>]*(?:\[\])?(?:<[^;]*>)?)\s+([<>\w]+);\s*//\s*0x([0-9A-Fa-f]+)', m.group(1)):
        out[int(fm.group(3), 16)] = fm.group(2)
    return out


def data_class_of(cls):
    """the TData of AEvolutionAbility<TData>-style bases"""
    m = class_block(cls)
    if not m:
        return None
    head = m.group(0).split('\n')[1]
    g = re.search(r'<([A-Za-z_]\w*)>', head)
    return g.group(1) if g else None


DROP_LINE = re.compile(r'^\s*(?:[A-Za-z_][\w\*\s<>,]*\s\**[A-Za-z_]\w*(?:\[\d+\])?;|undefined\d* \w+;|[{}]|return;|'
                       r'il2cpp_\w+\(.*\);|FUN_18044d630\(.*\);|.*code_r0.*|.*= \(code \*\)swi\(3\);|'
                       r'.*\(\*pcVar\d+\)\(\);|/\*NullRef\*/ THROW\(\);|THROW\(\);|FUN_18044fdc0\(\);)\s*$')


NOISE = re.compile(r'pIVar\d+ = this->(?:super\.)*_evolutionAbilityData;|^\s*if \(\w+ != (?:\(\w+ \*\))?0x0\) \{\s*$|'
                   r'func_0x00018044fd60\(|func_0x00018044ee10\(|(?:Action|Func|UnityAction)\w*\._?ctor\(\);|'
                   r'System_Action<\w+>___ctor\(\);|func_0x00018044fe60\(|__this->klass|field_0x1c == 0')


def strip_init_blocks(lines):
    out = []
    i = 0
    while i < len(lines):
        l = lines[i]
        if re.match(r'\s*if \(cRam[0-9a-f]+ == \'\\0\'\) \{', l) or re.match(r'\s*if \(DAT_[0-9a-f]+ == \'\\0\'\) \{', l):
            depth = l.count('{') - l.count('}')
            i += 1
            while i < len(lines) and depth > 0:
                depth += lines[i].count('{') - lines[i].count('}')
                i += 1
            continue
        out.append(l)
        i += 1
    return out


def simplify(text, data_fields):
    # method info arguments and casts
    text = re.sub(r',\s*_?Method_[\w<>,\.]+__\s*\)', ')', text)
    text = re.sub(r'\(\s*_?Method_[\w<>,\.]+__\s*\)', '()', text)
    text = re.sub(r',\s*\(MethodInfo \*\)0x0\)', ')', text)
    text = re.sub(r'\(\s*\(System_Nullable_\w+_o\)0x0\s*\)', '(null)', text)
    text = re.sub(r'\((?:System|World|UnityEngine|Helpers|MoreMountains|Il2Cpp|Unlockables|TMPro|SaveSystem|Audio|GameFlow)\w*(?:_o|_array|_c)? \*\)', '', text)
    text = re.sub(r'\((?:longlong|ulonglong|undefined\d|uint|int|code|float) \*\*?\)', '', text)
    text = re.sub(r'\(\w+_o\)0x0', 'null', text)
    # long names: Namespace_Class<...>__Method -> Class.Method
    text = re.sub(r'\b(?:[A-Z][A-Za-z0-9]*_)+([A-Z][A-Za-z0-9]*)(?:<[^>()]*>)?__([A-Za-z_][\w]*)(?:<[^>()]*>)?', r'\1.\2', text)
    text = re.sub(r'->klass->vtable\)\._\d+_(\w+)\.methodPtr\)', r'.\1)', text)
    text = text.replace('->fields)', ')').replace('(this->fields).', 'this->').replace('this->super.super.super.', 'this->')
    text = text.replace('this->super.super.', 'this->').replace('this->super.', 'this->')
    text = re.sub(r'\.fields\.', '.', text)
    # the ability's data asset
    if data_fields:
        def repl(m):
            off = int(m.group(1)) * 16 + (8 if m.group(2) == 'monitor' else 0)
            return 'data.' + data_fields.get(off, '@0x%x' % off)
        text = re.sub(r'\b\w+\[(\d+)\]\.(klass|monitor)\b', repl, text)
    text = re.sub(r'\s*\n\s*\)', ')', text)
    text = re.sub(r'\(\s*\n\s*', '(', text)
    text = re.sub(r',\s*\n\s+', ', ', text)
    text = re.sub(r'\n\s*\n+', '\n', text)
    return text


def main():
    cls = sys.argv[1].replace('<', '{').replace('>', '}')
    pat = re.compile(sys.argv[2]) if len(sys.argv) > 2 else None
    short = cls.split('.')[-1]
    data_cls = data_class_of(short)
    data_fields = fields_by_offset(data_cls) if data_cls else {}
    for dp, _, fns in os.walk(REF):
        for fn in sorted(fns):
            if not fn[:-2].endswith(cls):
                continue
            txt = open(os.path.join(dp, fn), encoding='utf-8', errors='replace').read()
            for f in re.split(r'\n(?=// RVA 0x)', txt):
                head = re.split(r'\(', f, 1)[0]
                name = head.strip().split('\n')[-1].split()[-1] if head.strip() else ''
                if pat and not pat.search(name):
                    continue
                if not name or name.startswith('//'):
                    continue
                lines = f.split('\n')[1:]
                body_start = next((i for i, l in enumerate(lines) if l.strip() == '{'), 0)
                body = strip_init_blocks(lines[body_start:])
                body = [l for l in body if not DROP_LINE.match(l) and not NOISE.search(l)]
                short_name = re.sub(r'^.*__', '', name)
                print('== %s' % short_name)
                print(simplify('\n'.join(body), data_fields).strip('\n'))
    if data_cls:
        print('== (data %s: %s)' % (data_cls, ', '.join('0x%x %s' % kv for kv in sorted(data_fields.items()))))


if __name__ == '__main__':
    main()
