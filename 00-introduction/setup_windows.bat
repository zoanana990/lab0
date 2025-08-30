@echo off
REM ================================================================
REM Windows C語言開發環境安裝腳本
REM Windows C Language Development Environment Setup Script
REM ================================================================

echo.
echo ========================================
echo   C語言開發環境安裝 (Windows)
echo   C Development Environment Setup
echo ========================================
echo.

REM 檢查管理員權限
net session >nul 2>&1
if %errorLevel% == 0 (
    echo [OK] 以管理員身份執行
) else (
    echo [錯誤] 請以管理員身份執行此腳本
    echo [ERROR] Please run this script as Administrator
    pause
    exit /b 1
)

echo.
echo [1/6] 檢查系統架構...
echo [1/6] Checking system architecture...
if "%PROCESSOR_ARCHITECTURE%"=="AMD64" (
    set ARCH=x64
    echo [OK] 64位元系統
) else (
    set ARCH=x86
    echo [OK] 32位元系統
)

echo.
echo [2/6] 檢查是否已安裝 Chocolatey...
echo [2/6] Checking if Chocolatey is installed...
choco --version >nul 2>&1
if %errorLevel% == 0 (
    echo [OK] Chocolatey 已安裝
    echo [OK] Chocolatey is already installed
) else (
    echo [安裝] 正在安裝 Chocolatey...
    echo [INSTALL] Installing Chocolatey...
    powershell -Command "Set-ExecutionPolicy Bypass -Scope Process -Force; [System.Net.ServicePointManager]::SecurityProtocol = [System.Net.ServicePointManager]::SecurityProtocol -bor 3072; iex ((New-Object System.Net.WebClient).DownloadString('https://community.chocolatey.org/install.ps1'))"
    if %errorLevel% == 0 (
        echo [OK] Chocolatey 安裝成功
        echo [OK] Chocolatey installed successfully
    ) else (
        echo [錯誤] Chocolatey 安裝失敗
        echo [ERROR] Chocolatey installation failed
        pause
        exit /b 1
    )
)

echo.
echo [3/6] 安裝 MinGW-w64 (GCC編譯器)...
echo [3/6] Installing MinGW-w64 (GCC Compiler)...
choco install mingw -y
if %errorLevel% == 0 (
    echo [OK] MinGW-w64 安裝成功
    echo [OK] MinGW-w64 installed successfully
) else (
    echo [警告] MinGW-w64 安裝可能失敗，嘗試替代方案...
    echo [WARNING] MinGW-w64 installation may have failed, trying alternative...
)

echo.
echo [4/6] 安裝 Git...
echo [4/6] Installing Git...
choco install git -y
if %errorLevel% == 0 (
    echo [OK] Git 安裝成功
    echo [OK] Git installed successfully
) else (
    echo [警告] Git 安裝失敗
    echo [WARNING] Git installation failed
)

echo.
echo [5/6] 安裝 Visual Studio Code...
echo [5/6] Installing Visual Studio Code...
choco install vscode -y
if %errorLevel% == 0 (
    echo [OK] Visual Studio Code 安裝成功
    echo [OK] Visual Studio Code installed successfully
    
    REM 安裝VS Code C/C++擴充套件
    echo [安裝] 正在安裝 VS Code C/C++ 擴充套件...
    echo [INSTALL] Installing VS Code C/C++ extensions...
    code --install-extension ms-vscode.cpptools
    code --install-extension ms-vscode.cpptools-extension-pack
    echo [OK] VS Code 擴充套件安裝完成
    echo [OK] VS Code extensions installed
) else (
    echo [警告] Visual Studio Code 安裝失敗
    echo [WARNING] Visual Studio Code installation failed
)

echo.
echo [6/6] 設定環境變數和驗證安裝...
echo [6/6] Setting environment variables and verifying installation...

REM 刷新環境變數
call refreshenv

echo.
echo ========================================
echo   安裝驗證 (Installation Verification)
echo ========================================

echo.
echo 檢查 GCC 編譯器...
echo Checking GCC compiler...
gcc --version
if %errorLevel% == 0 (
    echo [OK] GCC 編譯器可用
    echo [OK] GCC compiler is available
) else (
    echo [警告] GCC 編譯器不可用，請手動安裝 MinGW-w64
    echo [WARNING] GCC compiler not available, please install MinGW-w64 manually
    echo.
    echo 手動安裝步驟：
    echo Manual installation steps:
    echo 1. 下載 MinGW-w64: https://www.mingw-w64.org/downloads/
    echo 2. 或使用 MSYS2: https://www.msys2.org/
    echo 3. 將 bin 目錄添加到 PATH 環境變數
)

echo.
echo 檢查 Git...
echo Checking Git...
git --version
if %errorLevel% == 0 (
    echo [OK] Git 可用
    echo [OK] Git is available
) else (
    echo [警告] Git 不可用
    echo [WARNING] Git not available
)

echo.
echo 檢查 Visual Studio Code...
echo Checking Visual Studio Code...
code --version
if %errorLevel% == 0 (
    echo [OK] Visual Studio Code 可用
    echo [OK] Visual Studio Code is available
) else (
    echo [警告] Visual Studio Code 不可用
    echo [WARNING] Visual Studio Code not available
)

echo.
echo ========================================
echo   建立測試程式 (Create Test Program)
echo ========================================

REM 創建測試程式
echo #include ^<stdio.h^> > test_hello.c
echo. >> test_hello.c
echo int main() { >> test_hello.c
echo     printf("Hello, World!\n"); >> test_hello.c
echo     return 0; >> test_hello.c
echo } >> test_hello.c

echo 建立測試程式 test_hello.c...
echo Created test program test_hello.c...

REM 嘗試編譯測試程式
echo 嘗試編譯測試程式...
echo Attempting to compile test program...
gcc test_hello.c -o test_hello.exe
if %errorLevel% == 0 (
    echo [OK] 編譯成功！
    echo [OK] Compilation successful!
    
    echo 執行測試程式...
    echo Running test program...
    test_hello.exe
    
    echo.
    echo [成功] C語言開發環境安裝完成！
    echo [SUCCESS] C development environment setup completed!
) else (
    echo [錯誤] 編譯失敗，請檢查 GCC 安裝
    echo [ERROR] Compilation failed, please check GCC installation
)

REM 清理測試檔案
del test_hello.c test_hello.exe 2>nul

echo.
echo ========================================
echo   使用說明 (Usage Instructions)
echo ========================================
echo.
echo 1. 開啟 Visual Studio Code
echo    Open Visual Studio Code
echo.
echo 2. 建立新的 .c 檔案
echo    Create a new .c file
echo.
echo 3. 編譯指令：gcc filename.c -o filename.exe
echo    Compile command: gcc filename.c -o filename.exe
echo.
echo 4. 執行指令：filename.exe
echo    Run command: filename.exe
echo.
echo 5. 開始學習第一章：01-print
echo    Start learning Chapter 1: 01-print
echo.

echo 安裝完成！按任意鍵結束...
echo Installation completed! Press any key to exit...
pause >nul
