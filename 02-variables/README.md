# 第二章：變數與命名 (Chapter 2: Variables and Naming)

## 學習目標 (Learning Objectives)

- 理解變數的概念和作用
- 學會宣告和初始化變數
- 掌握不同資料型態的使用
- 學會變數的基本運算
- 了解函數參數和返回值
- 認識指標的基本概念

## 什麼是變數？ (What are Variables?)

變數就像是程式中的容器，用來儲存資料。每個變數都有：
- **名稱** (Name)：用來識別變數
- **型態** (Type)：決定可以儲存什麼樣的資料
- **值** (Value)：實際儲存的資料

Variables are like containers in programs that store data. Each variable has:
- **Name**: Used to identify the variable
- **Type**: Determines what kind of data can be stored
- **Value**: The actual data stored

## C 語言的變數宣告 (Variable Declaration in C)

### 基本語法 (Basic Syntax)
```c
資料型態 變數名稱;           // 宣告
資料型態 變數名稱 = 初始值;  // 宣告並初始化
```

### 常用資料型態 (Common Data Types)
```c
int age = 25;           // 整數
float height = 175.5f;  // 浮點數
char grade = 'A';       // 字元
char name[] = "Alice";  // 字串
```

### 變數命名規則 (Naming Rules)
1. 只能包含字母、數字和底線
2. 不能以數字開頭
3. 不能使用C語言關鍵字
4. 區分大小寫

```c
// 良好的命名範例
int studentAge;
float accountBalance;
char firstName[50];

// 不良的命名範例
int a;          // 太簡短
int 2ndValue;   // 以數字開頭
int int;        // 使用關鍵字
```

## 運算符號 (Operators)

### 算術運算符 (Arithmetic Operators)
```c
int a = 10, b = 3;
int sum = a + b;        // 加法: 13
int diff = a - b;       // 減法: 7
int product = a * b;    // 乘法: 30
int quotient = a / b;   // 除法: 3
int remainder = a % b;  // 餘數: 1
```

### 比較運算符 (Comparison Operators)
```c
int x = 5, y = 3;
int isEqual = (x == y);     // 等於: 0 (false)
int isGreater = (x > y);    // 大於: 1 (true)
int isLess = (x < y);       // 小於: 0 (false)
```

## 作業說明 (Homework Instructions)

本章節分為三個專題，每個專題都有獨立的 `.c` 檔案：

### 📝 專題1：基本運算 (basic_operations.c) - 4分
學習基本的數學運算：
1. **calculateSum(int a, int b)** - 計算兩整數的和 (1分)
2. **calculateRectangleArea(float width, float height)** - 計算矩形面積 (1分)
3. **findMaximum(int a, int b, int c)** - 找出三數中的最大值 (1分)
4. **calculateCircumference(float radius)** - 計算圓周長 (1分)

### 🎯 專題2：型態轉換與計算 (conversions.c) - 4分
學習不同型態間的轉換和實用計算：
1. **celsiusToFahrenheit(float celsius)** - 攝氏轉華氏溫度 (1分)
2. **calculateAverage(float a, float b, float c)** - 計算三數平均值 (1分)
3. **isEven(int num)** - 檢查是否為偶數 (1分)
4. **calculateSimpleInterest(float principal, float rate, float time)** - 計算單利 (1分)

### 🚀 專題3：進階操作 (advanced_operations.c) - 2分
學習指標基礎和字串處理：
1. **swapIntegers(int* a, int* b)** - 交換兩個整數 (1分)
2. **calculateStringLength(const char* str)** - 計算字串長度 (1分)

**總分：10分**

## 執行方式 (How to Run)

### 方法1：個別執行各專題
```bash
# 編譯並執行專題1
gcc basic_operations.c -o basic_operations
./basic_operations

# 編譯並執行專題2
gcc conversions.c -o conversions
./conversions

# 編譯並執行專題3
gcc advanced_operations.c -o advanced_operations
./advanced_operations
```

### 方法2：使用評分系統
```bash
cd ../grade
python3 test_chapter.py 2 basic_operations.c
python3 test_chapter.py 2 conversions.c
python3 test_chapter.py 2 advanced_operations.c
```

## 範例輸出 (Example Output)

### 專題1 範例輸出：
```
calculateSum(5, 3) = 8
calculateRectangleArea(4.0, 5.0) = 20.00
findMaximum(5, 3, 8) = 8
calculateCircumference(2.0) = 12.57
```

### 專題2 範例輸出：
```
celsiusToFahrenheit(0.0) = 32.00
calculateAverage(10.0, 20.0, 30.0) = 20.00
isEven(4) = 1
isEven(5) = 0
calculateSimpleInterest(1000.0, 5.0, 2.0) = 100.00
```

### 專題3 範例輸出：
```
交換前: x = 5, y = 3
交換後: x = 3, y = 5
字串 "Hello" 的長度: 5
空字串的長度: 0
```

## 重要公式 (Important Formulas)

### 幾何公式：
- 矩形面積 = 寬度 × 高度
- 圓周長 = 2 × π × 半徑 (π ≈ 3.14159)

### 溫度轉換：
- 華氏溫度 = 攝氏溫度 × 9/5 + 32

### 利息計算：
- 單利 = 本金 × 利率 × 時間 ÷ 100

## 除錯技巧 (Debugging Tips)

### 常見錯誤 (Common Errors)

1. **型態不匹配**：
   ```c
   int a = 5;
   float b = 3.14;
   int result = a + b;  // 可能會有精度損失
   ```

2. **除以零**：
   ```c
   int a = 5, b = 0;
   int result = a / b;  // 錯誤！
   ```

3. **指標使用錯誤**：
   ```c
   int x = 5;
   swapIntegers(x, y);     // 錯誤：應該傳遞地址
   swapIntegers(&x, &y);   // 正確
   ```

### 除錯步驟 (Debugging Steps)

1. 檢查變數型態是否正確
2. 確認運算符號的使用
3. 驗證函數參數和返回值
4. 使用printf輸出中間結果
5. 注意浮點數的精確度問題

## 學習重點總結 (Key Learning Points)

完成這章的學習後，你將掌握：
- ✅ 變數的宣告和初始化
- ✅ 基本數學運算的實作
- ✅ 不同資料型態間的轉換
- ✅ 函數參數的傳遞方式
- ✅ 指標的基本概念
- ✅ 字串處理的基礎技巧

## 下一步 (Next Steps)

下一章我們將學習**資料型態**，深入了解不同型態的特性和使用方法！