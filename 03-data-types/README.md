# 第三章：資料型態 (Chapter 3: Data Types)

## 學習目標 (Learning Objectives)

- 理解C語言的基本資料型態
- 學會使用sizeof運算子
- 掌握型態轉換的方法
- 了解不同型態的記憶體佔用
- 學會字串與數字的相互轉換
- 認識標準函數庫的使用

## C語言的資料型態 (Data Types in C)

### 整數型態 (Integer Types)
```c
char c = 'A';           // 字元 (1 byte)
short s = 32000;        // 短整數 (通常 2 bytes)
int i = 1000000;        // 整數 (通常 4 bytes)
long l = 2000000000L;   // 長整數 (通常 8 bytes)
```

### 浮點數型態 (Floating Point Types)
```c
float f = 3.14f;        // 單精度浮點數 (4 bytes)
double d = 3.141592653; // 雙精度浮點數 (8 bytes)
```

### 字串型態 (String Type)
```c
char str[] = "Hello";   // 字串陣列
char* ptr = "World";    // 字串指標
```

## sizeof 運算子 (sizeof Operator)

`sizeof` 可以告訴我們資料型態或變數在記憶體中佔用多少位元組：

```c
#include <stdio.h>

int main() {
    printf("char: %zu bytes\n", sizeof(char));
    printf("int: %zu bytes\n", sizeof(int));
    printf("float: %zu bytes\n", sizeof(float));
    printf("double: %zu bytes\n", sizeof(double));
    
    int arr[10];
    printf("陣列大小: %zu bytes\n", sizeof(arr));
    return 0;
}
```

## 型態轉換 (Type Conversion)

### 隱式轉換 (Implicit Conversion)
```c
int i = 10;
float f = i;    // 自動轉換：10 → 10.0
printf("%.1f\n", f);  // 輸出: 10.0
```

### 顯式轉換 (Explicit Conversion)
```c
float f = 3.7f;
int i = (int)f;  // 強制轉換：3.7 → 3
printf("%d\n", i);    // 輸出: 3
```

### 字元與數字轉換
```c
char c = '5';
int digit = c - '0';  // '5' → 5
printf("%d\n", digit); // 輸出: 5

int num = 7;
char ch = num + '0';  // 7 → '7'
printf("%c\n", ch);   // 輸出: 7
```

## 標準函數庫轉換函數 (Standard Library Functions)

### 字串轉數字
```c
#include <stdlib.h>

char str1[] = "123";
int num1 = atoi(str1);      // 字串轉整數

char str2[] = "3.14";
float num2 = atof(str2);    // 字串轉浮點數
```

### 數字轉字串
```c
#include <stdio.h>

int num = 456;
char buffer[20];
sprintf(buffer, "%d", num);  // 整數轉字串
printf("結果: %s\n", buffer); // 輸出: 結果: 456
```

## 型態範圍 (Type Ranges)

使用 `limits.h` 和 `float.h` 來了解型態的範圍：

```c
#include <limits.h>
#include <float.h>

printf("int 最小值: %d\n", INT_MIN);
printf("int 最大值: %d\n", INT_MAX);
printf("char 最小值: %d\n", CHAR_MIN);
printf("char 最大值: %d\n", CHAR_MAX);
```

## 作業說明 (Homework Instructions)

本章節分為三個專題，每個專題都有獨立的 `.c` 檔案：

### 📝 專題1：資料型態大小 (type_sizes.c) - 3分
學習使用sizeof和了解型態範圍：
1. **printIntegerSizes()** - 印出整數型態大小 (1分)
2. **printFloatSizes()** - 印出浮點型態大小 (1分)
3. **printDataTypeRanges()** - 印出型態範圍 (1分)

### 🎯 專題2：型態轉換 (type_conversions.c) - 4分
學習不同型態間的轉換：
1. **intToFloat(int num)** - 整數轉浮點數 (1分)
2. **floatToInt(float num)** - 浮點數轉整數 (1分)
3. **charToDigit(char c)** - 字元轉數字 (1分)
4. **digitToChar(int digit)** - 數字轉字元 (1分)

### 🚀 專題3：字串操作 (string_operations.c) - 3分
學習字串與數字的相互轉換：
1. **stringToInt(const char* str)** - 字串轉整數 (1分)
2. **stringToFloat(const char* str)** - 字串轉浮點數 (1分)
3. **intToString(int num, char* buffer)** - 整數轉字串 (1分)

**總分：10分**

## 執行方式 (How to Run)

### 方法1：個別執行各專題
```bash
# 編譯並執行專題1
gcc type_sizes.c -o type_sizes
./type_sizes

# 編譯並執行專題2
gcc type_conversions.c -o type_conversions
./type_conversions

# 編譯並執行專題3
gcc string_operations.c -o string_operations
./string_operations
```

### 方法2：使用評分系統
```bash
cd ../grade
python3 test_chapter.py 3 type_sizes.c
python3 test_chapter.py 3 type_conversions.c
python3 test_chapter.py 3 string_operations.c
```

## 範例輸出 (Example Output)

### 專題1 範例輸出：
```
整數型態大小:
char: 1 bytes, short: 2 bytes, int: 4 bytes, long: 8 bytes

浮點型態大小:
float: 4 bytes, double: 8 bytes

資料型態範圍:
int: min = -2147483648, max = 2147483647
char: min = -128, max = 127
```

### 專題2 範例輸出：
```
intToFloat(42) = 42.0
floatToInt(3.7) = 3
charToDigit('5') = 5
digitToChar(5) = '5'
```

### 專題3 範例輸出：
```
stringToInt("123") = 123
stringToFloat("3.14") = 3.14
intToString(456, buffer) → buffer = "456"
```

## 重要概念 (Important Concepts)

### 精確度問題 (Precision Issues)
```c
float f = 0.1f + 0.2f;
// f 可能不完全等於 0.3，而是 0.30000001
```

### 溢位問題 (Overflow Issues)
```c
char c = 127;
c = c + 1;  // 可能會溢位變成 -128
```

### 截斷問題 (Truncation Issues)
```c
int i = 3.7;  // 小數部分被截斷，i = 3
```

## 除錯技巧 (Debugging Tips)

### 常見錯誤 (Common Errors)

1. **型態不匹配**：
   ```c
   int i = 5;
   float f = 2.0f;
   int result = i / f;  // 應該使用 float result
   ```

2. **精確度損失**：
   ```c
   float f = 123456789.0f;
   int i = (int)f;  // 可能會有精確度問題
   ```

3. **字元轉換錯誤**：
   ```c
   char c = '5';
   int wrong = (int)c;     // 得到 ASCII 值 53
   int correct = c - '0';  // 得到數字 5
   ```

### 除錯步驟 (Debugging Steps)

1. 使用printf檢查中間值
2. 注意型態轉換的方向
3. 檢查是否有精確度損失
4. 驗證範圍是否超出型態限制
5. 使用適當的格式說明符

## 學習重點總結 (Key Learning Points)

完成這章的學習後，你將掌握：
- ✅ 不同資料型態的特性和大小
- ✅ sizeof運算子的使用方法
- ✅ 隱式和顯式型態轉換
- ✅ 字元與數字的轉換技巧
- ✅ 標準函數庫的轉換函數
- ✅ 型態範圍和限制的概念

## 下一步 (Next Steps)

下一章我們將學習**控制結構**，包括條件判斷和迴圈控制！