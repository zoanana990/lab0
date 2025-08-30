#!/bin/bash

# ================================================================
# macOS C語言開發環境安裝腳本
# macOS C Language Development Environment Setup Script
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
    echo -e "${GREEN}[OK]${NC} $1"
}

print_warning() {
    echo -e "${YELLOW}[WARNING]${NC} $1"
}

print_error() {
    echo -e "${RED}[ERROR]${NC} $1"
}

echo
echo "========================================"
echo "  C語言開發環境安裝 (macOS)"
echo "  C Development Environment Setup"
echo "========================================"
echo

# 檢查系統版本
print_info "檢查 macOS 版本..."
print_info "Checking macOS version..."
sw_vers
echo

# 檢查是否有管理員權限
if [[ $EUID -eq 0 ]]; then
    print_warning "請不要使用 sudo 執行此腳本"
    print_warning "Please do not run this script with sudo"
    echo "正確用法 (Correct usage): ./setup_macos.sh"
    exit 1
fi

# 1. 安裝 Command Line Tools
echo "[1/6] 檢查 Xcode Command Line Tools..."
echo "[1/6] Checking Xcode Command Line Tools..."

if xcode-select -p >/dev/null 2>&1; then
    print_success "Xcode Command Line Tools 已安裝"
    print_success "Xcode Command Line Tools already installed"
else
    print_info "正在安裝 Xcode Command Line Tools..."
    print_info "Installing Xcode Command Line Tools..."
    xcode-select --install
    
    echo "請在彈出的對話框中點擊 '安裝'，然後按 Enter 繼續..."
    echo "Please click 'Install' in the popup dialog, then press Enter to continue..."
    read -p ""
    
    # 等待安裝完成
    while ! xcode-select -p >/dev/null 2>&1; do
        print_info "等待 Xcode Command Line Tools 安裝完成..."
        print_info "Waiting for Xcode Command Line Tools installation..."
        sleep 5
    done
    print_success "Xcode Command Line Tools 安裝完成"
    print_success "Xcode Command Line Tools installation completed"
fi

echo

# 2. 檢查並安裝 Homebrew
echo "[2/6] 檢查 Homebrew..."
echo "[2/6] Checking Homebrew..."

if command -v brew >/dev/null 2>&1; then
    print_success "Homebrew 已安裝"
    print_success "Homebrew already installed"
    
    print_info "更新 Homebrew..."
    print_info "Updating Homebrew..."
    brew update
else
    print_info "正在安裝 Homebrew..."
    print_info "Installing Homebrew..."
    /bin/bash -c "$(curl -fsSL https://raw.githubusercontent.com/Homebrew/install/HEAD/install.sh)"
    
    if [[ $? -eq 0 ]]; then
        print_success "Homebrew 安裝成功"
        print_success "Homebrew installed successfully"
        
        # 添加 Homebrew 到 PATH
        if [[ -f "/opt/homebrew/bin/brew" ]]; then
            # Apple Silicon Mac
            echo 'eval "$(/opt/homebrew/bin/brew shellenv)"' >> ~/.zprofile
            eval "$(/opt/homebrew/bin/brew shellenv)"
        elif [[ -f "/usr/local/bin/brew" ]]; then
            # Intel Mac
            echo 'eval "$(/usr/local/bin/brew shellenv)"' >> ~/.zprofile
            eval "$(/usr/local/bin/brew shellenv)"
        fi
    else
        print_error "Homebrew 安裝失敗"
        print_error "Homebrew installation failed"
        exit 1
    fi
fi

echo

# 3. 安裝 GCC
echo "[3/6] 安裝 GCC 編譯器..."
echo "[3/6] Installing GCC compiler..."

if command -v gcc >/dev/null 2>&1; then
    print_success "GCC 已安裝"
    print_success "GCC already installed"
    gcc --version | head -n 1
else
    print_info "正在安裝 GCC..."
    print_info "Installing GCC..."
    brew install gcc
    
    if [[ $? -eq 0 ]]; then
        print_success "GCC 安裝成功"
        print_success "GCC installed successfully"
    else
        print_warning "GCC 安裝失敗，將使用系統預設的 clang"
        print_warning "GCC installation failed, will use system default clang"
    fi
fi

echo

# 4. 安裝 Git
echo "[4/6] 檢查 Git..."
echo "[4/6] Checking Git..."

if command -v git >/dev/null 2>&1; then
    print_success "Git 已安裝"
    print_success "Git already installed"
    git --version
else
    print_info "正在安裝 Git..."
    print_info "Installing Git..."
    brew install git
    
    if [[ $? -eq 0 ]]; then
        print_success "Git 安裝成功"
        print_success "Git installed successfully"
    else
        print_error "Git 安裝失敗"
        print_error "Git installation failed"
    fi
fi

echo

# 5. 安裝 Visual Studio Code
echo "[5/6] 檢查 Visual Studio Code..."
echo "[5/6] Checking Visual Studio Code..."

if command -v code >/dev/null 2>&1; then
    print_success "Visual Studio Code 已安裝"
    print_success "Visual Studio Code already installed"
else
    print_info "正在安裝 Visual Studio Code..."
    print_info "Installing Visual Studio Code..."
    brew install --cask visual-studio-code
    
    if [[ $? -eq 0 ]]; then
        print_success "Visual Studio Code 安裝成功"
        print_success "Visual Studio Code installed successfully"
        
        # 安裝 VS Code C/C++ 擴充套件
        print_info "正在安裝 VS Code C/C++ 擴充套件..."
        print_info "Installing VS Code C/C++ extensions..."
        code --install-extension ms-vscode.cpptools
        code --install-extension ms-vscode.cpptools-extension-pack
        print_success "VS Code 擴充套件安裝完成"
        print_success "VS Code extensions installed"
    else
        print_warning "Visual Studio Code 安裝失敗"
        print_warning "Visual Studio Code installation failed"
    fi
fi

echo

# 6. 安裝其他實用工具
echo "[6/6] 安裝其他開發工具..."
echo "[6/6] Installing other development tools..."

# 安裝 GDB (除錯器)
print_info "安裝 GDB 除錯器..."
print_info "Installing GDB debugger..."
brew install gdb

# 安裝 Valgrind (記憶體檢查工具，僅適用於 Intel Mac)
if [[ $(uname -m) == "x86_64" ]]; then
    print_info "安裝 Valgrind (記憶體檢查工具)..."
    print_info "Installing Valgrind (memory checking tool)..."
    brew install valgrind
else
    print_warning "Apple Silicon Mac 暫不支援 Valgrind"
    print_warning "Valgrind is not supported on Apple Silicon Macs"
fi

echo

# 驗證安裝
echo "========================================"
echo "   安裝驗證 (Installation Verification)"
echo "========================================"
echo

print_info "檢查 C 編譯器..."
print_info "Checking C compiler..."
if command -v gcc >/dev/null 2>&1; then
    print_success "GCC 可用"
    print_success "GCC is available"
    gcc --version | head -n 1
elif command -v clang >/dev/null 2>&1; then
    print_success "Clang 可用 (系統預設)"
    print_success "Clang is available (system default)"
    clang --version | head -n 1
else
    print_error "找不到 C 編譯器"
    print_error "C compiler not found"
fi

echo

print_info "檢查 Git..."
print_info "Checking Git..."
if command -v git >/dev/null 2>&1; then
    print_success "Git 可用"
    print_success "Git is available"
    git --version
else
    print_warning "Git 不可用"
    print_warning "Git not available"
fi

echo

print_info "檢查 Visual Studio Code..."
print_info "Checking Visual Studio Code..."
if command -v code >/dev/null 2>&1; then
    print_success "Visual Studio Code 可用"
    print_success "Visual Studio Code is available"
    code --version | head -n 1
else
    print_warning "Visual Studio Code 不可用"
    print_warning "Visual Studio Code not available"
fi

echo

# 建立測試程式
echo "========================================"
echo "   建立測試程式 (Create Test Program)"
echo "========================================"
echo

print_info "建立測試程式 test_hello.c..."
print_info "Creating test program test_hello.c..."

cat > test_hello.c << 'EOF'
#include <stdio.h>

int main() {
    printf("Hello, World!\n");
    printf("C語言開發環境測試成功！\n");
    printf("C development environment test successful!\n");
    return 0;
}
EOF

print_success "測試程式建立完成"
print_success "Test program created"

echo

print_info "嘗試編譯測試程式..."
print_info "Attempting to compile test program..."

# 嘗試使用不同的編譯器
COMPILER=""
if command -v gcc >/dev/null 2>&1; then
    COMPILER="gcc"
elif command -v clang >/dev/null 2>&1; then
    COMPILER="clang"
fi

if [[ -n "$COMPILER" ]]; then
    $COMPILER test_hello.c -o test_hello
    
    if [[ $? -eq 0 ]]; then
        print_success "編譯成功！使用編譯器: $COMPILER"
        print_success "Compilation successful! Using compiler: $COMPILER"
        
        print_info "執行測試程式..."
        print_info "Running test program..."
        ./test_hello
        
        echo
        print_success "C語言開發環境安裝完成！"
        print_success "C development environment setup completed!"
    else
        print_error "編譯失敗"
        print_error "Compilation failed"
    fi
else
    print_error "找不到可用的編譯器"
    print_error "No available compiler found"
fi

# 清理測試檔案
rm -f test_hello.c test_hello

echo

# 使用說明
echo "========================================"
echo "   使用說明 (Usage Instructions)"
echo "========================================"
echo
echo "1. 開啟 Terminal 或 Visual Studio Code"
echo "   Open Terminal or Visual Studio Code"
echo
echo "2. 建立新的 .c 檔案"
echo "   Create a new .c file"
echo
echo "3. 編譯指令："
echo "   Compile command:"
if command -v gcc >/dev/null 2>&1; then
    echo "   gcc filename.c -o filename"
elif command -v clang >/dev/null 2>&1; then
    echo "   clang filename.c -o filename"
fi
echo
echo "4. 執行指令："
echo "   Run command:"
echo "   ./filename"
echo
echo "5. 除錯指令（如果安裝了 GDB）："
echo "   Debug command (if GDB is installed):"
echo "   gdb ./filename"
echo
echo "6. 開始學習第一章：01-print"
echo "   Start learning Chapter 1: 01-print"
echo

print_success "安裝腳本執行完成！"
print_success "Setup script completed!"

# 提示重新載入 shell 設定
echo
print_info "建議重新啟動 Terminal 或執行以下指令來重新載入環境："
print_info "Recommend restarting Terminal or run the following command to reload environment:"
echo "source ~/.zprofile"
