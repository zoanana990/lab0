@echo off
REM ================================================================
REM Windows 安裝腳本測試工具
REM Windows Setup Scripts Testing Tool
REM ================================================================

setlocal enabledelayedexpansion

echo.
echo ========================================
echo   Windows 安裝腳本測試工具
echo   Windows Setup Scripts Testing Tool
echo ========================================
echo.

REM 測試結果統計
set total_tests=0
set passed_tests=0
set failed_tests=0

REM 執行測試並記錄結果
:run_test
set test_name=%~1
set test_command=%~2
set /a total_tests+=1

echo [TEST] 執行測試: %test_name%

REM 執行測試命令
%test_command% >nul 2>&1
if %errorLevel% == 0 (
    echo [SUCCESS] ✓ %test_name% 通過
    set /a passed_tests+=1
) else (
    echo [ERROR] ✗ %test_name% 失敗
    set /a failed_tests+=1
)
goto :eof

echo [INFO] 開始測試安裝腳本...
echo [INFO] Starting setup scripts testing...
echo.

REM 檢查當前目錄
if not exist "setup_windows.bat" (
    echo [ERROR] 請在 00-introduction 目錄中執行此腳本
    echo [ERROR] Please run this script in the 00-introduction directory
    pause
    exit /b 1
)

REM 1. 測試檔案存在性
echo === 檔案存在性測試 (File Existence Tests) ===
call :run_test "Windows 安裝腳本存在" "if exist setup_windows.bat (exit /b 0) else (exit /b 1)"
call :run_test "macOS 安裝腳本存在" "if exist setup_macos.sh (exit /b 0) else (exit /b 1)"
call :run_test "Ubuntu 安裝腳本存在" "if exist setup_ubuntu.sh (exit /b 0) else (exit /b 1)"
call :run_test "README.md 存在" "if exist README.md (exit /b 0) else (exit /b 1)"
call :run_test "QUICK_START.md 存在" "if exist QUICK_START.md (exit /b 0) else (exit /b 1)"
call :run_test "Hello World 範例存在" "if exist hello_world_example.c (exit /b 0) else (exit /b 1)"
echo.

REM 2. 測試腳本內容
echo === 腳本內容測試 (Script Content Tests) ===

REM Windows 腳本內容檢查
findstr /i "chocolatey" setup_windows.bat >nul
call :run_test "Windows 腳本包含 Chocolatey" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

findstr /i "mingw" setup_windows.bat >nul
call :run_test "Windows 腳本包含 MinGW" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

findstr /i "vscode" setup_windows.bat >nul
call :run_test "Windows 腳本包含 VS Code" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

findstr /i "git" setup_windows.bat >nul
call :run_test "Windows 腳本包含 Git" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

REM macOS 腳本內容檢查
findstr /i "homebrew" setup_macos.sh >nul
call :run_test "macOS 腳本包含 Homebrew" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

findstr /i "xcode-select" setup_macos.sh >nul
call :run_test "macOS 腳本包含 Xcode Tools" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

REM Ubuntu 腳本內容檢查
findstr /i "build-essential" setup_ubuntu.sh >nul
call :run_test "Ubuntu 腳本包含 build-essential" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

findstr /i "gcc" setup_ubuntu.sh >nul
call :run_test "Ubuntu 腳本包含 GCC" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

echo.

REM 3. 測試文件內容
echo === 文件內容測試 (Documentation Content Tests) ===

findstr /i "基本結構" README.md >nul
call :run_test "README 包含基本結構說明" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

findstr /i "編譯" README.md >nul
call :run_test "README 包含編譯說明" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

findstr /i "常見錯誤" README.md >nul
call :run_test "README 包含常見錯誤說明" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

findstr /i "一鍵環境安裝" QUICK_START.md >nul
call :run_test "QUICK_START 包含安裝說明" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

findstr /i "快速測試" QUICK_START.md >nul
call :run_test "QUICK_START 包含快速測試" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"

echo.

REM 4. 測試範例程式
echo === 範例程式測試 (Example Program Tests) ===

REM 檢查是否有 GCC 編譯器
gcc --version >nul 2>&1
if %errorLevel% == 0 (
    echo [INFO] 發現 GCC 編譯器，進行編譯測試...
    
    gcc hello_world_example.c -o test_hello_example.exe >nul 2>&1
    call :run_test "Hello World 範例編譯" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"
    
    if exist test_hello_example.exe (
        test_hello_example.exe >nul 2>&1
        call :run_test "Hello World 範例執行" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"
        
        REM 檢查輸出內容
        test_hello_example.exe | findstr /i "Hello, World" >nul 2>&1
        call :run_test "Hello World 輸出正確" "if !errorLevel! == 0 (exit /b 0) else (exit /b 1)"
        
        REM 清理測試檔案
        del test_hello_example.exe >nul 2>&1
    )
) else (
    echo [WARNING] 沒有可用的 C 編譯器，跳過編譯測試
)

echo.

REM 5. 測試檔案大小合理性
echo === 檔案大小測試 (File Size Tests) ===

for %%F in (setup_windows.bat) do (
    if %%~zF GTR 1000 (
        call :run_test "Windows 腳本大小合理" "exit /b 0"
    ) else (
        call :run_test "Windows 腳本大小合理" "exit /b 1"
    )
)

for %%F in (setup_macos.sh) do (
    if %%~zF GTR 1000 (
        call :run_test "macOS 腳本大小合理" "exit /b 0"
    ) else (
        call :run_test "macOS 腳本大小合理" "exit /b 1"
    )
)

for %%F in (setup_ubuntu.sh) do (
    if %%~zF GTR 1000 (
        call :run_test "Ubuntu 腳本大小合理" "exit /b 0"
    ) else (
        call :run_test "Ubuntu 腳本大小合理" "exit /b 1"
    )
)

for %%F in (README.md) do (
    if %%~zF GTR 1000 (
        call :run_test "README 大小合理" "exit /b 0"
    ) else (
        call :run_test "README 大小合理" "exit /b 1"
    )
)

echo.

REM 顯示測試結果摘要
echo ========================================
echo    測試結果摘要 (Test Results Summary)
echo ========================================
echo.
echo 總測試數: %total_tests%
echo 通過測試: %passed_tests%
echo 失敗測試: %failed_tests%
echo.

if %failed_tests% == 0 (
    echo [SUCCESS] 🎉 所有測試都通過了！
    echo [SUCCESS] 🎉 All tests passed!
    echo [INFO] 安裝腳本已準備好供使用
    echo [INFO] Setup scripts are ready for use
    exit /b 0
) else (
    echo [ERROR] ❌ 有 %failed_tests% 個測試失敗
    echo [ERROR] ❌ %failed_tests% tests failed
    echo [INFO] 請檢查並修復失敗的測試
    echo [INFO] Please check and fix the failed tests
    exit /b 1
)

pause
