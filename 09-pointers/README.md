# 第九章：指標 (Chapter 9: Pointers)

## 學習目標 (Learning Objectives)

- 理解指標的基本概念和重要性
- 掌握指標的宣告、初始化和使用
- 學會指標與陣列、函數的關係
- 熟練運用指標進行記憶體管理
- 理解多級指標和指標陣列

## 什麼是指標？ (What is a Pointer?)

指標是一個變數，它儲存另一個變數的記憶體位址。指標是C語言最強大也是最容易出錯的特性之一。

A pointer is a variable that stores the memory address of another variable. Pointers are one of the most powerful and error-prone features of the C language.

## 指標的基本概念 (Basic Concepts)

### 記憶體與位址 (Memory and Addresses)

```
記憶體示意圖:
位址    變數    值
1000    int a   42
1004    int b   100
1008    int* p  1000  (指向變數a的位址)
```

### 指標的宣告與初始化 (Declaration and Initialization)

```c
int a = 42;        // 普通變數
int* p;            // 指標宣告
p = &a;            // 取得a的位址
int* q = &a;       // 宣告時初始化

printf("a的值: %d\n", a);          // 42
printf("a的位址: %p\n", &a);       // 例如: 0x7fff5fbff6ac
printf("p的值(位址): %p\n", p);    // 0x7fff5fbff6ac
printf("p指向的值: %d\n", *p);     // 42
```

## 指標運算子 (Pointer Operators)

### 1. 位址運算子 (&) - Address Operator
```c
int a = 10;
int* p = &a;  // &a 取得變數a的位址
```

### 2. 解參考運算子 (*) - Dereference Operator
```c
int a = 10;
int* p = &a;
*p = 20;      // 透過指標修改a的值
printf("%d", a);  // 輸出: 20
```

## 指標的基本操作 (Basic Pointer Operations)

### 指標算術 (Pointer Arithmetic)

```c
int arr[] = {10, 20, 30, 40, 50};
int* p = arr;  // 指向陣列第一個元素

printf("%d\n", *p);      // 10
printf("%d\n", *(p+1));  // 20
printf("%d\n", *(p+2));  // 30

p++;                     // 指標遞增
printf("%d\n", *p);      // 20
```

### 指標比較 (Pointer Comparison)

```c
int arr[] = {1, 2, 3, 4, 5};
int* start = arr;
int* end = arr + 5;

while (start < end) {
    printf("%d ", *start);
    start++;
}
```

## 指標與陣列 (Pointers and Arrays)

```c
int arr[] = {1, 2, 3, 4, 5};
int* p = arr;  // 陣列名稱本身就是指標

// 以下表示法等價:
arr[i] == *(arr + i) == *(p + i) == p[i]
```

### 字串與指標 (Strings and Pointers)

```c
char str[] = "Hello";     // 字元陣列
char* ptr = "World";      // 字串常數指標

// 字串操作
char* strcpy_manual(char* dest, const char* src) {
    char* original_dest = dest;
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
    return original_dest;
}
```

## 指標與函數 (Pointers and Functions)

### 函數參數中的指標 (Pointers as Function Parameters)

```c
// 透過指標修改變數值
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;
    printf("交換前: x=%d, y=%d\n", x, y);
    swap(&x, &y);
    printf("交換後: x=%d, y=%d\n", x, y);
    return 0;
}
```

### 函數指標 (Function Pointers)

```c
// 函數指標的宣告和使用
int add(int a, int b) { return a + b; }
int multiply(int a, int b) { return a * b; }

int main() {
    int (*operation)(int, int);  // 函數指標宣告
    
    operation = add;
    printf("5 + 3 = %d\n", operation(5, 3));
    
    operation = multiply;
    printf("5 * 3 = %d\n", operation(5, 3));
    
    return 0;
}
```

## 動態記憶體分配 (Dynamic Memory Allocation)

### malloc, calloc, realloc, free

```c
#include <stdlib.h>

// malloc - 分配記憶體
int* arr = (int*)malloc(5 * sizeof(int));
if (arr == NULL) {
    printf("記憶體分配失敗\n");
    return -1;
}

// 使用記憶體
for (int i = 0; i < 5; i++) {
    arr[i] = i * i;
}

// calloc - 分配並初始化為0
int* arr2 = (int*)calloc(5, sizeof(int));

// realloc - 重新分配記憶體大小
arr = (int*)realloc(arr, 10 * sizeof(int));

// free - 釋放記憶體
free(arr);
free(arr2);
```

## 多級指標 (Multi-level Pointers)

### 雙重指標 (Double Pointers)

```c
int a = 42;
int* p = &a;      // p指向a
int** pp = &p;    // pp指向p

printf("a的值: %d\n", a);           // 42
printf("*p的值: %d\n", *p);         // 42
printf("**pp的值: %d\n", **pp);     // 42

// 修改值
**pp = 100;
printf("a的新值: %d\n", a);         // 100
```

### 指標陣列 (Array of Pointers)

```c
char* names[] = {"Alice", "Bob", "Charlie", "David"};

for (int i = 0; i < 4; i++) {
    printf("名字 %d: %s\n", i, names[i]);
}
```

## 常見錯誤與注意事項 (Common Mistakes and Precautions)

### 1. 未初始化的指標
```c
int* p;          // 危險！未初始化
*p = 10;         // 可能導致程式崩潰

// 正確做法
int* p = NULL;   // 初始化為NULL
if (p != NULL) {
    *p = 10;
}
```

### 2. 記憶體洩漏
```c
// 錯誤：忘記釋放記憶體
int* p = (int*)malloc(sizeof(int));
// ... 使用p
// 忘記 free(p);

// 正確做法
int* p = (int*)malloc(sizeof(int));
if (p != NULL) {
    // 使用p
    free(p);
    p = NULL;  // 避免野指標
}
```

### 3. 野指標 (Dangling Pointers)
```c
int* p = (int*)malloc(sizeof(int));
*p = 42;
free(p);
// p現在是野指標
printf("%d", *p);  // 危險！

// 正確做法
free(p);
p = NULL;  // 設為NULL避免誤用
```

### 4. 緩衝區溢位 (Buffer Overflow)
```c
int arr[5];
int* p = arr;
// 危險！超出陣列邊界
for (int i = 0; i < 10; i++) {
    p[i] = i;  // 當i>=5時會溢位
}
```

## 作業題目 (Homework Problems)

本章包含以下獨立的程式設計題目：

### 1. `basic_pointers.c` - 基本指標操作
學習指標的基本宣告、初始化和使用。

### 2. `pointer_arithmetic.c` - 指標算術
掌握指標的算術運算和與陣列的關係。

### 3. `dynamic_memory.c` - 動態記憶體管理
實作動態記憶體分配、重新分配和釋放。

### 4. `function_pointers.c` - 函數指標
學習函數指標的使用和回呼函數的實作。

### 5. `advanced_pointers.c` - 進階指標應用
包含多級指標、指標陣列等進階主題。

## 除錯技巧 (Debugging Tips)

### 1. 使用除錯工具
```bash
# 使用 valgrind 檢查記憶體錯誤
valgrind --leak-check=full ./program

# 使用 gdb 除錯
gdb ./program
(gdb) break main
(gdb) run
(gdb) print p
(gdb) print *p
```

### 2. 加入檢查程式碼
```c
#include <assert.h>

void safe_dereference(int* p) {
    assert(p != NULL);  // 斷言檢查
    *p = 42;
}
```

### 3. 記憶體檢查巨集
```c
#define SAFE_FREE(p) do { \
    if (p) { \
        free(p); \
        p = NULL; \
    } \
} while(0)

// 使用
int* p = malloc(sizeof(int));
SAFE_FREE(p);
```

## 最佳實務 (Best Practices)

1. **總是初始化指標**
   ```c
   int* p = NULL;  // 或指向有效位址
   ```

2. **檢查記憶體分配**
   ```c
   int* p = malloc(sizeof(int));
   if (p == NULL) {
       // 處理分配失敗
       return -1;
   }
   ```

3. **配對使用 malloc/free**
   ```c
   int* p = malloc(sizeof(int));
   // 使用p
   free(p);
   p = NULL;
   ```

4. **避免返回局部變數的位址**
   ```c
   // 錯誤
   int* bad_function() {
       int local = 42;
       return &local;  // 危險！
   }
   
   // 正確
   int* good_function() {
       int* p = malloc(sizeof(int));
       *p = 42;
       return p;  // 記得在呼叫端釋放
   }
   ```

## 效能考量 (Performance Considerations)

1. **指標算術 vs 陣列索引**
   ```c
   // 通常較快
   for (int* p = arr; p < arr + size; p++) {
       *p = 0;
   }
   
   // vs
   for (int i = 0; i < size; i++) {
       arr[i] = 0;
   }
   ```

2. **記憶體對齊**
   ```c
   struct aligned {
       char c;     // 1 byte
       int i;      // 4 bytes, 可能有3 bytes padding
       double d;   // 8 bytes
   };
   ```

## 實際應用 (Real-world Applications)

1. **資料結構** - 鏈結串列、樹、圖
2. **字串處理** - 高效的字串操作
3. **記憶體管理** - 自定義記憶體分配器
4. **系統程式設計** - 作業系統、驅動程式
5. **嵌入式系統** - 直接硬體存取

## 評分說明 (Grading Information)

每個作業檔案都包含完整的問題描述和測試案例。請仔細閱讀每個檔案的註解，並實作所需的函數。

評分系統位於 `grade/` 資料夾中，你可以使用以下指令進行測試：

```bash
# 測試單一題目
cd grade
python3 test_pointers.py ../09-pointers/basic_pointers.c

# 測試所有題目
python3 test_all_pointers.py
```

掌握指標是成為C語言專家的必經之路。雖然指標可能一開始很困難，但透過大量練習，你將能夠熟練運用這個強大的工具！