"""360convert: prepares your copy of Everything is Crab (PC, version 1.1.2) for the crab360 Xbox 360 port.

360convert.cmd runs it in its own folder, which holds (or will hold) the crab360 folder. It asks for
"Everything is Crab.exe" in your game folder (a file open dialog), converts the game's data (crabconv: objects,
textures, sounds, the logo videos) into work/GameData, packs it for the console (tools/dev/stage_console.py) into
./crab360, making the folder if there is none, and removes work/ when it is done:
  crab360/GameData/pack0.pak     the converted data, read by the console in one file
  crab360/GameData/manifest.txt  what the pack holds (a later run rebuilds it only when the data changed)
  crab360/README.txt
Add your default.xex and its licenses folder (README.md, "Building") and copy the folder to the console's drive.

The logo videos need ffmpeg: one on PATH, in %FFMPEG%, or ffmpeg.exe beside 360convert.cmd. Without it they are
left out, and the game skips the two logos at start, as the PC game does when it can't play them.

    360convert.cmd [path to "Everything is Crab.exe" or the game folder] [--no-pause]

The 360convert folder is made by tools/convert/build_360convert.cmd: 360convert.cmd, which runs this script on the
official Python from python.org in python/ (no program of ours, nothing for antivirus engines to take for one), and
app/ with this script, the converter (crabconv) and the packages it uses (tools/requirements.txt).
"""
import ctypes
import hashlib
import os
import shutil
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'dev'))
sys.path.insert(0, os.path.join(HERE, '..'))

GAME_EXE = 'Everything is Crab.exe'
# GameAssembly.dll of version 1.1.2, the version the converter's bundled script layouts describe
KNOWN_SHA1 = {'0cda44683fb398e73af73af712684a5d377dabd5': '1.1.2'}


def choose_game():
    """The game's exe from a file open dialog, or None."""
    class OPENFILENAMEW(ctypes.Structure):
        _fields_ = [('lStructSize', ctypes.c_uint32), ('hwndOwner', ctypes.c_void_p), ('hInstance', ctypes.c_void_p),
                    ('lpstrFilter', ctypes.c_wchar_p), ('lpstrCustomFilter', ctypes.c_wchar_p),
                    ('nMaxCustFilter', ctypes.c_uint32), ('nFilterIndex', ctypes.c_uint32),
                    ('lpstrFile', ctypes.c_wchar_p), ('nMaxFile', ctypes.c_uint32),
                    ('lpstrFileTitle', ctypes.c_wchar_p), ('nMaxFileTitle', ctypes.c_uint32),
                    ('lpstrInitialDir', ctypes.c_wchar_p), ('lpstrTitle', ctypes.c_wchar_p),
                    ('Flags', ctypes.c_uint32), ('nFileOffset', ctypes.c_uint16), ('nFileExtension', ctypes.c_uint16),
                    ('lpstrDefExt', ctypes.c_wchar_p), ('lCustData', ctypes.c_void_p), ('lpfnHook', ctypes.c_void_p),
                    ('lpTemplateName', ctypes.c_wchar_p), ('pvReserved', ctypes.c_void_p),
                    ('dwReserved', ctypes.c_uint32), ('FlagsEx', ctypes.c_uint32)]
    buf = ctypes.create_unicode_buffer(1024)
    ofn = OPENFILENAMEW()
    ofn.lStructSize = ctypes.sizeof(OPENFILENAMEW)
    ofn.lpstrFilter = 'Everything is Crab (%s)\0%s\0All files\0*.*\0\0' % (GAME_EXE, GAME_EXE)
    ofn.nFilterIndex = 1
    ofn.lpstrFile = ctypes.cast(buf, ctypes.c_wchar_p)
    ofn.nMaxFile = len(buf)
    steam = r'C:\Program Files (x86)\Steam\steamapps\common\Everything is Crab'
    if os.path.isdir(steam):
        ofn.lpstrInitialDir = steam
    ofn.lpstrTitle = 'Select "%s" in your game folder' % GAME_EXE
    ofn.Flags = 0x00001000 | 0x00000800 | 0x00080000 | 0x00000008   # file and path must exist, explorer, keep cwd
    if not ctypes.windll.comdlg32.GetOpenFileNameW(ctypes.byref(ofn)):
        return None
    return buf.value


def sha1(path):
    h = hashlib.sha1()
    with open(path, 'rb') as f:
        for chunk in iter(lambda: f.read(4 << 20), b''):
            h.update(chunk)
    return h.hexdigest()


def find_ffmpeg(here):
    """ffmpeg for the logo videos: %FFMPEG%, PATH, or beside 360convert.cmd; None without one."""
    for c in (os.environ.get('FFMPEG'), shutil.which('ffmpeg'), os.path.join(here, 'ffmpeg.exe'),
              os.path.join(here, 'ffmpeg', 'bin', 'ffmpeg.exe')):
        if c and os.path.isfile(c):
            return c
    return None


def convert(game, here):
    for need in (GAME_EXE, 'GameAssembly.dll', os.path.join('Everything is Crab_Data', 'globalgamemanagers')):
        if not os.path.isfile(os.path.join(game, need)):
            raise SystemExit('%s has no %s: choose "%s" in the folder of the PC game' % (game, need, GAME_EXE))
    version = KNOWN_SHA1.get(sha1(os.path.join(game, 'GameAssembly.dll')))
    out = os.path.join(here, 'crab360')
    work = os.path.join(here, 'work')
    data = os.path.join(work, 'GameData')
    t0 = time.time()
    print('Game folder: %s' % game)
    if version:
        print('Game version: %s' % version)
    else:
        print('Warning: this isn\'t version 1.1.2 of the game, the one crab360 is made for. The conversion may fail,\n'
              'or the game may not work on the console. Update the game (or roll it back) to 1.1.2 if you can.')
    print('Output: %s' % out)
    os.makedirs(data, exist_ok=True)

    from crabconv import unity, export, audio, video
    from crabconv import plugins  # noqa: F401  (registers the converters for the game's own classes)
    import stage_console
    print('\nConverting the game objects and textures (several minutes)...')
    env = unity.load(game)
    export.Exporter(env, data).run()
    print('\nConverting the sounds...')
    audio.convert(game, data)
    ffmpeg = find_ffmpeg(here)
    if ffmpeg:
        print('\nConverting the logo videos (ffmpeg: %s)...' % ffmpeg)
        os.environ['FFMPEG'] = ffmpeg
        video.convert(game, data)
    else:
        print('\nNo ffmpeg found: the logo videos are left out (the game skips the logos). To include them, put\n'
              'ffmpeg.exe beside 360convert.cmd and run it again.')
    print('\nPacking the data for the console...')
    os.makedirs(out, exist_ok=True)
    stage_console.build_packs(data, out)
    shutil.rmtree(work, ignore_errors=True)
    long = stage_console.fatx_long_names(out)
    if long:
        print('Warning: %d names are longer than %d characters. The folder runs from a USB drive, but it can\'t be '
              'copied to the Xbox 360\'s hard drive:' % (len(long), stage_console.FATX_NAME_MAX))
        for name in long[:20]:
            print('  ' + name)
    print('\nDone in %.0f min.' % ((time.time() - t0) / 60.0))
    if not os.path.isfile(os.path.join(out, 'default.xex')):
        print('Now put your default.xex (and its licenses folder) in %s, then copy the folder to your Xbox 360\'s '
              'drive.' % out)
    else:
        print('Copy %s to your Xbox 360\'s drive.' % out)


def main():
    argv = [a for a in sys.argv[1:] if a != '--no-pause']
    pause = '--no-pause' not in sys.argv[1:]
    print('360convert: Everything is Crab (PC, 1.1.2) for crab360')
    print('Your game files stay yours: never share the crab360 folder.\n')
    code = 0
    try:
        here = os.getcwd()
        path = argv[0] if argv else choose_game()
        if not path:
            print('No game chosen.')
            code = 1
        else:
            game = path if os.path.isdir(path) else os.path.dirname(path)
            convert(os.path.abspath(game), here)
    except SystemExit as e:
        if e.code not in (None, 0):
            print('\nError: %s' % e.code)
            code = 1
    except Exception as e:                          # shown, not a vanished window
        import traceback
        traceback.print_exc()
        print('\nError: %r' % e)
        code = 1
    if pause:
        try:
            input('\nPress Enter to close.')
        except EOFError:
            pass
    sys.exit(code)


if __name__ == '__main__':
    main()
