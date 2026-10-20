import re, os, sys
src, dst = sys.argv[1], sys.argv[2]
guard = re.compile(r'\n( *)if \((?:cRam|DAT_|bRam|uRam)[0-9a-fA-F_]+ == (?:\'\\0\'|0|false)\) \{\n(?:\1  (?:FUN_18044fad0|thunk_FUN_18044fad0)\([^\n]*\);\n)+\1  (?:cRam|DAT_|bRam|uRam)[0-9a-fA-F_]+ = (?:\'\\x01\'|1|true);\n\1\}')
clinit = re.compile(r'\n( *)if \(\*\(int \*\)&\([A-Za-z0-9_]+_TypeInfo->_2\)\.field_0x1c == 0\) \{\n\1  (?:func_0x00018044fe60|thunk_FUN_18044fe60|FUN_18044fe60)\(\);\n\1\}')
clinit2 = re.compile(r'\n( *)if \(\(\*\(byte \*\)\(\(longlong\)&[^\n]*\)\) \{\n\1  [^\n]*\n\1\}')
throw = re.compile(r'(FUN_18044fdc0|FUN_18044fdb0)\(\);\n( *)pcVar\d+ = \(code \*\)swi\(3\);\n\2(?:[a-zA-Z0-9_]+ = )?\(\*pcVar\d+\)\(\);\n')
mi = re.compile(r',\s*\(MethodInfo \*\)0x0\)')
mi1 = re.compile(r'\(\(MethodInfo \*\)0x0\)')
n=0
for root, dirs, files in os.walk(src):
    for fn in files:
        p = os.path.join(root, fn)
        s = open(p, encoding='utf-8', errors='replace').read()
        for _ in range(3):
            s = guard.sub('', s)
            s = clinit.sub('', s)
        s = throw.sub(lambda m: ('/*NullRef*/ THROW();\n' if m.group(1)=='FUN_18044fdc0' else '/*IndexOutOfRange*/ THROW();\n'), s)
        s = mi.sub(')', s)
        s = mi1.sub('()', s)
        s = s.replace('(__this->fields).', 'this->').replace('__this->fields.', 'this->')
        s = re.sub(r'/\* WARNING: [^\n]*\*/\n', '', s)
        s = s.replace('FUN_18044fad0', 'il2cpp_init_metadata').replace('FUN_180004140', 'Singleton_get_Instance')
        out = os.path.join(dst, os.path.relpath(p, src))
        os.makedirs(os.path.dirname(out), exist_ok=True)
        open(out, 'w', encoding='utf-8').write(s)
        n+=1
print(n)
