# Terse view of decompiled functions: skim.py <ClassFileSuffix> <funcRegex>
import sys, os, re
root = os.path.join(os.path.dirname(__file__), '..', 'ref')
cls, pat = sys.argv[1], sys.argv[2]
drop = re.compile(r'THROW|goto |code_r0|il2cpp_init|FUN_18044d630|FUN_18044fe30|\(\*\(byte \*\)|lVar\d+ = \*\(longlong|0x135\) & 1|^\s*[{}]\s*$|^\s*return;\s*$|func_0x00018044ee10|MarshalNotNull|m_CachedPtr|ThrowNullReference|^\s*$|^  [A-Za-z_][\w \*]* [\w\[\]]+;$|_DAT_|^\s*\(\*_DAT|pcVar\d+;')
for dp, dn, fns in os.walk(root):
    for fn in fns:
        if not fn[:-2].endswith(cls): continue
        txt = open(os.path.join(dp, fn), encoding='utf-8').read()
        for f in re.split(r'\n(?=// RVA 0x)', txt):
            head = f.split('(')[0].strip()
            if not re.search(pat, head): continue
            out = []
            for l in f.split('\n')[1:]:
                if drop.search(l): continue
                l = re.sub(r'\([A-Za-z_0-9]+_o \*\)', '', l)
                l = l.replace('World_UI_MainMenuScreen_','').replace('UnityEngine_','')
                out.append(l.rstrip())
            print('\n'.join(out))
