# 第六章：結構 (Chapter 6: Structures)

## 學習目標 (Learning Objectives)

- 理解結構的概念和用途
- 學會定義和使用結構
- 掌握結構陣列的應用
- 了解結構指標的使用

## 什麼是結構？ (What are Structures?)

結構是將相關的資料組合在一起的方式，可以包含不同型態的資料成員。

Structures are a way to group related data together, containing members of different data types.

## Python 中的結構概念

Python 使用類別 (class) 和字典 (dictionary) 來實現類似結構的功能：

```python
# 使用字典模擬結構
student = {
    "name": "Alice",
    "age": 20,
    "grade": 85.5,
    "is_enrolled": True
}

print(f"學生姓名: {student['name']}")
print(f"學生年齡: {student['age']}")

# 使用類別定義結構
class Student:
    def __init__(self, name, age, grade):
        self.name = name
        self.age = age
        self.grade = grade
        self.is_enrolled = True
    
    def display_info(self):
        print(f"姓名: {self.name}")
        print(f"年齡: {self.age}")
        print(f"成績: {self.grade}")

# 創建結構實例
alice = Student("Alice", 20, 85.5)
alice.display_info()
```

## C 語言中的結構 (Structures in C)

### 基本結構定義

```c
#include <stdio.h>
#include <string.h>

// 定義結構
struct Student {
    char name[50];
    int age;
    float grade;
    int is_enrolled;  // 1 for true, 0 for false
};

int main() {
    // 宣告結構變數
    struct Student alice;
    
    // 賦值
    strcpy(alice.name, "Alice");
    alice.age = 20;
    alice.grade = 85.5;
    alice.is_enrolled = 1;
    
    // 存取結構成員
    printf("學生姓名: %s\n", alice.name);
    printf("學生年齡: %d\n", alice.age);
    printf("學生成績: %.1f\n", alice.grade);
    printf("是否在學: %s\n", alice.is_enrolled ? "是" : "否");
    
    return 0;
}
```

### 結構初始化

```c
#include <stdio.h>

struct Point {
    float x;
    float y;
};

struct Rectangle {
    struct Point top_left;
    struct Point bottom_right;
};

int main() {
    // 直接初始化
    struct Point p1 = {10.5, 20.3};
    
    // 部分初始化
    struct Point p2 = {.x = 5.0, .y = 15.0};
    
    // 巢狀結構初始化
    struct Rectangle rect = {
        .top_left = {0.0, 10.0},
        .bottom_right = {10.0, 0.0}
    };
    
    printf("點 p1: (%.1f, %.1f)\n", p1.x, p1.y);
    printf("矩形左上角: (%.1f, %.1f)\n", rect.top_left.x, rect.top_left.y);
    printf("矩形右下角: (%.1f, %.1f)\n", rect.bottom_right.x, rect.bottom_right.y);
    
    return 0;
}
```

### 結構陣列

```c
#include <stdio.h>
#include <string.h>

struct Student {
    char name[30];
    int id;
    float gpa;
};

void print_student(struct Student s) {
    printf("ID: %d, 姓名: %s, GPA: %.2f\n", s.id, s.name, s.gpa);
}

float calculate_average_gpa(struct Student students[], int count) {
    float total = 0.0;
    for(int i = 0; i < count; i++) {
        total += students[i].gpa;
    }
    return total / count;
}

int main() {
    // 結構陣列
    struct Student class[3] = {
        {"Alice", 1001, 3.8},
        {"Bob", 1002, 3.2},
        {"Charlie", 1003, 3.9}
    };
    
    printf("班級學生名單:\n");
    for(int i = 0; i < 3; i++) {
        print_student(class[i]);
    }
    
    float avg_gpa = calculate_average_gpa(class, 3);
    printf("班級平均 GPA: %.2f\n", avg_gpa);
    
    return 0;
}
```

### 結構指標

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Book {
    char title[100];
    char author[50];
    int pages;
    float price;
};

void print_book(struct Book *book) {
    printf("書名: %s\n", book->title);
    printf("作者: %s\n", book->author);
    printf("頁數: %d\n", book->pages);
    printf("價格: $%.2f\n", book->price);
}

int main() {
    // 動態分配結構記憶體
    struct Book *book1 = malloc(sizeof(struct Book));
    
    if(book1 == NULL) {
        printf("記憶體分配失敗\n");
        return 1;
    }
    
    // 使用箭頭運算子存取成員
    strcpy(book1->title, "C 程式設計");
    strcpy(book1->author, "Dennis Ritchie");
    book1->pages = 272;
    book1->price = 29.99;
    
    print_book(book1);
    
    // 釋放記憶體
    free(book1);
    
    return 0;
}
```

## 實際應用範例

### 學生管理系統

```c
#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 100

struct Student {
    int id;
    char name[50];
    int age;
    float grades[5];  // 5科成績
    float average;
};

void calculate_average(struct Student *student) {
    float sum = 0.0;
    for(int i = 0; i < 5; i++) {
        sum += student->grades[i];
    }
    student->average = sum / 5.0;
}

void print_student_report(struct Student student) {
    printf("\n=== 學生報告 ===\n");
    printf("學號: %d\n", student.id);
    printf("姓名: %s\n", student.name);
    printf("年齡: %d\n", student.age);
    printf("各科成績: ");
    for(int i = 0; i < 5; i++) {
        printf("%.1f ", student.grades[i]);
    }
    printf("\n平均成績: %.2f\n", student.average);
}

int main() {
    struct Student student1;
    
    // 輸入學生資料
    student1.id = 1001;
    strcpy(student1.name, "王小明");
    student1.age = 18;
    
    // 輸入成績
    student1.grades[0] = 85.0;  // 數學
    student1.grades[1] = 92.0;  // 英文
    student1.grades[2] = 78.0;  // 物理
    student1.grades[3] = 88.0;  // 化學
    student1.grades[4] = 90.0;  // 生物
    
    // 計算平均
    calculate_average(&student1);
    
    // 顯示報告
    print_student_report(student1);
    
    return 0;
}
```

## 作業說明 (Homework Instructions)

實作結構相關功能：
1. 定義個人資料結構
2. 建立結構陣列
3. 實作結構操作函數
4. 使用結構指標

## 下一步 (Next Steps)

下一章我們將學習 Python 的**類別 (Classes)**，了解物件導向程式設計的概念！
