# 程式設計入門學習指南 (Programming Fundamentals Learning Guide)

## 🎯 專案目標 (Project Goals)

這個專案是為完全沒有程式設計經驗的新手設計的完整學習路徑，透過 Python 和 C 兩種程式語言，循序漸進地學習程式設計的核心概念。

This project is designed as a complete learning path for complete beginners to programming, progressively learning core programming concepts through Python and C programming languages.

## 📚 學習路徑 (Learning Path)

### 第一階段：基礎概念 (Foundation Phase)
1. **[01-print](./01-print/)** - 你的第一個程式
2. **[02-variables](./02-variables/)** - 變數與命名
3. **[03-data-types](./03-data-types/)** - 資料型態

### 第二階段：資料結構 (Data Structures Phase)
4. **[04-arrays](./04-arrays/)** - 陣列
5. **[05-functions](./05-functions/)** - 函數

### 第三階段：進階概念 (Advanced Concepts Phase)
6. **[06-structures](./06-structures/)** - 結構
7. **[07-classes](./07-classes/)** - 類別 (Python 專精)
8. **[08-pointers](./08-pointers/)** - 指標 (C 語言專精)

### 第四階段：動態結構 (Dynamic Structures Phase)
9. **[09-linked-lists](./09-linked-lists/)** - 鏈結串列

## 🛠️ 如何使用這個專案 (How to Use This Project)

### 學習步驟 (Learning Steps)

1. **環境設定** - 根據 [README.md](./README.md) 設定 Python 和 C 開發環境
2. **按順序學習** - 從第一章開始，不要跳過任何章節
3. **閱讀理論** - 仔細閱讀每章的 README.md
4. **執行範例** - 運行每章的範例程式碼
5. **完成作業** - 完成每章的 homework.py 和 homework.c
6. **自動測試** - 使用測試腳本檢查作業正確性

### 每章學習流程 (Chapter Learning Flow)

```
📖 閱讀 README.md
    ↓
🔍 查看範例程式碼
    ↓
💻 執行範例程式
    ↓
✏️ 完成作業檔案
    ↓
🧪 執行測試腳本
    ↓
✅ 通過測試後進入下一章
```

## 📁 專案結構 (Project Structure)

```
lab0/
├── README.md                    # 專案總說明
├── LEARNING_GUIDE.md           # 學習指南 (本檔案)
├── .github/workflows/          # GitHub Actions CI/CD
│   └── test.yml               # 自動測試設定
├── 01-print/                   # 第一個程式
│   ├── README.md              # 章節說明
│   ├── example_hello.py       # Python 範例
│   ├── example_hello.c        # C 語言範例
│   ├── homework.py            # Python 作業模板
│   ├── homework.c             # C 語言作業模板
│   ├── test_homework.py       # Python 測試腳本
│   └── test_homework.c        # C 語言測試腳本
├── 02-variables/               # 變數與命名
│   └── (相同結構)
├── ... (其他章節)
└── 09-linked-lists/           # 鏈結串列
    └── (相同結構)
```

## 🎯 學習目標檢核表 (Learning Objectives Checklist)

### 基礎程式設計概念 (Basic Programming Concepts)
- [ ] 理解程式的執行流程
- [ ] 掌握基本語法規則
- [ ] 學會使用開發工具

### Python 程式設計 (Python Programming)
- [ ] 基本資料型態和變數
- [ ] 串列和字典操作
- [ ] 函數定義和呼叫
- [ ] 物件導向程式設計
- [ ] 例外處理

### C 語言程式設計 (C Programming)
- [ ] 變數宣告和型態系統
- [ ] 陣列和指標操作
- [ ] 函數和參數傳遞
- [ ] 結構和記憶體管理
- [ ] 動態記憶體分配

### 進階概念 (Advanced Concepts)
- [ ] 資料結構設計
- [ ] 演算法實作
- [ ] 記憶體管理
- [ ] 程式除錯技巧

## 🧪 測試系統 (Testing System)

### 本地測試 (Local Testing)

每個章節都有對應的測試腳本：

```bash
# Python 測試
cd 01-print
python3 test_homework.py

# C 語言測試
cd 01-print
gcc -o test_homework test_homework.c
./test_homework
```

### 自動化測試 (Automated Testing)

專案使用 GitHub Actions 進行自動化測試：

- **推送程式碼** → 自動執行所有測試
- **Pull Request** → 檢查作業完成度
- **測試報告** → 顯示通過/失敗狀態

## 📊 學習進度追蹤 (Learning Progress Tracking)

### 完成標準 (Completion Criteria)

每章節的完成標準：
- ✅ 閱讀完整章節說明
- ✅ 執行所有範例程式碼
- ✅ 完成作業檔案
- ✅ 通過自動測試 (≥80%)

### 進度記錄 (Progress Record)

| 章節 | 理論學習 | 範例執行 | 作業完成 | 測試通過 | 狀態 |
|------|----------|----------|----------|----------|------|
| 01-print | ⬜ | ⬜ | ⬜ | ⬜ | 待開始 |
| 02-variables | ⬜ | ⬜ | ⬜ | ⬜ | 待開始 |
| 03-data-types | ⬜ | ⬜ | ⬜ | ⬜ | 待開始 |
| 04-arrays | ⬜ | ⬜ | ⬜ | ⬜ | 待開始 |
| 05-functions | ⬜ | ⬜ | ⬜ | ⬜ | 待開始 |
| 06-structures | ⬜ | ⬜ | ⬜ | ⬜ | 待開始 |
| 07-classes | ⬜ | ⬜ | ⬜ | ⬜ | 待開始 |
| 08-pointers | ⬜ | ⬜ | ⬜ | ⬜ | 待開始 |
| 09-linked-lists | ⬜ | ⬜ | ⬜ | ⬜ | 待開始 |

## 🆘 尋求幫助 (Getting Help)

### 常見問題解決 (Troubleshooting)

1. **編譯錯誤** - 檢查語法和標頭檔
2. **執行錯誤** - 檢查邏輯和變數初始化
3. **測試失敗** - 對照範例程式碼和作業要求

### 學習資源 (Learning Resources)

- **官方文件**：[Python.org](https://python.org), [C Reference](https://en.cppreference.com/)
- **線上教學**：各種程式設計教學網站
- **社群支援**：程式設計論壇和社群

## 🎓 完成後的下一步 (Next Steps After Completion)

完成所有章節後，你可以：

1. **深入學習** - 選擇專精的程式語言進行深入學習
2. **實作專案** - 開始自己的程式設計專案
3. **學習框架** - 學習 Web 開發、資料科學等專門領域
4. **參與開源** - 貢獻開源專案，累積經驗

## 📝 學習筆記模板 (Learning Notes Template)

建議為每章建立學習筆記：

```markdown
# 第X章學習筆記

## 重要概念
- 概念1：說明
- 概念2：說明

## 程式碼範例
```python
# 重要的程式碼片段
```

## 常見錯誤
- 錯誤1：原因和解決方法
- 錯誤2：原因和解決方法

## 心得感想
- 學習難點
- 有趣發現
- 實際應用想法
```

---

**祝你學習愉快！記住，程式設計是一個需要實作練習的技能，多動手寫程式是最好的學習方式。** 🚀

**Happy learning! Remember, programming is a skill that requires hands-on practice. Writing code is the best way to learn.** 🚀
