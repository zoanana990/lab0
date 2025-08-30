# 第一章：你的第一個程式 - 印出文字 (Chapter 1: Your First Program - Print)

## 學習目標 (Learning Objectives)

- 了解什麼是程式設計
- 學會寫第一個 C 程式
- 理解程式的執行流程
- 學會使用 `printf` 函數輸出文字
- 掌握基本和進階的格式化輸出

## 什麼是程式設計？ (What is Programming?)

程式設計就是告訴電腦要做什麼事情的過程。我們用特定的語言（程式語言）來寫指令，電腦就會按照這些指令執行。

## C 語言的第一個程式 (First C Program)

### Hello World in C

```c
#include <stdio.h>

int main() {
    printf("Hello, World!\n");
    return 0;
}
```

### 如何執行 (How to Run)

1. 將程式碼儲存為 `hello.c`
2. 編譯程式：`gcc hello.c -o hello`
3. 執行程式：`./hello`
4. 你會看到輸出：`Hello, World!`

### C 語言 Printf 函數詳解

`printf()` 是 C 語言的標準輸出函數：

```c
#include <stdio.h>

int main() {
    // 印出文字
    printf("這是一段文字\n");
    
    // 印出數字
    printf("數字：%d\n", 42);
    
    // 印出浮點數
    printf("浮點數：%.2f\n", 3.14159);
    
    // 印出字串
    printf("字串：%s\n", "Hello");
    
    return 0;
}
```

### 格式化字串 (Format Specifiers)

- `%d` - 整數 (integer)
- `%f` - 浮點數 (floating point)
- `%s` - 字串 (string)
- `%c` - 字元 (character)
- `\n` - 換行符號 (newline)

## 作業說明 (Homework Instructions)

本章節共有8個作業，每個作業都是獨立的 `.c` 檔案，一個檔案一個題目：

### 📝 作業列表 (Homework List)

1. **hello_world.c** - Hello World (1分)
   - 印出經典的 "Hello, World!" 訊息

2. **print_number.c** - 印出數字 (1分)
   - 學習使用 %d 格式說明符印出整數

3. **print_float.c** - 印出浮點數 (1分)
   - 學習使用 %f 格式說明符印出浮點數

4. **print_string.c** - 印出字串 (1分)
   - 學習使用 %s 格式說明符印出字串

5. **print_sum.c** - 印出加法 (1分)
   - 學習多參數函數和運算輸出

6. **multiline_output.c** - 多行輸出 (1分)
   - 學習使用 \n 換行符號

7. **product_info.c** - 產品資訊 (1分)
   - 學習複雜的格式化輸出

8. **ascii_art.c** - ASCII藝術 (1分)
   - 學習創作簡單的ASCII圖案

**總分：8分**

## 執行方式 (How to Run)

### 方法1：個別執行各作業
```bash
# 編譯並執行作業1
gcc hello_world.c -o hello_world
./hello_world

# 編譯並執行作業2
gcc print_number.c -o print_number
./print_number

# 其他作業以此類推...
```

### 方法2：使用評分系統
```bash
cd ../grade
python3 test_chapter.py 1 hello_world.c
python3 test_chapter.py 1 print_number.c
python3 test_chapter.py 1 print_float.c
# 其他檔案以此類推...
```

## 範例輸出 (Example Output)

### 作業1 - Hello World：
```
Hello, World!
```

### 作業2 - 印出數字：
```
The number is 42
The number is 100
```

### 作業3 - 印出浮點數：
```
The float is 3.14
The float is 2.71
```

### 作業4 - 印出字串：
```
The string is: Hello
The string is: World
```

### 作業5 - 印出加法：
```
5 + 3 = 8
10 + 20 = 30
```

### 作業6 - 多行輸出：
```
Programming is fun!
C language is powerful!
Keep learning!
```

### 作業7 - 產品資訊：
```
Product: Laptop
Quantity: 5
Price: 999.99 USD

Product: Mouse
Quantity: 10
Price: 25.50 USD
```

### 作業8 - ASCII藝術：
```
  *
 ***
*****
 ***
  *
```

## 學習進程 (Learning Progress)

每個作業都建立在前一個的基礎上：

1. **基礎輸出** → 學習最簡單的printf
2. **格式化數字** → 理解%d的使用
3. **格式化浮點數** → 理解%f和精確度控制
4. **格式化字串** → 理解%s的使用
5. **多參數輸出** → 學習複雜的格式化
6. **多行控制** → 掌握\n的重要性
7. **實際應用** → 結合多種格式說明符
8. **創意輸出** → 培養對格式的精確控制

## 除錯技巧 (Debugging Tips)

### 常見錯誤 (Common Errors)

1. **忘記分號**：
   ```c
   printf("Hello")  // 錯誤：缺少分號
   printf("Hello"); // 正確
   ```

2. **忘記標頭檔**：
   ```c
   // 錯誤：缺少 #include <stdio.h>
   int main() {
       printf("Hello");
       return 0;
   }
   ```

3. **格式說明符錯誤**：
   ```c
   printf("%s", 42);     // 錯誤：數字用了%s
   printf("%d", 42);     // 正確
   ```

4. **引號不匹配**：
   ```c
   printf("Hello);       // 錯誤：缺少結尾引號
   printf("Hello");      // 正確
   ```

### 除錯步驟 (Debugging Steps)

1. 仔細閱讀錯誤訊息
2. 檢查語法是否正確
3. 確認檔案名稱和路徑
4. 逐行檢查程式碼
5. 使用評分系統來驗證輸出格式

## 學習重點總結 (Key Learning Points)

完成這章的學習後，你將掌握：
- ✅ C語言程式的基本結構
- ✅ printf函數的基本用法
- ✅ 不同格式說明符的使用 (%d, %f, %s)
- ✅ 多參數函數的呼叫
- ✅ 換行符號和特殊字元
- ✅ 複雜格式化輸出的技巧
- ✅ ASCII藝術的創作基礎

## 下一步 (Next Steps)

下一章我們將學習**變數與命名**，讓程式能夠儲存和處理資料！