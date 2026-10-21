@echo off
rem Builds the Xbox 360 project from any prompt (no "Visual Studio Command Prompt" needed):
rem   tools\build_x360.bat [Release|Profile|Debug] [rebuild]
rem Regenerates the project files, sets up the VS2010 environment, runs msbuild with the full log in
rem build.log and prints a short summary (errors, warnings, the packaged release folder).
rem A successful build packages release\crab360\ (tools\make_release.bat).
setlocal
set "ROOT=%~dp0.."
set "CFG=%~1"
if "%CFG%"=="" set "CFG=Release"
set "TGT=Build"
if /I "%~2"=="rebuild" set "TGT=Rebuild"
if not defined VS100COMNTOOLS (
    echo build_x360: error: VS100COMNTOOLS is not set - is Visual Studio 2010 installed?
    exit /b 1
)
tasklist /FI "IMAGENAME eq xenia_canary.exe" 2>nul | findstr /I "xenia_canary.exe" >nul
if not errorlevel 1 (
    echo build_x360: error: Xenia is running and locks release\crab360\default.xex - close it first
    exit /b 1
)
call "%VS100COMNTOOLS%vsvars32.bat" >nul
pushd "%ROOT%"
py -3 tools\gen_vcxproj.py >nul
if errorlevel 1 (
    echo build_x360: error: tools\gen_vcxproj.py failed
    popd
    exit /b 1
)
echo build_x360: %TGT% %CFG% ^(full log: build.log^)
rem console: errors and warnings only, each once; build.log: the normal msbuild output
msbuild build\xbox360\crab360.sln /t:%TGT% /p:Configuration=%CFG% /p:Platform="Xbox 360" /m /nologo ^
    /v:q /clp:ErrorsOnly;WarningsOnly;NoSummary /fl /flp:LogFile=build.log;Verbosity=normal
set "RC=%errorlevel%"
findstr /C:"make_release:" /C:" Warning(s)" /C:" Error(s)" /C:"Time Elapsed" build.log
popd
if not "%RC%"=="0" (
    echo build_x360: FAILED ^(msbuild exit %RC%^)
    exit /b %RC%
)
rem the HLSL is compiled at startup on the console: check it with the XDK compiler now
py -3 "%~dp0dev\check_x360_shaders.py" >nul || (
    py -3 "%~dp0dev\check_x360_shaders.py"
    echo build_x360: FAILED ^(shader compile^)
    exit /b 1
)
echo build_x360: OK
exit /b 0
