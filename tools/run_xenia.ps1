# Runs release\crab360\default.xex in Xenia for a while, screenshots the Xenia window, closes
# Xenia and prints the game's log.  Called by tools\run_xenia.bat (see there for usage).
#   -Seconds N        how long to let the game run (returns early if Xenia exits on its own)
#   $env:CRAB_ARGS    extra game command-line arguments: written to release\crab360\crab360_args.txt
#                     for the run (read by main_x360.cpp) and removed afterwards.  Unless they
#                     contain --save-dir, saves go to a fresh release\crab360\test_save (deleted
#                     before and after), so scripted runs start from defaults and leave no save.
#   $env:XENIA        path of xenia_canary.exe (default: the one noted in CLAUDE.md)
#   $env:XENIA_READBACK   Xenia readback_resolve mode for scripted runs (default full: script screenshots need it)
#   $env:XENIA_VISIBLE=1  show the Xenia window (default: start it minimized and never take the
#                     focus, so the PC stays usable; the game's own script screenshots don't need
#                     the window) and screenshot it after N seconds
# Output (out\xenia\): shots\*.png (the game's script screenshots, moved out of the release
# folder), crab360.log (copy of the game log), xenia.png (the Xenia window, XENIA_VISIBLE=1 only).
param([int]$Seconds = 30)
$ErrorActionPreference = 'Stop'

$root = Split-Path -Parent $PSScriptRoot
$rel = Join-Path $root 'release\crab360'
$xex = Join-Path $rel 'default.xex'
$xenia = if ($env:XENIA) { $env:XENIA } else { 'F:\downloads\xenia_canary_windows\xenia_canary.exe' }
$out = Join-Path $root 'out\xenia'
$argsFile = Join-Path $rel 'crab360_args.txt'
$gameLog = Join-Path $rel 'crab360.log'
$gameShots = Join-Path $rel 'shots'

if (-not (Test-Path $xex)) { Write-Host "run_xenia: error: $xex not found - build first (tools\build_x360.bat)"; exit 1 }
if (-not (Test-Path $xenia)) { Write-Host "run_xenia: error: $xenia not found (set XENIA)"; exit 1 }
if (Get-Process xenia_canary -ErrorAction SilentlyContinue) { Write-Host 'run_xenia: error: Xenia is already running - close it first'; exit 1 }

New-Item -ItemType Directory -Force (Join-Path $out 'shots') | Out-Null
Remove-Item (Join-Path $out '*.png'), (Join-Path $out 'shots\*.png'), (Join-Path $out 'crab360.log') -ErrorAction SilentlyContinue
Remove-Item $gameLog -ErrorAction SilentlyContinue
if (Test-Path $gameShots) { Remove-Item (Join-Path $gameShots '*.png') -ErrorAction SilentlyContinue }

$gameArgs = if ($env:CRAB_ARGS) { $env:CRAB_ARGS.Trim() } else { '' }
$testSave = Join-Path $rel 'test_save'
Remove-Item $testSave -Recurse -Force -ErrorAction SilentlyContinue
$xeniaArgs = @()
if ($gameArgs) {
    if ($gameArgs -notmatch '--save-dir') { $gameArgs += ' --save-dir test_save' }
    Set-Content -Path $argsFile -Value $gameArgs -Encoding Ascii
    Write-Host "run_xenia: game args: $gameArgs"
    # the game's screenshots read the frame back on the CPU (RHI_D3D9::readPixels -> Resolve)
    $rb = if ($env:XENIA_READBACK) { $env:XENIA_READBACK } else { 'full' }
    $xeniaArgs += "--readback_resolve=$rb"
} else {
    Remove-Item $argsFile -ErrorAction SilentlyContinue
}
$xeniaArgs += "`"$xex`""

Add-Type -AssemblyName System.Drawing
Add-Type @'
using System;
using System.Runtime.InteropServices;
public static class CrabWin {
    [StructLayout(LayoutKind.Sequential)] public struct RECT { public int Left, Top, Right, Bottom; }
    [StructLayout(LayoutKind.Sequential)] public struct POINT { public int X, Y; }
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
    [DllImport("user32.dll")] public static extern bool IsIconic(IntPtr h);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool ClientToScreen(IntPtr h, ref POINT p);
    [DllImport("user32.dll")] public static extern void keybd_event(byte vk, byte scan, uint flags, UIntPtr extra);
}
'@
[CrabWin]::SetProcessDPIAware() | Out-Null

$start = Get-Date
Write-Host "run_xenia: starting Xenia for $Seconds s"
$visible = $env:XENIA_VISIBLE -eq '1'
$style = if ($visible) { 'Normal' } else { 'Minimized' }
$p = Start-Process -FilePath $xenia -ArgumentList $xeniaArgs -WorkingDirectory (Split-Path -Parent $xenia) -WindowStyle $style -PassThru
for ($i = 0; $i -lt $Seconds -and -not $p.HasExited; ++$i) { Start-Sleep -Seconds 1 }

$shot = Join-Path $out 'xenia.png'
if (-not $p.HasExited -and -not $visible) {
    Stop-Process -Id $p.Id -Force
    $p.WaitForExit()
    Write-Host 'run_xenia: Xenia closed (ran minimized; set XENIA_VISIBLE=1 for a window screenshot)'
} elseif (-not $p.HasExited) {
    $p.Refresh()
    $h = $p.MainWindowHandle
    if ($h -ne [IntPtr]::Zero) {
        if ([CrabWin]::IsIconic($h)) { [CrabWin]::ShowWindow($h, 9) | Out-Null }   # SW_RESTORE
        # a tap of Alt lets a background process take the foreground
        [CrabWin]::keybd_event(0x12, 0, 0, [UIntPtr]::Zero); [CrabWin]::keybd_event(0x12, 0, 2, [UIntPtr]::Zero)
        [CrabWin]::SetForegroundWindow($h) | Out-Null
        Start-Sleep -Milliseconds 500
        $r = New-Object CrabWin+RECT
        [CrabWin]::GetClientRect($h, [ref]$r) | Out-Null
        $pt = New-Object CrabWin+POINT
        [CrabWin]::ClientToScreen($h, [ref]$pt) | Out-Null
        $w = $r.Right - $r.Left; $hh = $r.Bottom - $r.Top
        $bounds = New-Object System.Drawing.Rectangle $pt.X, $pt.Y, $w, $hh
    } else {
        $bounds = [System.Windows.Forms.Screen]::PrimaryScreen.Bounds
    }
    if ($bounds.Width -gt 0 -and $bounds.Height -gt 0) {
        $bmp = New-Object System.Drawing.Bitmap $bounds.Width, $bounds.Height
        $g = [System.Drawing.Graphics]::FromImage($bmp)
        $g.CopyFromScreen($bounds.Location, [System.Drawing.Point]::Empty, $bounds.Size)
        $bmp.Save($shot, [System.Drawing.Imaging.ImageFormat]::Png)
        $g.Dispose(); $bmp.Dispose()
        Write-Host "run_xenia: screenshot $shot ($($bounds.Width)x$($bounds.Height))"
    }
    $p.CloseMainWindow() | Out-Null
    if (-not $p.WaitForExit(5000)) { Stop-Process -Id $p.Id -Force; $p.WaitForExit() }
    Write-Host 'run_xenia: Xenia closed'
} else {
    Write-Host "run_xenia: Xenia exited by itself after $([int]((Get-Date) - $start).TotalSeconds) s (exit code $($p.ExitCode))"
}

# leave the release folder as the console should get it
Remove-Item $argsFile -ErrorAction SilentlyContinue
Remove-Item $testSave -Recurse -Force -ErrorAction SilentlyContinue
if (Test-Path $gameShots) {
    $n = @(Get-ChildItem (Join-Path $gameShots '*.png')).Count
    if ($n -gt 0) { Move-Item (Join-Path $gameShots '*.png') (Join-Path $out 'shots') -Force; Write-Host "run_xenia: $n game screenshots -> $out\shots" }
    Remove-Item $gameShots -Recurse -Force -ErrorAction SilentlyContinue
}

if (Test-Path $gameLog) {
    Copy-Item $gameLog (Join-Path $out 'crab360.log')
    Write-Host "---- $gameLog"
    Get-Content $gameLog
} else {
    $xlog = Join-Path (Split-Path -Parent $xenia) 'xenia.log'
    Write-Host "run_xenia: no crab360.log - last lines of $xlog"
    if (Test-Path $xlog) { Get-Content $xlog -Tail 80 }
}
exit 0
