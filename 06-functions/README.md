# 第五章：函數 (Chapter 5: Functions)

## 學習目標 (Learning Objectives)

- 理解函數的概念和重要性
- 學會定義和呼叫函數
- 掌握參數傳遞和返回值
- 了解函數的作用域

## 什麼是函數？ (What are Functions?)

函數是可重複使用的程式碼區塊，用來執行特定的任務。函數讓程式更模組化、易讀和易維護。

Functions are reusable blocks of code that perform specific tasks. They make programs more modular, readable, and maintainable.

## Python 函數 (Functions in Python)

### 基本函數定義

```python
# 簡單函數
def greet():
    print("Hello, World!")

# 呼叫函數
greet()

# 帶參數的函數
def greet_person(name):
    print(f"Hello, {name}!")

greet_person("Alice")

# 帶返回值的函數
def add_numbers(a, b):
    return a + b

result = add_numbers(5, 3)
print(f"5 + 3 = {result}")
```

### 參數類型

```python
# 預設參數
def greet_with_title(name, title="先生"):
    print(f"您好，{title} {name}")

greet_with_title("王小明")
greet_with_title("李小華", "小姐")

# 關鍵字參數
def calculate_bmi(weight, height):
    return weight / (height ** 2)

bmi = calculate_bmi(height=1.75, weight=70)
print(f"BMI: {bmi:.2f}")

# 可變參數
def sum_all(*numbers):
    return sum(numbers)

total = sum_all(1, 2, 3, 4, 5)
print(f"總和: {total}")
```

## C 語言函數 (Functions in C)

### 基本函數定義

```c
#include <stdio.h>

// 函數宣告
void greet(void);
int add_numbers(int a, int b);
float calculate_average(int arr[], int size);

// 函數定義
void greet(void) {
    printf("Hello, World!\n");
}

int add_numbers(int a, int b) {
    return a + b;
}

float calculate_average(int arr[], int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (float)sum / size;
}

int main() {
    // 呼叫函數
    greet();
    
    int result = add_numbers(5, 3);
    printf("5 + 3 = %d\n", result);
    
    int numbers[] = {10, 20, 30, 40, 50};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    float avg = calculate_average(numbers, size);
    printf("平均值: %.2f\n", avg);
    
    return 0;
}
```

### 函數參數傳遞

```c
#include <stdio.h>

// 傳值呼叫 (Pass by Value)
void swap_values(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("函數內: a = %d, b = %d\n", a, b);
}

// 傳址呼叫 (Pass by Reference)
void swap_pointers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;
    
    printf("交換前: x = %d, y = %d\n", x, y);
    
    swap_values(x, y);
    printf("傳值後: x = %d, y = %d\n", x, y);
    
    swap_pointers(&x, &y);
    printf("傳址後: x = %d, y = %d\n", x, y);
    
    return 0;
}
```

## 實際應用範例 (Practical Examples)

### 數學計算函數

```python
import math

def factorial(n):
    """計算階乘"""
    if n <= 1:
        return 1
    return n * factorial(n - 1)

def is_prime(n):
    """檢查是否為質數"""
    if n < 2:
        return False
    for i in range(2, int(math.sqrt(n)) + 1):
        if n % i == 0:
            return False
    return True

def fibonacci(n):
    """計算費波那契數列"""
    if n <= 1:
        return n
    return fibonacci(n-1) + fibonacci(n-2)

# 測試函數
print(f"5! = {factorial(5)}")
print(f"17 是質數: {is_prime(17)}")
print(f"第8個費波那契數: {fibonacci(8)}")
```

## 作業說明 (Homework Instructions)

實作各種函數來解決實際問題：
1. 數學計算函數
2. 字串處理函數
3. 陣列操作函數
4. 遞迴函數應用
