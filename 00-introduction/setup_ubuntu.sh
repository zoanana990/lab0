#!/bin/bash

# ================================================================
# Ubuntu/Debian C語言開發環境安裝腳本
# Ubuntu/Debian C Language Development Environment Setup Script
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
echo "  C語言開發環境安裝 (Ubuntu/Debian)"
echo "  C Development Environment Setup"
echo "========================================"
echo

# 檢查是否為 Ubuntu/Debian 系統
if ! command -v apt >/dev/null 2>&1; then
    print_error "此腳本僅適用於 Ubuntu/Debian 系統"
    print_error "This script is only for Ubuntu/Debian systems"
    exit 1
fi

# 檢查系統版本
print_info "檢查系統版本..."
print_info "Checking system version..."
if command -v lsb_release >/dev/null 2>&1; then
    lsb_release -a
else
    cat /etc/os-release
fi
echo

# 檢查是否有 sudo 權限
if ! sudo -n true 2>/dev/null; then
    print_info "需要 sudo 權限來安裝套件"
    print_info "Sudo permission required to install packages"
    echo "請輸入密碼 (Please enter password):"
    sudo -v
fi

# 1. 更新套件列表
echo "[1/7] 更新套件列表..."
echo "[1/7] Updating package list..."
print_info "執行 apt update..."
print_info "Running apt update..."

sudo apt update
if [[ $? -eq 0 ]]; then
    print_success "套件列表更新成功"
    print_success "Package list updated successfully"
else
    print_error "套件列表更新失敗"
    print_error "Package list update failed"
    exit 1
fi

echo

# 2. 安裝基本建置工具
echo "[2/7] 安裝基本建置工具..."
echo "[2/7] Installing essential build tools..."

print_info "安裝 build-essential..."
print_info "Installing build-essential..."
sudo apt install -y build-essential

if [[ $? -eq 0 ]]; then
    print_success "build-essential 安裝成功"
    print_success "build-essential installed successfully"
else
    print_error "build-essential 安裝失敗"
    print_error "build-essential installation failed"
    exit 1
fi

echo

# 3. 安裝 GCC 和相關工具
echo "[3/7] 安裝 GCC 編譯器和開發工具..."
echo "[3/7] Installing GCC compiler and development tools..."

PACKAGES=(
    "gcc"
    "g++"
    "gdb"
    "make"
    "cmake"
    "libc6-dev"
    "manpages-dev"
)

for package in "${PACKAGES[@]}"; do
    print_info "安裝 $package..."
    print_info "Installing $package..."
    sudo apt install -y "$package"
    
    if [[ $? -eq 0 ]]; then
        print_success "$package 安裝成功"
        print_success "$package installed successfully"
    else
        print_warning "$package 安裝失敗"
        print_warning "$package installation failed"
    fi
done

echo

# 4. 安裝 Git
echo "[4/7] 安裝 Git..."
echo "[4/7] Installing Git..."

if command -v git >/dev/null 2>&1; then
    print_success "Git 已安裝"
    print_success "Git already installed"
    git --version
else
    print_info "正在安裝 Git..."
    print_info "Installing Git..."
    sudo apt install -y git
    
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
echo "[5/7] 安裝 Visual Studio Code..."
echo "[5/7] Installing Visual Studio Code..."

if command -v code >/dev/null 2>&1; then
    print_success "Visual Studio Code 已安裝"
    print_success "Visual Studio Code already installed"
else
    print_info "添加 Microsoft GPG key 和 repository..."
    print_info "Adding Microsoft GPG key and repository..."
    
    # 安裝必要的套件
    sudo apt install -y wget gpg
    
    # 下載並安裝 Microsoft GPG key
    wget -qO- https://packages.microsoft.com/keys/microsoft.asc | gpg --dearmor > packages.microsoft.gpg
    sudo install -o root -g root -m 644 packages.microsoft.gpg /etc/apt/trusted.gpg.d/
    
    # 添加 VS Code repository
    sudo sh -c 'echo "deb [arch=amd64,arm64,armhf signed-by=/etc/apt/trusted.gpg.d/packages.microsoft.gpg] https://packages.microsoft.com/repos/code stable main" > /etc/apt/sources.list.d/vscode.list'
    
    # 更新套件列表並安裝 VS Code
    sudo apt update
    sudo apt install -y code
    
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
        print_warning "Visual Studio Code 安裝失敗，嘗試 Snap 安裝..."
        print_warning "Visual Studio Code installation failed, trying Snap installation..."
        
        if command -v snap >/dev/null 2>&1; then
            sudo snap install code --classic
            if [[ $? -eq 0 ]]; then
                print_success "Visual Studio Code (Snap) 安裝成功"
                print_success "Visual Studio Code (Snap) installed successfully"
            else
                print_error "Visual Studio Code 安裝失敗"
                print_error "Visual Studio Code installation failed"
            fi
        else
            print_error "無法安裝 Visual Studio Code"
            print_error "Unable to install Visual Studio Code"
        fi
    fi
    
    # 清理暫存檔案
    rm -f packages.microsoft.gpg
fi

echo

# 6. 安裝其他實用工具
echo "[6/7] 安裝其他開發工具..."
echo "[6/7] Installing other development tools..."

OTHER_TOOLS=(
    "valgrind"      # 記憶體檢查工具
    "cppcheck"      # 靜態程式碼分析
    "clang-format"  # 程式碼格式化
    "tree"          # 目錄樹顯示
    "curl"          # 網路工具
    "wget"          # 下載工具
)

for tool in "${OTHER_TOOLS[@]}"; do
    print_info "安裝 $tool..."
    print_info "Installing $tool..."
    sudo apt install -y "$tool"
    
    if [[ $? -eq 0 ]]; then
        print_success "$tool 安裝成功"
        print_success "$tool installed successfully"
    else
        print_warning "$tool 安裝失敗"
        print_warning "$tool installation failed"
    fi
done

echo

# 7. 設定開發環境
echo "[7/7] 設定開發環境..."
echo "[7/7] Setting up development environment..."

# 建立常用的開發目錄
print_info "建立開發目錄..."
print_info "Creating development directories..."
mkdir -p ~/Development/C_Projects
mkdir -p ~/Development/Scripts

# 設定 Git（如果尚未設定）
if ! git config --global user.name >/dev/null 2>&1; then
    print_info "設定 Git 使用者資訊..."
    print_info "Setting up Git user information..."
    echo "請輸入你的 Git 使用者名稱 (Enter your Git username):"
    read -r git_username
    echo "請輸入你的 Git 電子郵件 (Enter your Git email):"
    read -r git_email
    
    git config --global user.name "$git_username"
    git config --global user.email "$git_email"
    print_success "Git 使用者資訊設定完成"
    print_success "Git user information configured"
fi

echo

# 驗證安裝
echo "========================================"
echo "   安裝驗證 (Installation Verification)"
echo "========================================"
echo

print_info "檢查 GCC 編譯器..."
print_info "Checking GCC compiler..."
if command -v gcc >/dev/null 2>&1; then
    print_success "GCC 可用"
    print_success "GCC is available"
    gcc --version | head -n 1
else
    print_error "GCC 不可用"
    print_error "GCC not available"
fi

echo

print_info "檢查 GDB 除錯器..."
print_info "Checking GDB debugger..."
if command -v gdb >/dev/null 2>&1; then
    print_success "GDB 可用"
    print_success "GDB is available"
    gdb --version | head -n 1
else
    print_warning "GDB 不可用"
    print_warning "GDB not available"
fi

echo

print_info "檢查 Make..."
print_info "Checking Make..."
if command -v make >/dev/null 2>&1; then
    print_success "Make 可用"
    print_success "Make is available"
    make --version | head -n 1
else
    print_warning "Make 不可用"
    print_warning "Make not available"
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
#include <stdlib.h>

int main() {
    printf("Hello, World!\n");
    printf("C語言開發環境測試成功！\n");
    printf("C development environment test successful!\n");
    
    // 測試一些基本功能
    int x = 42;
    float y = 3.14f;
    char str[] = "Ubuntu C Development";
    
    printf("整數測試: %d\n", x);
    printf("浮點數測試: %.2f\n", y);
    printf("字串測試: %s\n", str);
    
    return 0;
}
EOF

print_success "測試程式建立完成"
print_success "Test program created"

echo

print_info "嘗試編譯測試程式..."
print_info "Attempting to compile test program..."

gcc test_hello.c -o test_hello

if [[ $? -eq 0 ]]; then
    print_success "編譯成功！"
    print_success "Compilation successful!"
    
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
echo "   gcc filename.c -o filename"
echo
echo "4. 執行指令："
echo "   Run command:"
echo "   ./filename"
echo
echo "5. 除錯指令："
echo "   Debug command:"
echo "   gdb ./filename"
echo
echo "6. 記憶體檢查（使用 Valgrind）："
echo "   Memory check (using Valgrind):"
echo "   valgrind ./filename"
echo
echo "7. 開始學習第一章：01-print"
echo "   Start learning Chapter 1: 01-print"
echo

# 顯示已安裝的工具摘要
echo "========================================"
echo "   已安裝工具摘要 (Installed Tools Summary)"
echo "========================================"
echo
echo "✓ GCC 編譯器 (GCC Compiler)"
echo "✓ GDB 除錯器 (GDB Debugger)"  
echo "✓ Make 建置工具 (Make Build Tool)"
echo "✓ Git 版本控制 (Git Version Control)"
echo "✓ Visual Studio Code 編輯器 (VS Code Editor)"
echo "✓ Valgrind 記憶體檢查工具 (Memory Checker)"
echo "✓ 其他開發工具 (Other Development Tools)"
echo

print_success "安裝腳本執行完成！"
print_success "Setup script completed!"
print_info "你現在可以開始 C 語言程式設計了！"
print_info "You can now start C programming!"
