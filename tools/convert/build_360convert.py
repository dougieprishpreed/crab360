"""build_360convert: the 360convert folder players run, the official signed Python beside the converter's sources.

    build/360convert/360convert/
      360convert.cmd    what players run: double-click it, or drop "Everything is Crab.exe" on it (the crab360 folder
                        is made beside it)
      python/           the Python that runs this script, laid out as python.org's embeddable package: python.exe,
                        python3XY.dll, python3.dll, the C runtime, its extension modules and DLLs (no tests, no Tk),
                        the standard library compiled into python3XY.zip, python3XY._pth (its paths; no installed
                        Python, PYTHONPATH or user folder is looked at) and Python's LICENSE.txt
      app/              360convert.py, stage_console.py, the converter (crabconv, with its data)
      app/site/         the packages the converter uses (tools/requirements.txt), copied from tools/.venv with their
                        dist-info folders (their licences); fmod_toolkit is a stand-in (below)

As isaac360 found (its tools/convert/build_360convert.py): antivirus engines and browsers flag a new unsigned program
such as a PyInstaller build, whatever its bootloader. This folder holds no program of ours: python.exe, its DLLs and
modules carry the Python Software Foundation's signature and the C runtime Microsoft's. The compiled modules in
app/site are the packages' own PyPI wheels (Pillow, lz4, brotli, etcpak, texture2ddecoder, astc-encoder-py,
UnityPy's UnityPyBoost), as pip installs them.

UnityPy imports fmod_toolkit, which loads FMOD's own fmod.dll (FMOD's licence, not ours to pass on) for the AudioClips
the converter never exports (the game's sounds are Wwise banks: crabconv/audio.py). app/site/fmod_toolkit is a
stand-in whose functions say so if anything calls them.

    py -3.13 tools\\convert\\build_360convert.py      (or cmd /c tools\\convert\\build_360convert.cmd)
Needs the 64-bit Python 3.13 from python.org and tools/.venv made from it (docs/BUILDING.md).
"""
import os
import py_compile
import shutil
import subprocess
import sys
import tempfile
import zipfile

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
OUT = os.path.join(ROOT, 'build', '360convert', '360convert')
TAG = 'python%d%d' % sys.version_info[:2]
VENV_SITE = os.path.join(ROOT, 'tools', '.venv', 'Lib', 'site-packages')

APP_FILES = [os.path.join('tools', 'convert', '360convert.py'), os.path.join('tools', 'dev', 'stage_console.py')]
APP_PACKAGES = [os.path.join('tools', 'crabconv')]
# what the converter imports from tools/.venv (fmod_toolkit and pyfmodex left out: see above), by top-level name
SITE = ['UnityPy', 'PIL', 'etcpak', 'texture2ddecoder', 'astc_encoder', 'lz4', 'brotli', '_brotli', 'fsspec',
        'archspec', 'attr', 'attrs', 'tpk_ar']
DIST = ['unitypy', 'pillow', 'etcpak', 'texture2ddecoder', 'astc_encoder_py', 'lz4', 'brotli', 'fsspec', 'archspec',
        'attrs', 'tpk_ar']

CORE = ['python.exe', TAG + '.dll', 'python3.dll', 'vcruntime140.dll', 'vcruntime140_1.dll', 'LICENSE.txt']
# Python's extension modules and DLLs, as the embeddable package carries them (no tests, no Tk)
def wanted_dll(name):
    low = name.lower()
    if not (low.endswith('.pyd') or low.endswith('.dll')):
        return False
    return not (low.startswith('_test') or low.startswith('_ctypes_test') or low.startswith('_tkinter')
                or low.startswith('tcl') or low.startswith('tk'))
# standard library folders no converter run uses (the embeddable package leaves out the same, and the tests)
SKIP_DIRS = {'site-packages', 'test', 'tests', 'idle_test', 'idlelib', 'tkinter', 'turtledemo', 'ensurepip', 'venv',
             '__pycache__', 'pydoc_data', '__phello__'}

FMOD_STANDIN = '''"""Stand-in for fmod_toolkit in the 360convert folder (tools/convert/build_360convert.py): UnityPy imports it
for AudioClips, which crab360's converter never exports (the game's sounds are Wwise banks), and the real package
loads FMOD's own fmod.dll, which isn't passed on here."""
__version__ = "0.1.3"


def _unavailable(*args, **kwargs):
    raise RuntimeError("FMOD audio export isn't part of the 360convert folder")


get_pyfmodex_system_instance = raw_to_wav = sound_to_wav = subsound_to_wav = _unavailable
'''


def stdlib_zip(lib, dst):
    """The standard library's modules compiled (sourceless .pyc, as in the embeddable package) into dst."""
    count = 0
    tmp = tempfile.mkdtemp()
    try:
        with zipfile.ZipFile(dst, 'w', zipfile.ZIP_DEFLATED) as z:
            for dirpath, dirnames, filenames in os.walk(lib):
                dirnames[:] = sorted(d for d in dirnames if d not in SKIP_DIRS)
                for name in sorted(filenames):
                    if not name.endswith('.py'):
                        continue
                    src = os.path.join(dirpath, name)
                    rel = os.path.relpath(src, lib).replace(os.sep, '/')
                    pyc = os.path.join(tmp, 'm.pyc')
                    try:
                        py_compile.compile(src, cfile=pyc, dfile=rel, doraise=True,
                                           invalidation_mode=py_compile.PycInvalidationMode.UNCHECKED_HASH)
                    except py_compile.PyCompileError:
                        continue                    # a file meant not to compile (none outside the tests)
                    z.write(pyc, rel[:-3] + '.pyc')
                    count += 1
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    return count


# Pillow's compiled modules for formats and features the converter never uses (it only makes images from raw bytes,
# compares, splits and converts them): each is one more unsigned binary for antivirus engines to weigh
PIL_UNUSED = ['_avif.*', '_webp.*', '_imagingtk.*', '_imagingcms.*', '_imagingft.*', '_imagingmorph.*',
              '_imagingmath.*']


def copy_tree(src, dst, skip=()):
    shutil.copytree(src, dst, ignore=shutil.ignore_patterns('__pycache__', '*.pyc', *skip))


def copy_site(site):
    """The converter's packages from tools/.venv, with their dist-info folders (licences)."""
    names = os.listdir(VENV_SITE)
    for top in SITE:
        hits = [n for n in names if n == top or n == top + '.py' or (n.startswith(top + '.') and n.endswith('.pyd'))]
        if not hits:
            raise SystemExit('build_360convert: %s is not in tools/.venv (pip install -r tools/requirements.txt)' % top)
        for n in hits:
            src = os.path.join(VENV_SITE, n)
            if os.path.isdir(src):
                copy_tree(src, os.path.join(site, n), PIL_UNUSED if n == 'PIL' else ())
            else:
                shutil.copy2(src, site)
    for dist in DIST:
        hits = [n for n in names if n.lower().startswith(dist + '-') and n.endswith('.dist-info')]
        if not hits:
            raise SystemExit('build_360convert: no %s dist-info in tools/.venv' % dist)
        for n in hits:
            copy_tree(os.path.join(VENV_SITE, n), os.path.join(site, n))
    os.makedirs(os.path.join(site, 'fmod_toolkit'))
    with open(os.path.join(site, 'fmod_toolkit', '__init__.py'), 'w', newline='\n') as f:
        f.write(FMOD_STANDIN)


def main():
    base = sys.base_prefix
    if os.name != 'nt' or sys.maxsize <= 2 ** 32:
        raise SystemExit('build_360convert: a 64-bit Windows Python from python.org runs this')
    if not os.path.isdir(VENV_SITE):
        raise SystemExit('missing %s: make tools/.venv (docs/BUILDING.md)' % VENV_SITE)
    if os.path.isdir(OUT):
        shutil.rmtree(OUT)
    py = os.path.join(OUT, 'python')
    app = os.path.join(OUT, 'app')
    site = os.path.join(app, 'site')
    os.makedirs(py)
    os.makedirs(site)
    for name in CORE:
        shutil.copy2(os.path.join(base, name), py)
    for name in sorted(os.listdir(os.path.join(base, 'DLLs'))):
        if wanted_dll(name):
            shutil.copy2(os.path.join(base, 'DLLs', name), py)
    modules = stdlib_zip(os.path.join(base, 'Lib'), os.path.join(py, TAG + '.zip'))
    with open(os.path.join(py, TAG + '._pth'), 'w', newline='\r\n') as f:
        f.write('%s.zip\n.\n..\\app\n..\\app\\site\n' % TAG)
    for rel in APP_FILES:
        shutil.copy2(os.path.join(ROOT, rel), app)
    for rel in APP_PACKAGES:
        copy_tree(os.path.join(ROOT, rel), os.path.join(app, os.path.basename(rel)))
    copy_site(site)
    with open(os.path.join(OUT, '360convert.cmd'), 'w', newline='\r\n') as f:
        f.write('@echo off\n'
                'rem 360convert: prepares your copy of Everything is Crab for the crab360 Xbox 360 port. It runs\n'
                'rem app\\360convert.py on the official Python in python\\ (signed by the Python Software Foundation),\n'
                'rem and makes the crab360 folder beside this file. Double-click it, or drop "Everything is Crab.exe"\n'
                'rem on it.\n'
                'cd /d "%~dp0"\n'
                '"%~dp0python\\python.exe" "%~dp0app\\360convert.py" %*\n')
    # the folder's Python looks only inside the folder, and finds everything the converter imports
    probe = ('import sys;'
             'assert all(p.lower().startswith(sys.argv[1].lower()) for p in sys.path), sys.path;'
             'import UnityPy, UnityPy.export.Texture2DConverter, PIL.Image, PIL.ImageChops, etcpak, texture2ddecoder;'
             'import astc_encoder, lz4.block, brotli, fsspec, gzip, zlib, json, subprocess, ctypes, hashlib;'
             'import crabconv.unity, crabconv.export, crabconv.plugins, crabconv.audio, crabconv.video, crabconv.loc;'
             'import stage_console;'
             'assert UnityPy.__file__.lower().startswith(sys.argv[1].lower());'
             'assert etcpak.compress_bc1(bytes(64), 4, 4)[:1] is not None;'
             'print("probe ok", sys.version.split()[0], "UnityPy", UnityPy.__version__)')
    env = dict(os.environ, PYTHONPATH='', PYTHONHOME='')
    r = subprocess.run([os.path.join(py, 'python.exe'), '-c', probe, OUT], cwd=app, env=env,
                       capture_output=True, text=True)
    if r.returncode:
        raise SystemExit('build_360convert: the folder\'s Python failed its probe:\n%s%s' % (r.stdout, r.stderr))
    for dirpath, _, files in os.walk(OUT):            # the probe's own byte code: not shipped
        if os.path.basename(dirpath) == '__pycache__':
            shutil.rmtree(dirpath, ignore_errors=True)
    size = sum(os.path.getsize(os.path.join(d, n)) for d, _, ns in os.walk(OUT) for n in ns)
    print('%s (%d standard library modules, %.1f MB in all)' % (r.stdout.strip(), modules, size / 1048576.0))
    print('built %s (ship that folder whole; players run 360convert.cmd)' % OUT)


if __name__ == '__main__':
    main()
