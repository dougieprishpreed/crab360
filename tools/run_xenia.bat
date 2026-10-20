@echo off
rem Runs the packaged build in Xenia and collects the results:
rem   tools\run_xenia.bat [seconds] [game args...]
rem   e.g. tools\run_xenia.bat 20
rem        tools\run_xenia.bat 120 --script scripts\alpha_run_loop.txt
rem Starts xenia_canary.exe on release\crab360\default.xex (set XENIA to use another Xenia), waits
rem [seconds] (default 30), screenshots the Xenia window to out\xenia\xenia.png, closes Xenia and
rem prints release\crab360\crab360.log (or the end of xenia.log if the game wrote no log).
rem Game args go to release\crab360\crab360_args.txt for the run (relative paths are relative to
rem the release folder); script screenshots are moved to out\xenia\shots\.  The work is done by
rem tools\run_xenia.ps1.
setlocal
rem (shift below also shifts %0)
set "HERE=%~dp0"
set "SECS=%~1"
if "%SECS%"=="" set "SECS=30"
set "CRAB_ARGS="
:collect
shift
if "%~1"=="" goto run
set "CRAB_ARGS=%CRAB_ARGS% %~1"
goto collect
:run
powershell -NoProfile -ExecutionPolicy Bypass -File "%HERE%run_xenia.ps1" -Seconds %SECS%
exit /b %errorlevel%
