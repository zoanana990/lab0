# 第零章：C語言環境建置與基礎知識 (Chapter 0: C Language Environment Setup and Basics)

## 學習目標 (Learning Objectives)

- 了解什麼是C語言
- 學會建置C語言開發環境
- 理解C程式的基本結構
- 學會編譯和執行C程式
- 掌握基本的開發工具使用

## 什麼是C語言？ (What is C Language?)

C語言是一種通用的程式設計語言，由Dennis Ritchie在1972年於貝爾實驗室開發。它具有以下特點：

- **高效能** (High Performance)：編譯後的程式執行速度快
- **可移植性** (Portability)：可以在不同的作業系統上執行
- **靈活性** (Flexibility)：提供低階記憶體操作能力
- **廣泛應用** (Wide Usage)：作業系統、嵌入式系統、遊戲開發等

## C程式的基本結構 (Basic Structure of C Programs)

### 最簡單的C程式

```c
#include <stdio.h>

int main() {
    printf("Hello, World!\n");
    return 0;
}
```

### 程式結構解析
#### 1. 前處理器指令 (Preprocessor Directives)
```c
#include <stdio.h>
```
- `#include`：包含標頭檔案
- `<stdio.h>`：標準輸入輸出函數庫
- 提供 `printf`, `scanf` 等函數

#### 2. 主函數 (Main Function)
```c
int main() {
    // 程式碼
    return 0;
}
```
- `int main()`：程式的進入點
- `return 0`：表示程式正常結束
- 所有C程式都必須有main函數

#### 3. 函數體 (Function Body)
```c
{
    printf("Hello, World!\n");  // 函數呼叫
    return 0;                   // 返回值
}
```
- 用大括號 `{}` 包圍
- 每個陳述句以分號 `;` 結尾

## 常用標頭檔案 (Common Header Files)

```c
#include <stdio.h>    // 標準輸入輸出
#include <stdlib.h>   // 標準函數庫
#include <string.h>   // 字串處理
#include <math.h>     // 數學函數
#include <limits.h>   // 型態限制常數
#include <float.h>    // 浮點數限制常數
```

## 編譯和執行 (Compilation and Execution)

### 1. 使用GCC編譯器

#### 基本編譯
```bash
# 編譯hello.c，產生執行檔hello
gcc hello.c -o hello

# 執行程式
./hello                # Linux/macOS
hello.exe              # Windows
```

#### 編譯選項
```bash
# 顯示所有警告
gcc -Wall hello.c -o hello

# 除錯模式
gcc -g hello.c -o hello

# 優化編譯
gcc -O2 hello.c -o hello

# 連結數學函數庫
gcc hello.c -o hello -lm
```

### 2. 編譯流程

```
原始碼(.c) → 前處理器 → 編譯器 → 組譯器 → 連結器 → 執行檔
hello.c   →    .i    →   .s    →   .o   →        → hello
```

### 3. 分步編譯
```bash
# 只進行前處理
gcc -E hello.c -o hello.i

# 編譯成組合語言
gcc -S hello.c -o hello.s

# 編譯成目標檔案
gcc -c hello.c -o hello.o

# 連結成執行檔
gcc hello.o -o hello
```

## 開發工具推薦 (Recommended Development Tools)

### 文字編輯器 (Text Editors)
- **Visual Studio Code**：免費，功能強大，支援多種擴充套件
- **Sublime Text**：輕量快速
- **Atom**：開源，可高度自訂
- **Vim/Emacs**：傳統編輯器，功能強大

### 整合開發環境 (IDEs)
- **Code::Blocks**：免費，跨平台
- **Dev-C++**：Windows平台，適合初學者
- **CLion**：JetBrains出品，功能完整（付費）
- **Eclipse CDT**：免費，功能豐富

### 編譯器 (Compilers)
- **GCC**：GNU Compiler Collection，免費開源
- **Clang**：LLVM項目，現代化編譯器
- **MSVC**：Microsoft Visual C++，Windows專用

## 常見錯誤和解決方法 (Common Errors and Solutions)

### 1. 編譯錯誤 (Compilation Errors)

#### 忘記分號
```c
// 錯誤
printf("Hello")
return 0;

// 正確
printf("Hello");
return 0;
```

#### 忘記標頭檔案
```c
// 錯誤：找不到printf函數
int main() {
    printf("Hello");
    return 0;
}

// 正確
#include <stdio.h>
int main() {
    printf("Hello");
    return 0;
}
```

#### 括號不匹配
```c
// 錯誤
int main() {
    printf("Hello");
    return 0;
// 缺少右大括號

// 正確
int main() {
    printf("Hello");
    return 0;
}
```

### 2. 執行時錯誤 (Runtime Errors)
- **Segmentation Fault**：記憶體存取錯誤
- **無限迴圈**：程式無法結束
- **除以零**：數學運算錯誤

### 3. 邏輯錯誤 (Logic Errors)
- 程式能執行但結果不正確
- 需要仔細檢查演算法邏輯

## 除錯技巧 (Debugging Techniques)

### 1. 使用printf除錯
```c
#include <stdio.h>

int main() {
    int x = 5;
    printf("Debug: x = %d\n", x);  // 印出變數值
    
    // 其他程式碼
    
    return 0;
}
```

### 2. 使用GDB除錯器
```bash
# 編譯時加入除錯資訊
gcc -g hello.c -o hello

# 啟動GDB
gdb ./hello

# GDB常用指令
(gdb) run          # 執行程式
(gdb) break main   # 在main設定中斷點
(gdb) step         # 單步執行
(gdb) print x      # 印出變數x的值
(gdb) quit         # 離開GDB
```

## 程式設計風格 (Programming Style)

### 1. 命名規則
```c
// 好的命名
int studentAge;
float accountBalance;
char firstName[50];

// 不好的命名
int a;
float x;
char s[50];
```

### 2. 縮排和格式
```c
// 好的格式
#include <stdio.h>

int main() {
    int x = 5;
    
    if (x > 0) {
        printf("x is positive\n");
    } else {
        printf("x is not positive\n");
    }
    
    return 0;
}
```

### 3. 註解
```c
#include <stdio.h>

/*
 * 程式功能：印出Hello World
 * 作者：學生姓名
 * 日期：2024年
 */
int main() {
    // 印出歡迎訊息
    printf("Hello, World!\n");
    
    return 0;  // 程式正常結束
}
```

## 實作練習 (Practice Exercises)

### 練習1：基本程式結構
創建一個C程式，印出你的姓名和學號。

### 練習2：使用不同標頭檔案
使用 `math.h` 計算圓的面積。

### 練習3：除錯練習
找出並修正以下程式的錯誤：
```c
#include <stdio.h>

int main() {
    printf("Hello, World!")
    return 0
}
```

## 環境安裝 (Environment Setup)

請參考本目錄中的安裝腳本：
- `setup_windows.bat` - Windows系統安裝腳本
- `setup_macos.sh` - macOS系統安裝腳本  
- `setup_ubuntu.sh` - Ubuntu/Linux系統安裝腳本

這些腳本將自動安裝：
- GCC編譯器
- 必要的開發工具
- 文字編輯器（可選）
- 除錯工具

## 學習重點總結 (Key Learning Points)

完成這章的學習後，你將了解：
- ✅ C語言的特點和應用領域
- ✅ C程式的基本結構和語法
- ✅ 如何使用編譯器編譯程式
- ✅ 常見錯誤的識別和解決
- ✅ 基本的除錯技巧
- ✅ 良好的程式設計風格

## 下一步 (Next Steps)

環境建置完成後，就可以開始第一章的學習：**你的第一個程式 - 印出文字**！
