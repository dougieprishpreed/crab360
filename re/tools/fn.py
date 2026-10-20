# Print decompiled function(s) whose name contains the pattern: fn.py <ClassFileSubstring> <FuncSubstring> [maxlines]
import sys, os, re
root = os.path.join(os.path.dirname(__file__), '..', 'ref')
cls, fnpat = sys.argv[1], sys.argv[2]
cls = cls.replace('<', '{').replace('>', '}')   # ref/ file names use {} for C# <> (Windows-safe)
maxl = int(sys.argv[3]) if len(sys.argv) > 3 else 400
for dp, dn, fns in os.walk(root):
    for fn in fns:
        if not fn[:-2].endswith(cls): continue
        txt = open(os.path.join(dp, fn), encoding='utf-8').read()
        funcs = re.split(r'\n(?=// RVA 0x)', txt)
        for f in funcs:
            head = f.split('(')[0]
            if re.search(fnpat, head.strip()):
                lines = f.split('\n')
                # drop local variable declarations block
                out = []
                in_decl = False
                for i, l in enumerate(lines):
                    if l == '{': in_decl = True; out.append(l); continue
                    if in_decl:
                        if re.match(r'^  [A-Za-z_][\w\s\*<>]*[\* ][\w\[\]]+;$', l) or l.strip() == '': continue
                        in_decl = False
                    out.append(l)
                print('\n'.join(out[:maxl]))
