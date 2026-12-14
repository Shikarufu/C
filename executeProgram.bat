@echo off
cd /d "%~dp0"

where gcc >nul 2>nul
if %errorlevel% neq 0 (
    echo gcc not found. Attempting to install via winget...
    winget install -e --id BrechtSanders.WinLibs.POSIX.UCRT --accept-source-agreements --accept-package-agreements
    if %errorlevel% neq 0 (
        echo Auto-install failed or was cancelled. Please install MinGW/GCC manually.
        pause
        exit /b 1
    )
    echo GCC installed! Please close and run executeProgram.bat once more so PATH updates.
    pause
    exit /b 0
)

echo Compiling "calories calculator.c"...
gcc "calories calculator.c" -o "calories_calculator.exe" -Wall
if %errorlevel% neq 0 (
    echo Compilation failed!
    pause
    exit /b 1
)

echo Running program...
color a
echo.
"calories_calculator.exe"
echo.
pause