# 程式設計入門教學專案 (Programming Fundamentals Tutorial)

## 專案簡介 (Project Overview)

這個專案是為了幫助完全沒有程式設計經驗的新手，從零開始學習程式設計。我們將透過 C 語言，循序漸進地學習程式設計的核心概念。

This project is designed to help complete beginners learn programming from scratch through C programming language, with a progressive learning approach.

## 學習路徑 (Learning Path)

0. **00-introduction** - C語言環境建置與基礎知識 (Environment Setup & Basics)
1. **01-print** - 第一個程式：印出文字 (Hello World)
2. **02-variables** - 變數與命名 (Variables and Naming)
3. **03-data-types** - 資料型態 (Data Types)
4. **04-control-structures** - 控制結構 (Control Structures)
5. **05-arrays** - 陣列 (Arrays)
6. **06-functions** - 函數 (Functions)
7. **07-structures** - 結構、聯合與列舉 (Structures, Unions, and Enums)
8. **08-bit-manipulation** - 位元操作 (Bit Manipulation)
9. **09-pointers** - 指標 (Pointers)
10. **10-linked-lists** - 鏈結串列 (Linked Lists)

## 🚀 快速開始 (Quick Start)

### 一鍵環境安裝 (One-Click Environment Setup)

**在開始學習之前，請先安裝開發環境！**

根據你的作業系統，執行對應的安裝腳本：

#### Windows 系統
```cmd
# 以管理員身份執行
00-introduction/setup_windows.bat
```

#### macOS 系統  
```bash
./00-introduction/setup_macos.sh
```

#### Ubuntu/Linux 系統
```bash
./00-introduction/setup_ubuntu.sh
```

安裝完成後，請閱讀 `00-introduction/README.md` 了解 C 語言基礎知識。

## 環境設定 (Environment Setup)

1. **安裝 Python 3.8 或以上版本**
   - Windows: 從 [python.org](https://python.org) 下載安裝程式
   - macOS: `brew install python3` 或從官網下載
   - Linux: `sudo apt-get install python3 python3-pip`

2. **驗證安裝**
   ```bash
   python3 --version
   pip3 --version
   ```

### C 語言環境設定

1. **安裝編譯器 (Compiler)**
   - Windows: 安裝 MinGW-w64 或 Visual Studio
   - macOS: 安裝 Xcode Command Line Tools (`xcode-select --install`)
   - Linux: 安裝 GCC (`sudo apt-get install gcc`)

2. **驗證安裝**
   ```bash
   gcc --version
   ```

## 如何使用這個專案 (How to Use This Project)

1. **依序學習各章節** - 每個資料夾代表一個學習主題
2. **閱讀README.md** - 每個章節都有詳細的說明和範例
3. **完成程式設計題目** - 每章節包含多個獨立的C語言程式設計題目
4. **使用自動評分系統** - 使用 `grade/` 資料夾中的評分系統檢查作業正確性

## 專案結構 (Project Structure)

```
lab0/
├── README.md                    # 專案說明
├── LEARNING_GUIDE.md           # 學習指南
├── grade/                      # 統一評分系統
│   ├── test_chapter.py        # 章節評分腳本
│   └── total_grade.py         # 總評分系統
├── 00-introduction/            # 環境建置與基礎知識
│   ├── README.md              # C語言基礎知識
│   ├── QUICK_START.md         # 快速開始指南
│   ├── setup_windows.bat      # Windows安裝腳本
│   ├── setup_macos.sh         # macOS安裝腳本
│   ├── setup_ubuntu.sh        # Ubuntu安裝腳本
│   └── hello_world_example.c  # Hello World範例
├── 01-print/                   # 第一個程式
│   ├── README.md              # 章節說明和範例
│   └── homework.c             # 單一作業檔案
├── 02-variables/               # 變數與命名
├── 03-data-types/              # 資料型態
├── 04-control-structures/      # 控制結構
├── 05-arrays/                  # 陣列
├── 06-functions/               # 函數
├── 07-structures/              # 結構、聯合與列舉
├── 08-bit-manipulation/        # 位元操作
│   ├── README.md              # 詳細說明和理論
│   └── basic_bit_ops.c        # 基本位元操作題目
├── 09-pointers/                # 指標
│   ├── README.md              # 詳細說明和理論
│   ├── basic_pointers.c       # 基本指標操作
│   └── pointer_arithmetic.c   # 指標算術
└── 10-linked-lists/            # 鏈結串列
    ├── README.md              # 詳細說明和理論
    ├── basic_operations.c     # 基本操作
    ├── reverse_list.c         # 反轉鏈結串列
    ├── merge_sorted_lists.c   # 合併有序鏈結串列
    ├── detect_cycle.c         # 檢測環
    └── middle_node.c          # 中間節點問題
```

## 學習建議 (Learning Tips)

- **動手實作** - 程式設計是實作性的技能，一定要親自寫程式
- **循序漸進** - 不要跳過任何章節，每個概念都是後續學習的基礎
- **多練習** - 完成所有練習作業，並嘗試自己的變化
- **問問題** - 遇到問題時，善用搜尋引擎和程式設計社群

## 授權 (License)

本專案採用 MIT 授權條款，歡迎自由使用和分享。
