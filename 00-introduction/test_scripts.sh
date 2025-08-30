#!/bin/bash

# ================================================================
# 安裝腳本測試工具
# Setup Scripts Testing Tool
# ================================================================

# 顏色定義
RED='\033[0;31m'
GREEN='\033[0;32m'
YELLOW='\033[1;33m'
BLUE='\033[0;34m'
NC='\033[0m' # No Color

# 印出帶顏色的訊息
print_info() {
    echo -e "${BLUE}[INFO]${NC} $1"
}

print_success() {
    echo -e "${GREEN}[SUCCESS]${NC} $1"
}

print_warning() {
    echo -e "${YELLOW}[WARNING]${NC} $1"
}

print_error() {
    echo -e "${RED}[ERROR]${NC} $1"
}

print_test() {
    echo -e "${BLUE}[TEST]${NC} $1"
}

# 測試結果統計
total_tests=0
passed_tests=0
failed_tests=0

# 執行測試並記錄結果
run_test() {
    local test_name="$1"
    local test_command="$2"
    
    print_test "執行測試: $test_name"
    total_tests=$((total_tests + 1))
    
    if eval "$test_command"; then
        print_success "✓ $test_name 通過"
        passed_tests=$((passed_tests + 1))
        return 0
    else
        print_error "✗ $test_name 失敗"
        failed_tests=$((failed_tests + 1))
        return 1
    fi
}

echo
echo "========================================"
echo "  安裝腳本測試工具"
echo "  Setup Scripts Testing Tool"
echo "========================================"
echo

# 檢查當前目錄
if [ ! -f "setup_windows.bat" ] || [ ! -f "setup_macos.sh" ] || [ ! -f "setup_ubuntu.sh" ]; then
    print_error "請在 00-introduction 目錄中執行此腳本"
    print_error "Please run this script in the 00-introduction directory"
    exit 1
fi

print_info "開始測試安裝腳本..."
print_info "Starting setup scripts testing..."
echo

# 1. 測試檔案存在性
echo "=== 檔案存在性測試 (File Existence Tests) ==="
run_test "Windows 安裝腳本存在" "[ -f 'setup_windows.bat' ]"
run_test "macOS 安裝腳本存在" "[ -f 'setup_macos.sh' ]"
run_test "Ubuntu 安裝腳本存在" "[ -f 'setup_ubuntu.sh' ]"
run_test "README.md 存在" "[ -f 'README.md' ]"
run_test "QUICK_START.md 存在" "[ -f 'QUICK_START.md' ]"
run_test "Hello World 範例存在" "[ -f 'hello_world_example.c' ]"
echo

# 2. 測試檔案權限
echo "=== 檔案權限測試 (File Permission Tests) ==="
run_test "macOS 腳本可執行" "[ -x 'setup_macos.sh' ]"
run_test "Ubuntu 腳本可執行" "[ -x 'setup_ubuntu.sh' ]"
echo

# 3. 測試腳本語法
echo "=== 腳本語法測試 (Script Syntax Tests) ==="
if command -v bash >/dev/null 2>&1; then
    run_test "macOS 腳本語法" "bash -n setup_macos.sh"
    run_test "Ubuntu 腳本語法" "bash -n setup_ubuntu.sh"
else
    print_warning "Bash 不可用，跳過 shell 腳本語法檢查"
fi
echo

# 4. 測試腳本內容
echo "=== 腳本內容測試 (Script Content Tests) ==="

# Windows 腳本內容檢查
run_test "Windows 腳本包含 Chocolatey" "grep -q -i 'chocolatey' setup_windows.bat"
run_test "Windows 腳本包含 MinGW" "grep -q -i 'mingw' setup_windows.bat"
run_test "Windows 腳本包含 VS Code" "grep -q -i 'vscode\|visual.*studio.*code' setup_windows.bat"
run_test "Windows 腳本包含 Git" "grep -q -i 'git' setup_windows.bat"

# macOS 腳本內容檢查
run_test "macOS 腳本包含 Homebrew" "grep -q -i 'homebrew\|brew' setup_macos.sh"
run_test "macOS 腳本包含 Xcode Tools" "grep -q -i 'xcode-select' setup_macos.sh"
run_test "macOS 腳本包含 GCC" "grep -q -i 'gcc' setup_macos.sh"
run_test "macOS 腳本包含 VS Code" "grep -q -i 'visual-studio-code\|vscode' setup_macos.sh"

# Ubuntu 腳本內容檢查
run_test "Ubuntu 腳本包含 build-essential" "grep -q -i 'build-essential' setup_ubuntu.sh"
run_test "Ubuntu 腳本包含 GCC" "grep -q -i 'gcc' setup_ubuntu.sh"
run_test "Ubuntu 腳本包含 GDB" "grep -q -i 'gdb' setup_ubuntu.sh"
run_test "Ubuntu 腳本包含 VS Code" "grep -q -i 'code\|visual.*studio' setup_ubuntu.sh"
run_test "Ubuntu 腳本包含 Valgrind" "grep -q -i 'valgrind' setup_ubuntu.sh"
echo

# 5. 測試文件內容
echo "=== 文件內容測試 (Documentation Content Tests) ==="
run_test "README 包含基本結構說明" "grep -q 'C程式的基本結構\|Basic Structure' README.md"
run_test "README 包含編譯說明" "grep -q '編譯和執行\|Compilation' README.md"
run_test "README 包含常見錯誤說明" "grep -q '常見錯誤\|Common Errors' README.md"
run_test "QUICK_START 包含安裝說明" "grep -q '一鍵環境安裝\|One-Click.*Setup' QUICK_START.md"
run_test "QUICK_START 包含快速測試" "grep -q '快速測試\|Quick Test' QUICK_START.md"
echo

# 6. 測試範例程式
echo "=== 範例程式測試 (Example Program Tests) ==="
if command -v gcc >/dev/null 2>&1; then
    run_test "Hello World 範例編譯" "gcc hello_world_example.c -o test_hello_example 2>/dev/null"
    
    if [ -f "test_hello_example" ]; then
        run_test "Hello World 範例執行" "./test_hello_example >/dev/null 2>&1"
        run_test "Hello World 輸出正確" "./test_hello_example 2>/dev/null | grep -q 'Hello, World'"
        
        # 清理測試檔案
        rm -f test_hello_example
    fi
elif command -v clang >/dev/null 2>&1; then
    run_test "Hello World 範例編譯 (Clang)" "clang hello_world_example.c -o test_hello_example 2>/dev/null"
    
    if [ -f "test_hello_example" ]; then
        run_test "Hello World 範例執行 (Clang)" "./test_hello_example >/dev/null 2>&1"
        run_test "Hello World 輸出正確 (Clang)" "./test_hello_example 2>/dev/null | grep -q 'Hello, World'"
        
        # 清理測試檔案
        rm -f test_hello_example
    fi
else
    print_warning "沒有可用的 C 編譯器，跳過編譯測試"
fi
echo

# 7. 測試腳本函數（如果可能）
echo "=== 腳本函數測試 (Script Function Tests) ==="
if [ -f "setup_macos.sh" ]; then
    # 測試 macOS 腳本的顏色函數
    if source setup_macos.sh 2>/dev/null && type print_info >/dev/null 2>&1; then
        run_test "macOS 腳本函數可用" "print_info 'Test message' >/dev/null 2>&1"
    else
        print_warning "無法測試 macOS 腳本函數"
    fi
fi

if [ -f "setup_ubuntu.sh" ]; then
    # 測試 Ubuntu 腳本的顏色函數
    if source setup_ubuntu.sh 2>/dev/null && type print_info >/dev/null 2>&1; then
        run_test "Ubuntu 腳本函數可用" "print_info 'Test message' >/dev/null 2>&1"
    else
        print_warning "無法測試 Ubuntu 腳本函數"
    fi
fi
echo

# 8. 測試檔案大小合理性
echo "=== 檔案大小測試 (File Size Tests) ==="
run_test "Windows 腳本大小合理" "[ $(wc -c < setup_windows.bat) -gt 1000 ]"
run_test "macOS 腳本大小合理" "[ $(wc -c < setup_macos.sh) -gt 1000 ]"
run_test "Ubuntu 腳本大小合理" "[ $(wc -c < setup_ubuntu.sh) -gt 1000 ]"
run_test "README 大小合理" "[ $(wc -c < README.md) -gt 1000 ]"
echo

# 顯示測試結果摘要
echo "========================================"
echo "   測試結果摘要 (Test Results Summary)"
echo "========================================"
echo
echo "總測試數: $total_tests"
echo "通過測試: $passed_tests"
echo "失敗測試: $failed_tests"
echo

if [ $failed_tests -eq 0 ]; then
    print_success "🎉 所有測試都通過了！"
    print_success "🎉 All tests passed!"
    print_info "安裝腳本已準備好供使用"
    print_info "Setup scripts are ready for use"
    exit 0
else
    print_error "❌ 有 $failed_tests 個測試失敗"
    print_error "❌ $failed_tests tests failed"
    print_info "請檢查並修復失敗的測試"
    print_info "Please check and fix the failed tests"
    exit 1
fi
