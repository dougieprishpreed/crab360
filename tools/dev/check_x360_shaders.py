"""check_x360_shaders.py: compile the Xbox 360 backend's HLSL (HLSL_SRC in rhi_d3d9_x360.cpp) with the XDK's fxc,
so shader errors show up at build time instead of at startup in Xenia / on the console.

    py -3 tools/dev/check_x360_shaders.py
"""
import os
import re
import subprocess
import sys
import tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
SRC = os.path.join(ROOT, 'engine', 'platform', 'x360', 'rhi_d3d9_x360.cpp')
XDK = os.environ.get('XEDK', r'C:\Program Files (x86)\Microsoft Xbox 360 SDK')
FXC = os.path.join(XDK, 'bin', 'win32', 'fxc.exe')


def c_strings(block):
    out = []
    for m in re.finditer(r'"((?:[^"\\]|\\.)*)"', block):
        out.append(m.group(1).encode('latin-1').decode('unicode_escape'))
    return ''.join(out)


def main():
    text = open(SRC, encoding='latin-1').read()
    m = re.search(r'static const char\* HLSL_SRC =(.*?);\n', text, re.S)
    hlsl = c_strings('\n'.join(l for l in m.group(1).split('\n') if not l.strip().startswith('//')))
    entries = re.search(r'PS_ENTRY\[SH_COUNT\] = \{([^}]*)\}', text).group(1)
    ps = re.findall(r'"(\w+)"', entries)
    fd, path = tempfile.mkstemp(suffix='.hlsl')
    os.write(fd, hlsl.encode('ascii'))
    os.close(fd)
    ok = True
    for entry, prof in [('vs_main', 'vs_3_0')] + [(e, 'ps_3_0') for e in ps]:
        r = subprocess.run([FXC, '/nologo', '/T', prof, '/E', entry, '/Fo', os.devnull, path], capture_output=True, text=True)
        status = 'ok' if r.returncode == 0 else 'FAILED'
        print('%-10s %-7s %s' % (entry, prof, status))
        if r.returncode != 0:
            ok = False
            print((r.stdout + r.stderr).strip())
    os.remove(path)
    sys.exit(0 if ok else 1)


main()
