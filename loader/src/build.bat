@echo off
setlocal

set "ROOT=C:\Users\SPAKY\source\repos\inv-granny_legacy"
set "SRC_SO=%ROOT%\Release\Android-arm64-v8a\arm64-v8a\libinvgrannylegacy.so"
set "DST_DIR=%ROOT%\loader\src"
set "OBJ_DIR=%ROOT%\loader\src\obj"
set "LOADER_DIR=%ROOT%\loader\src"

set "NDK_BUILD=ndk-build.cmd"

if not exist "%SRC_SO%" (
    echo [ERROR] Не найден файл: %SRC_SO%
    exit /b 1
)

echo [1/3] coping .so ...
copy /Y "%SRC_SO%" "%DST_DIR%\" >nul
if errorlevel 1 (
    echo [ERROR] .so copy error
    exit /b 1
)

echo [2/3] delete old obj ...
if exist "%OBJ_DIR%" (
    rmdir /S /Q "%OBJ_DIR%"
)

echo [3/3] ndk-build ...
cd /D "%LOADER_DIR%"
powershell -NoProfile -ExecutionPolicy Bypass -Command "ndk-build"
if errorlevel 1 (
    echo [ERROR] ndk-build error
    exit /b 1
)

echo.
echo [OK] done.
endlocal