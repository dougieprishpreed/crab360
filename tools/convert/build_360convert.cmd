@echo off
rem Builds the 360convert folder (build\360convert\360convert): the official, signed Python from python.org running
rem the converter's sources (tools\convert\build_360convert.py says what goes in it). Ship that folder whole; players
rem run its 360convert.cmd.
rem Run from anywhere: cmd /c tools\convert\build_360convert.cmd
rem
rem No 360convert.exe: antivirus engines and browsers flag new unsigned programs such as PyInstaller builds (isaac360's
rem 360convert.exe was flagged on VirusTotal until it became this folder). Nothing in it is a program of ours.
rem Needs the 64-bit Python 3.13 from python.org (py -3.13) and tools\.venv made from it (docs\BUILDING.md).
setlocal
cd /d "%~dp0..\.."
py -3.13 tools\convert\build_360convert.py || exit /b 1
