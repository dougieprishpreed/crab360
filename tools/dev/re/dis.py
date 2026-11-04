"""Disassembles a GameAssembly.dll method by RVA or by name, naming the calls: dis.py <0xRVA | Class.Method> [maxbytes]

For generic methods Ghidra's decompile lacks (AEvolutionAbility<object>.ResetStat ...): names come from Il2CppDumper's
dump.cs (methods' and GenericInstMethod RVAs). Needs LLVM's llvm-objdump and the game's GameAssembly.dll (GAME_DIR, or
the default install path). Stops at the int3 padding after the function.
"""
import os
import pickle
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
RE_ROOT = os.path.normpath(os.path.join(HERE, '..', '..', '..', '..', 'crab360-re', 're'))
DUMP = os.path.join(RE_ROOT, 'dump', 'dump.cs')
CACHE = os.path.normpath(os.path.join(HERE, '..', '..', '..', 'out', 'dis_names.pickle'))
GAME = os.environ.get('GAME_DIR', r'F:\Program Files (x86)\Everything is Crab')
OBJDUMP = os.environ.get('LLVM_OBJDUMP', r'C:\Program Files\LLVM\bin\llvm-objdump.exe')
BASE = 0x180000000


def names():
    if os.path.exists(CACHE) and os.path.getmtime(CACHE) > os.path.getmtime(DUMP):
        return pickle.load(open(CACHE, 'rb'))
    by_rva, by_name = {}, {}
    cls = None
    pending = None
    for line in open(DUMP, encoding='utf-8', errors='replace'):
        m = re.match(r'(?:public|internal|private|protected)?\s*(?:static |sealed |abstract )*(?:class|struct|interface) ([^\s:]+)', line)
        if m:
            cls = m.group(1)
            continue
        m = re.search(r'// RVA: 0x([0-9A-F]+)', line)
        if m:
            pending = int(m.group(1), 16)
            continue
        m = re.match(r'\s+(?:\[[^\]]*\]\s*)?(?:public|private|protected|internal)[^(]*?\s([\w\.<>,]+)\(', line)
        if m and pending is not None and cls:
            n = '%s.%s' % (cls, m.group(1))
            by_rva.setdefault(pending, n)
            by_name.setdefault(n, pending)
            pending = None
            continue
        m = re.match(r'\s*\|-RVA: 0x([0-9A-F]+)', line)
        if m:
            pending = int(m.group(1), 16)
            continue
        m = re.match(r'\s*\|-([\w\.<>,]+\.\w+)', line)
        if m and pending is not None:
            by_rva.setdefault(pending, m.group(1))
            by_name.setdefault(m.group(1), pending)
            pending = None
    data = (by_rva, by_name)
    os.makedirs(os.path.dirname(CACHE), exist_ok=True)
    pickle.dump(data, open(CACHE, 'wb'))
    return data


def main():
    by_rva, by_name = names()
    arg = sys.argv[1]
    if arg.lower().startswith('0x'):
        rva = int(arg, 16)
    else:
        cands = [n for n in by_name if n == arg or n.endswith('.' + arg) or n.replace('<object>', '') == arg]
        if not cands:
            cands = [n for n in by_name if arg in n]
        if len(cands) != 1:
            sys.exit('candidates: %s' % ', '.join(sorted(cands)[:30]))
        rva = by_name[cands[0]]
        print('# %s @ 0x%X' % (cands[0], rva))
    size = int(sys.argv[2], 0) if len(sys.argv) > 2 else 0x600
    start = BASE + rva
    out = subprocess.run([OBJDUMP, '-d', '--no-show-raw-insn', '--start-address=%d' % start,
                          '--stop-address=%d' % (start + size), os.path.join(GAME, 'GameAssembly.dll')],
                         capture_output=True, text=True).stdout
    int3 = 0
    for line in out.splitlines():
        m = re.match(r'\s*([0-9a-f]+):\s+(.*)', line)
        if not m:
            continue
        ins = m.group(2)
        if ins.strip() == 'int3':
            int3 += 1
            if int3 >= 2:
                break
            continue
        int3 = 0
        c = re.search(r'(?:callq|jmp)\s+0x([0-9a-f]+)', ins)
        if c:
            t = int(c.group(1), 16) - BASE
            if t in by_rva:
                ins = re.sub(r'<[^>]*>', '', ins) + '  ; ' + by_rva[t]
        print('%x: %s' % (int(m.group(1), 16) - BASE, ins))


if __name__ == '__main__':
    main()
