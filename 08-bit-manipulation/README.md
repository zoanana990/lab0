# 第八章：位元操作 (Chapter 8: Bit Manipulation)

## 學習目標 (Learning Objectives)

- 理解二進位數字系統和位元表示
- 掌握位元運算子的使用方法
- 學會常見的位元操作技巧
- 了解位元操作在實際程式中的應用
- 熟練運用位元操作解決演算法問題

## 什麼是位元操作？ (What is Bit Manipulation?)

位元操作是直接對二進位位元進行運算的技術。在電腦科學中，所有資料最終都以位元(0和1)的形式儲存，因此位元操作是非常基礎且重要的技能。

Bit manipulation is the technique of directly operating on binary bits. In computer science, all data is ultimately stored as bits (0s and 1s), making bit manipulation a fundamental and important skill.

## 二進位基礎 (Binary Basics)

### 數字系統轉換 (Number System Conversion)

```
十進位 -> 二進位 -> 十六進位
0      -> 0000   -> 0x0
1      -> 0001   -> 0x1
2      -> 0010   -> 0x2
3      -> 0011   -> 0x3
4      -> 0100   -> 0x4
5      -> 0101   -> 0x5
6      -> 0110   -> 0x6
7      -> 0111   -> 0x7
8      -> 1000   -> 0x8
15     -> 1111   -> 0xF
```

### 位元位置 (Bit Positions)
```
位元位置:  7 6 5 4 3 2 1 0
二進位:    1 0 1 1 0 1 0 1
十進位值: 128+32+16+4+1 = 181
```

## C 語言位元運算子 (Bitwise Operators in C)

### 基本位元運算子 (Basic Bitwise Operators)

| 運算子 | 名稱 | 範例 | 說明 |
|--------|------|------|------|
| `&` | AND | `a & b` | 兩個位元都是1時結果為1 |
| `\|` | OR | `a \| b` | 任一位元是1時結果為1 |
| `^` | XOR | `a ^ b` | 兩個位元不同時結果為1 |
| `~` | NOT | `~a` | 位元反轉 |
| `<<` | 左移 | `a << 2` | 位元向左移動 |
| `>>` | 右移 | `a >> 2` | 位元向右移動 |

### 運算規則 (Operation Rules)

```c
// AND (&) 運算
1 & 1 = 1    0 & 1 = 0
1 & 0 = 0    0 & 0 = 0

// OR (|) 運算  
1 | 1 = 1    0 | 1 = 1
1 | 0 = 1    0 | 0 = 0

// XOR (^) 運算
1 ^ 1 = 0    0 ^ 1 = 1  
1 ^ 0 = 1    0 ^ 0 = 0
```

## 常見位元操作技巧 (Common Bit Manipulation Techniques)

### 1. 檢查第n位是否為1 (Check if nth bit is set)
```c
int checkBit(int num, int position) {
    return (num >> position) & 1;
}
// 或使用遮罩
int checkBitMask(int num, int position) {
    return (num & (1 << position)) != 0;
}
```

### 2. 設定第n位為1 (Set nth bit)
```c
int setBit(int num, int position) {
    return num | (1 << position);
}
```

### 3. 清除第n位 (Clear nth bit)
```c
int clearBit(int num, int position) {
    return num & ~(1 << position);
}
```

### 4. 切換第n位 (Toggle nth bit)
```c
int toggleBit(int num, int position) {
    return num ^ (1 << position);
}
```

### 5. 檢查是否為2的冪次 (Check if power of 2)
```c
int isPowerOfTwo(int num) {
    return num > 0 && (num & (num - 1)) == 0;
}
```

### 6. 計算1的個數 (Count set bits)
```c
int countOnes(int num) {
    int count = 0;
    while (num) {
        count++;
        num &= (num - 1);  // 清除最右邊的1
    }
    return count;
}
```

## 進階位元操作技巧 (Advanced Techniques)

### 1. 找出唯一數字 (Find Unique Number)
```c
// 陣列中除了一個數字外，其他數字都出現兩次
int findUnique(int arr[], int size) {
    int result = 0;
    for (int i = 0; i < size; i++) {
        result ^= arr[i];  // XOR所有數字
    }
    return result;
}
```

### 2. 交換兩個數字 (Swap without temporary variable)
```c
void swapXOR(int* a, int* b) {
    if (a != b) {  // 避免相同位址
        *a ^= *b;
        *b ^= *a;
        *a ^= *b;
    }
}
```

### 3. 快速乘除法 (Fast multiplication/division)
```c
// 乘以2的冪次
int multiplyByPowerOf2(int num, int power) {
    return num << power;
}

// 除以2的冪次
int divideByPowerOf2(int num, int power) {
    return num >> power;
}
```

### 4. 位元反轉 (Bit reversal)
```c
int reverseBits(int num) {
    int result = 0;
    for (int i = 0; i < 32; i++) {
        result = (result << 1) | (num & 1);
        num >>= 1;
    }
    return result;
}
```

## 實際應用範例 (Practical Applications)

### 1. 權限系統 (Permission System)
```c
#define READ    0x01    // 0001
#define WRITE   0x02    // 0010
#define EXECUTE 0x04    // 0100
#define DELETE  0x08    // 1000

int permissions = 0;

// 設定權限
permissions |= READ;
permissions |= WRITE;

// 檢查權限
if (permissions & READ) {
    printf("有讀取權限\n");
}

// 移除權限
permissions &= ~WRITE;
```

### 2. 狀態標誌 (Status Flags)
```c
#define FLAG_ACTIVE     0x01
#define FLAG_VISIBLE    0x02
#define FLAG_SELECTED   0x04
#define FLAG_ENABLED    0x08

typedef struct {
    int id;
    char name[20];
    int flags;
} Widget;

void setWidgetFlag(Widget* widget, int flag) {
    widget->flags |= flag;
}

int hasWidgetFlag(Widget* widget, int flag) {
    return (widget->flags & flag) != 0;
}
```

### 3. 位元陣列 (Bit Array)
```c
typedef struct {
    unsigned char* data;
    int size;
} BitArray;

BitArray* createBitArray(int size) {
    BitArray* ba = malloc(sizeof(BitArray));
    ba->size = size;
    ba->data = calloc((size + 7) / 8, sizeof(unsigned char));
    return ba;
}

void setBitArray(BitArray* ba, int position) {
    int byteIndex = position / 8;
    int bitIndex = position % 8;
    ba->data[byteIndex] |= (1 << bitIndex);
}
```

## 位元操作的演算法應用 (Algorithmic Applications)

### 1. 子集合生成 (Subset Generation)
```c
void generateSubsets(int arr[], int n) {
    for (int mask = 0; mask < (1 << n); mask++) {
        printf("子集合: ");
        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) {
                printf("%d ", arr[i]);
            }
        }
        printf("\n");
    }
}
```

### 2. 最大公因數 (GCD using bit operations)
```c
int gcdBitwise(int a, int b) {
    if (a == b) return a;
    if (a == 0) return b;
    if (b == 0) return a;
    
    if ((a & 1) == 0 && (b & 1) == 0) {
        return gcdBitwise(a >> 1, b >> 1) << 1;
    } else if ((a & 1) == 0) {
        return gcdBitwise(a >> 1, b);
    } else if ((b & 1) == 0) {
        return gcdBitwise(a, b >> 1);
    } else if (a > b) {
        return gcdBitwise((a - b) >> 1, b);
    } else {
        return gcdBitwise(a, (b - a) >> 1);
    }
}
```

## 作業題目 (Homework Problems)

本章包含以下獨立的程式設計題目：

### 1. `basic_bit_ops.c` - 基本位元操作
實作基本的位元檢查、設定、清除和切換操作。

### 2. `bit_counting.c` - 位元計數
實作各種計算位元的演算法。

### 3. `bit_puzzles.c` - 位元謎題
解決經典的位元操作謎題和問題。

### 4. `bitwise_arithmetic.c` - 位元算術
使用位元操作實作算術運算。

### 5. `advanced_bit_tricks.c` - 進階位元技巧
實作複雜的位元操作演算法。

## 效能優勢 (Performance Benefits)

位元操作通常比一般算術運算更快：

```c
// 乘法 vs 左移
int result1 = num * 8;    // 較慢
int result2 = num << 3;   // 較快（等同於乘以8）

// 除法 vs 右移
int result3 = num / 4;    // 較慢
int result4 = num >> 2;   // 較快（等同於除以4）

// 模運算 vs AND運算（當除數為2的冪次時）
int result5 = num % 8;         // 較慢
int result6 = num & 7;         // 較快（等同於 num % 8）
```

## 常見陷阱 (Common Pitfalls)

### 1. 符號位問題 (Sign bit issues)
```c
int num = -1;
printf("%d\n", num >> 1);  // 可能是-1（算術右移）而不是期望的值
```

### 2. 位移量過大 (Shift count too large)
```c
int num = 1;
int result = num << 32;  // 未定義行為！
```

### 3. 運算子優先權 (Operator precedence)
```c
// 錯誤
if (flags & FLAG_A == FLAG_A)  // == 優先權高於 &

// 正確
if ((flags & FLAG_A) == FLAG_A)
```

## 除錯技巧 (Debugging Tips)

### 顯示二進位表示 (Display binary representation)
```c
void printBinary(int num) {
    for (int i = 31; i >= 0; i--) {
        printf("%d", (num >> i) & 1);
        if (i % 4 == 0) printf(" ");
    }
    printf("\n");
}
```

## 評分說明 (Grading Information)

每個作業檔案都包含完整的問題描述和測試案例。請仔細閱讀每個檔案的註解，並實作所需的函數。

評分系統位於 `grade/` 資料夾中，你可以使用以下指令進行測試：

```bash
# 測試單一題目
cd grade
python3 test_bit_manipulation.py ../08-bit-manipulation/basic_bit_ops.c

# 測試所有題目
python3 test_all_bit_manipulation.py
```

位元操作是程式設計中的重要技能，掌握這些技巧將讓你在演算法競賽、系統程式設計和效能優化方面更有優勢！