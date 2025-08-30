# 第四章：陣列 (Chapter 4: Arrays)

## 學習目標 (Learning Objectives)

- 理解陣列的概念和用途
- 學會在 Python 和 C 中創建和使用陣列
- 掌握陣列的操作方法
- 了解多維陣列的應用

## 什麼是陣列？ (What are Arrays?)

陣列是用來儲存多個相同型態資料的容器，這些資料按順序排列，可以透過索引值存取。

Arrays are containers that store multiple data elements of the same type, arranged in sequence and accessible by index.

## Python 中的陣列 (Arrays in Python)

### 串列 (Lists) - Python 的動態陣列

```python
# 建立串列
numbers = [1, 2, 3, 4, 5]
names = ["Alice", "Bob", "Charlie"]
mixed = [1, "hello", 3.14, True]

# 存取元素
print(f"第一個數字: {numbers[0]}")
print(f"最後一個名字: {names[-1]}")

# 修改元素
numbers[0] = 10
print(f"修改後: {numbers}")

# 新增元素
numbers.append(6)
numbers.insert(1, 15)
print(f"新增後: {numbers}")

# 刪除元素
numbers.remove(15)
deleted = numbers.pop()
print(f"刪除後: {numbers}")
```

### 陣列操作 (Array Operations)

```python
# 陣列長度
scores = [85, 92, 78, 96, 88]
print(f"陣列長度: {len(scores)}")

# 陣列統計
print(f"總和: {sum(scores)}")
print(f"平均: {sum(scores)/len(scores):.2f}")
print(f"最大值: {max(scores)}")
print(f"最小值: {min(scores)}")

# 陣列搜尋
if 92 in scores:
    index = scores.index(92)
    print(f"92 在索引 {index}")

# 陣列排序
sorted_scores = sorted(scores)
scores.sort(reverse=True)
print(f"排序後: {sorted_scores}")
print(f"反向排序: {scores}")
```

## C 語言中的陣列 (Arrays in C)

### 陣列宣告與初始化

```c
#include <stdio.h>

int main() {
    // 陣列宣告
    int numbers[5];           // 宣告但未初始化
    int scores[5] = {85, 92, 78, 96, 88};  // 宣告並初始化
    char name[] = "Alice";    // 字元陣列（字串）
    
    // 逐一賦值
    numbers[0] = 10;
    numbers[1] = 20;
    numbers[2] = 30;
    numbers[3] = 40;
    numbers[4] = 50;
    
    // 顯示陣列內容
    printf("Numbers: ");
    for(int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    
    printf("Scores: ");
    for(int i = 0; i < 5; i++) {
        printf("%d ", scores[i]);
    }
    printf("\n");
    
    printf("Name: %s\n", name);
    
    return 0;
}
```

### 陣列操作函數

```c
#include <stdio.h>
#include <string.h>

// 計算陣列總和
int array_sum(int arr[], int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

// 找出最大值
int array_max(int arr[], int size) {
    int max = arr[0];
    for(int i = 1; i < size; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

// 陣列搜尋
int array_search(int arr[], int size, int target) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == target) {
            return i;  // 返回索引
        }
    }
    return -1;  // 未找到
}

int main() {
    int data[] = {15, 23, 8, 42, 16};
    int size = sizeof(data) / sizeof(data[0]);
    
    printf("陣列: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");
    
    printf("總和: %d\n", array_sum(data, size));
    printf("最大值: %d\n", array_max(data, size));
    
    int target = 23;
    int index = array_search(data, size, target);
    if(index != -1) {
        printf("%d 在索引 %d\n", target, index);
    } else {
        printf("%d 未找到\n", target);
    }
    
    return 0;
}
```

## 多維陣列 (Multi-dimensional Arrays)

### Python 多維串列

```python
# 二維陣列（矩陣）
matrix = [
    [1, 2, 3],
    [4, 5, 6], 
    [7, 8, 9]
]

# 存取元素
print(f"matrix[1][2] = {matrix[1][2]}")  # 第2行第3列

# 遍歷二維陣列
for i in range(len(matrix)):
    for j in range(len(matrix[i])):
        print(f"matrix[{i}][{j}] = {matrix[i][j]}")
```

### C 語言多維陣列

```c
#include <stdio.h>

int main() {
    // 二維陣列
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    
    // 顯示矩陣
    printf("矩陣:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
```

## 作業說明 (Homework Instructions)

完成以下功能：
1. 建立和操作一維陣列
2. 實作陣列統計函數
3. 陣列搜尋和排序
4. 多維陣列應用

## 下一步 (Next Steps)

下一章我們將學習**函數**，了解如何將程式碼組織成可重複使用的模組！
