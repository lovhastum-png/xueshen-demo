@echo off
setlocal
if not defined UE_ROOT set "UE_ROOT=D:\UE_5.8"
set "BUILD=%UE_ROOT%\Engine\Build\BatchFiles\Build.bat"
set "EDITOR=%UE_ROOT%\Engine\Binaries\Win64\UnrealEditor.exe"
set "PROJECT=%~dp0XueShen\XueShen.uproject"
if not exist "%BUILD%" goto missing
if not exist "%EDITOR%" goto missing
if not exist "%PROJECT%" goto missing
call "%BUILD%" XueShenEditor Win64 Development -Project="%PROJECT%" -WaitMutex
if errorlevel 1 goto failed
if /i "%~1"=="preview" (
    start "" "%EDITOR%" "%PROJECT%" -game -windowed -ResX=1280 -ResY=720 -log
) else (
    start "" "%EDITOR%" "%PROJECT%" -log
)
exit /b 0
:missing
echo Check UE_ROOT "%UE_ROOT%" and project "%PROJECT%".
goto failed
:failed
echo XueShen launch failed. Check the output above.
pause
exit /b 1
