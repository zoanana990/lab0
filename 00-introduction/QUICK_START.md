# 快速開始指南 (Quick Start Guide)

## 🚀 一鍵環境安裝 (One-Click Environment Setup)

根據你的作業系統，選擇對應的安裝腳本：

### Windows 系統
1. 以**管理員身份**開啟命令提示字元 (Command Prompt)
2. 執行安裝腳本：
```cmd
setup_windows.bat
```

### macOS 系統
1. 開啟 Terminal
2. 執行安裝腳本：
```bash
./setup_macos.sh
```

### Ubuntu/Linux 系統
1. 開啟 Terminal
2. 執行安裝腳本：
```bash
./setup_ubuntu.sh
```

## ⚡ 快速測試 (Quick Test)

安裝完成後，測試你的開發環境：

### 1. 創建第一個程式
```c
// 創建檔案：hello.c
#include <stdio.h>

int main() {
    printf("Hello, World!\n");
    return 0;
}
```

### 2. 編譯程式
```bash
# Linux/macOS
gcc hello.c -o hello

# Windows
gcc hello.c -o hello.exe
```

### 3. 執行程式
```bash
# Linux/macOS
./hello

# Windows
hello.exe
```

### 4. 預期輸出
```
Hello, World!
```

## 🛠️ 安裝的工具清單 (Installed Tools List)

所有腳本都會自動安裝以下工具：

- ✅ **GCC 編譯器** - 編譯 C 程式
- ✅ **Git** - 版本控制系統
- ✅ **Visual Studio Code** - 程式碼編輯器
- ✅ **GDB 除錯器** - 程式除錯工具
- ✅ **C/C++ 擴充套件** - VS Code 的 C 語言支援

### 額外工具（依作業系統而異）
- **Windows**: Chocolatey, MinGW-w64
- **macOS**: Homebrew, Xcode Command Line Tools
- **Ubuntu**: Build-essential, Valgrind, Make, CMake

## 🎯 接下來的步驟 (Next Steps)

1. **閱讀第0章完整說明** - 詳細了解 C 語言基礎
2. **測試範例程式** - 執行 `hello_world_example.c`
3. **開始第1章學習** - 前往 `01-print/` 目錄開始實作

## 🔧 常見問題 (Troubleshooting)

### 編譯器找不到
**問題**: `gcc: command not found`

**解決方法**:
- **Windows**: 重新執行安裝腳本，確保以管理員身份執行
- **macOS**: 安裝 Xcode Command Line Tools: `xcode-select --install`
- **Ubuntu**: 安裝 build-essential: `sudo apt install build-essential`

### Visual Studio Code 無法開啟
**問題**: `code: command not found`

**解決方法**:
- 重新啟動終端機
- 手動將 VS Code 加入 PATH 環境變數
- 或直接從應用程式選單開啟 VS Code

### 權限錯誤
**問題**: Permission denied

**解決方法**:
- **Windows**: 以管理員身份執行
- **macOS/Linux**: 使用 `chmod +x script_name.sh` 給予執行權限

## 📚 學習資源 (Learning Resources)

- **第0章**: C語言基礎知識和環境設定
- **第1章**: 你的第一個程式 - 印出文字
- **評分系統**: `grade/` 目錄中的自動評分工具

## 💡 提示 (Tips)

1. **使用 VS Code**: 安裝完成後，VS Code 是最推薦的編輯器
2. **啟用自動儲存**: 在 VS Code 中啟用自動儲存功能
3. **學會快捷鍵**: `Ctrl+` (放大字體), `Ctrl+Shift+` (開啟終端機)
4. **善用除錯工具**: 學會使用 GDB 來找出程式錯誤

開始你的 C 語言學習之旅吧！🎉
