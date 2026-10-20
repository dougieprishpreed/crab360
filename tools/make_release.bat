@echo off
rem Packages a build for testing: release\crab360\default.xex + release\crab360\GameData\
rem Runs automatically after every successful Xbox 360 build (target CrabRelease in
rem crab360.vcxproj); can also be run by hand:  tools\make_release.bat [Release|Profile|Debug]
rem The folder runs as-is in Xenia (open default.xex) and on the console (copy the folder).
setlocal
set "ROOT=%~dp0.."
set "CFG=%~1"
if "%CFG%"=="" set "CFG=Release"
set "XEX=%ROOT%\build\xbox360\%CFG%\crab360.xex"
set "OUT=%ROOT%\release\crab360"
if /I not "%CFG%"=="Release" set "OUT=%ROOT%\release\crab360-%CFG%"
if not exist "%XEX%" (
    echo make_release: error: %XEX% not found - build first
    exit /b 1
)
if not exist "%OUT%" mkdir "%OUT%"
copy /y "%XEX%" "%OUT%\default.xex" >nul
if errorlevel 1 (
    echo make_release: error: cannot write %OUT%\default.xex - is it still open in Xenia?
    exit /b 1
)
rem test scripts for --script runs (game:\scripts\...); an args file left by an interrupted
rem tools\run_xenia.bat run would start a script on the console, so it never stays in the package
"%SystemRoot%\System32\robocopy.exe" "%ROOT%\tests\scripts" "%OUT%\scripts" /MIR /NJH /NJS /NFL /NDL /NP >nul
if errorlevel 8 (
    echo make_release: error: copying tests\scripts failed
    exit /b 1
)
if exist "%OUT%\crab360_args.txt" del "%OUT%\crab360_args.txt"
if not exist "%ROOT%\out\GameData\files.txt" (
    echo make_release: warning: out\GameData not found - run the converter ^(docs\BUILDING.md step 1^)
    exit /b 0
)
rem /MIR keeps GameData in sync and only copies changed files after the first time
rem (full path: the PATH the XDK's MSBuild gives Exec doesn't find robocopy, exit 9009)
"%SystemRoot%\System32\robocopy.exe" "%ROOT%\out\GameData" "%OUT%\GameData" /MIR /NJH /NJS /NFL /NDL /NP >nul
set "RC=%errorlevel%"
if %RC% GEQ 8 (
    echo make_release: error: copying GameData failed ^(robocopy exit %RC%^)
    exit /b 1
)
echo make_release: %OUT%\default.xex + GameData + scripts
exit /b 0
