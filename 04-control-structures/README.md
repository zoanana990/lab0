# 第3.5章：控制結構 (Chapter 3.5: Control Structures)

## 學習目標 (Learning Objectives)

- 理解條件判斷的概念和用法
- 學會使用各種迴圈結構
- 掌握控制流程的設計
- 了解巢狀結構的應用

## 什麼是控制結構？ (What are Control Structures?)

控制結構決定程式的執行順序和流程。它們讓程式能根據條件做出決定，或重複執行某些操作。

Control structures determine the order and flow of program execution. They allow programs to make decisions based on conditions or repeat certain operations.

## 條件判斷 (Conditional Statements)

### Python 條件判斷

```python
# 基本 if 語句
age = 18
if age >= 18:
    print("你是成年人")

# if-else 語句
score = 85
if score >= 60:
    print("及格")
else:
    print("不及格")

# if-elif-else 語句
grade = 92
if grade >= 90:
    print("優秀")
elif grade >= 80:
    print("良好")
elif grade >= 70:
    print("普通")
elif grade >= 60:
    print("及格")
else:
    print("不及格")

# 複合條件
temperature = 25
weather = "sunny"
if temperature > 20 and weather == "sunny":
    print("適合出門")
elif temperature > 20 or weather == "cloudy":
    print("可以考慮出門")
else:
    print("待在家裡")

# 三元運算子
result = "及格" if score >= 60 else "不及格"
print(f"結果: {result}")
```

### C 語言條件判斷

```c
#include <stdio.h>

int main() {
    // 基本 if 語句
    int age = 18;
    if (age >= 18) {
        printf("你是成年人\n");
    }
    
    // if-else 語句
    int score = 85;
    if (score >= 60) {
        printf("及格\n");
    } else {
        printf("不及格\n");
    }
    
    // if-else if-else 語句
    int grade = 92;
    if (grade >= 90) {
        printf("優秀\n");
    } else if (grade >= 80) {
        printf("良好\n");
    } else if (grade >= 70) {
        printf("普通\n");
    } else if (grade >= 60) {
        printf("及格\n");
    } else {
        printf("不及格\n");
    }
    
    // 複合條件
    int temperature = 25;
    char weather[] = "sunny";
    if (temperature > 20 && strcmp(weather, "sunny") == 0) {
        printf("適合出門\n");
    } else if (temperature > 20 || strcmp(weather, "cloudy") == 0) {
        printf("可以考慮出門\n");
    } else {
        printf("待在家裡\n");
    }
    
    // 三元運算子
    char* result = (score >= 60) ? "及格" : "不及格";
    printf("結果: %s\n", result);
    
    return 0;
}
```

## Switch 語句 (Switch Statements)

### Python 中的 match-case (Python 3.10+)

```python
def handle_grade(grade):
    match grade:
        case 'A':
            return "優秀"
        case 'B':
            return "良好"
        case 'C':
            return "普通"
        case 'D':
            return "及格"
        case 'F':
            return "不及格"
        case _:
            return "無效成績"

# 使用範例
student_grade = 'B'
print(f"成績 {student_grade}: {handle_grade(student_grade)}")

# 數字範圍匹配
def categorize_age(age):
    match age:
        case n if n < 13:
            return "兒童"
        case n if 13 <= n < 20:
            return "青少年"
        case n if 20 <= n < 60:
            return "成年人"
        case n if n >= 60:
            return "老年人"
        case _:
            return "無效年齡"

print(f"25歲: {categorize_age(25)}")
```

### C 語言 Switch 語句

```c
#include <stdio.h>

void handle_menu_choice(int choice) {
    switch (choice) {
        case 1:
            printf("新增資料\n");
            break;
        case 2:
            printf("查詢資料\n");
            break;
        case 3:
            printf("修改資料\n");
            break;
        case 4:
            printf("刪除資料\n");
            break;
        case 0:
            printf("退出程式\n");
            break;
        default:
            printf("無效選項\n");
            break;
    }
}

void grade_to_description(char grade) {
    switch (grade) {
        case 'A':
        case 'a':
            printf("優秀\n");
            break;
        case 'B':
        case 'b':
            printf("良好\n");
            break;
        case 'C':
        case 'c':
            printf("普通\n");
            break;
        case 'D':
        case 'd':
            printf("及格\n");
            break;
        case 'F':
        case 'f':
            printf("不及格\n");
            break;
        default:
            printf("無效成績\n");
            break;
    }
}

int main() {
    int menu_choice = 2;
    handle_menu_choice(menu_choice);
    
    char student_grade = 'B';
    printf("成績 %c: ", student_grade);
    grade_to_description(student_grade);
    
    return 0;
}
```

## 迴圈結構 (Loop Structures)

### For 迴圈 (For Loops)

**Python For 迴圈：**
```python
# 基本 for 迴圈
print("數字 1 到 5:")
for i in range(1, 6):
    print(f"數字: {i}")

# 遍歷串列
fruits = ["蘋果", "香蕉", "橘子"]
print("\n水果清單:")
for fruit in fruits:
    print(f"- {fruit}")

# 帶索引的遍歷
print("\n帶索引的水果清單:")
for index, fruit in enumerate(fruits):
    print(f"{index + 1}. {fruit}")

# 巢狀迴圈 - 九九乘法表
print("\n九九乘法表:")
for i in range(1, 10):
    for j in range(1, 10):
        print(f"{i}x{j}={i*j:2d}", end="  ")
    print()  # 換行

# 迴圈控制
print("\n尋找第一個偶數:")
numbers = [1, 3, 5, 8, 9, 12]
for num in numbers:
    if num % 2 == 0:
        print(f"找到偶數: {num}")
        break
    print(f"檢查: {num} (奇數)")

# 跳過特定值
print("\n跳過 5 的倍數:")
for i in range(1, 16):
    if i % 5 == 0:
        continue
    print(i, end=" ")
print()
```

**C 語言 For 迴圈：**
```c
#include <stdio.h>

int main() {
    // 基本 for 迴圈
    printf("數字 1 到 5:\n");
    for (int i = 1; i <= 5; i++) {
        printf("數字: %d\n", i);
    }
    
    // 遍歷陣列
    int numbers[] = {10, 20, 30, 40, 50};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    printf("\n陣列元素:\n");
    for (int i = 0; i < size; i++) {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }
    
    // 巢狀迴圈 - 九九乘法表
    printf("\n九九乘法表:\n");
    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= 9; j++) {
            printf("%dx%d=%2d  ", i, j, i * j);
        }
        printf("\n");
    }
    
    // 迴圈控制 - break
    printf("\n尋找第一個偶數:\n");
    int test_numbers[] = {1, 3, 5, 8, 9, 12};
    int test_size = sizeof(test_numbers) / sizeof(test_numbers[0]);
    
    for (int i = 0; i < test_size; i++) {
        if (test_numbers[i] % 2 == 0) {
            printf("找到偶數: %d\n", test_numbers[i]);
            break;
        }
        printf("檢查: %d (奇數)\n", test_numbers[i]);
    }
    
    // 迴圈控制 - continue
    printf("\n跳過 5 的倍數:\n");
    for (int i = 1; i <= 15; i++) {
        if (i % 5 == 0) {
            continue;
        }
        printf("%d ", i);
    }
    printf("\n");
    
    return 0;
}
```

### While 迴圈 (While Loops)

**Python While 迴圈：**
```python
# 基本 while 迴圈
print("倒數計時:")
count = 5
while count > 0:
    print(f"{count}...")
    count -= 1
print("發射！")

# 使用者輸入驗證
print("\n猜數字遊戲:")
import random
secret_number = random.randint(1, 10)
guess = 0
attempts = 0

while guess != secret_number:
    try:
        guess = int(input("猜一個 1-10 的數字: "))
        attempts += 1
        
        if guess < secret_number:
            print("太小了！")
        elif guess > secret_number:
            print("太大了！")
        else:
            print(f"恭喜！你用了 {attempts} 次猜中了！")
    except ValueError:
        print("請輸入有效的數字！")

# 無窮迴圈與 break
print("\n簡單計算機:")
while True:
    operation = input("輸入運算 (+, -, *, /) 或 'q' 退出: ")
    if operation == 'q':
        print("再見！")
        break
    
    if operation in ['+', '-', '*', '/']:
        try:
            a = float(input("第一個數字: "))
            b = float(input("第二個數字: "))
            
            if operation == '+':
                print(f"結果: {a + b}")
            elif operation == '-':
                print(f"結果: {a - b}")
            elif operation == '*':
                print(f"結果: {a * b}")
            elif operation == '/':
                if b != 0:
                    print(f"結果: {a / b}")
                else:
                    print("錯誤：除數不能為零！")
        except ValueError:
            print("請輸入有效的數字！")
    else:
        print("無效的運算符號！")
```

**C 語言 While 迴圈：**
```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // 基本 while 迴圈
    printf("倒數計時:\n");
    int count = 5;
    while (count > 0) {
        printf("%d...\n", count);
        count--;
    }
    printf("發射！\n");
    
    // 猜數字遊戲
    printf("\n猜數字遊戲:\n");
    srand(time(NULL));
    int secret_number = rand() % 10 + 1;
    int guess = 0;
    int attempts = 0;
    
    while (guess != secret_number) {
        printf("猜一個 1-10 的數字: ");
        scanf("%d", &guess);
        attempts++;
        
        if (guess < secret_number) {
            printf("太小了！\n");
        } else if (guess > secret_number) {
            printf("太大了！\n");
        } else {
            printf("恭喜！你用了 %d 次猜中了！\n", attempts);
        }
    }
    
    // 簡單選單系統
    printf("\n簡單選單系統:\n");
    int choice = 0;
    while (choice != 4) {
        printf("\n=== 選單 ===\n");
        printf("1. 顯示訊息\n");
        printf("2. 計算平方\n");
        printf("3. 顯示時間\n");
        printf("4. 退出\n");
        printf("請選擇 (1-4): ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Hello, World!\n");
                break;
            case 2: {
                int number;
                printf("輸入一個數字: ");
                scanf("%d", &number);
                printf("%d 的平方是 %d\n", number, number * number);
                break;
            }
            case 3:
                printf("這是一個簡單的時間顯示範例\n");
                break;
            case 4:
                printf("再見！\n");
                break;
            default:
                printf("無效選項！\n");
                break;
        }
    }
    
    return 0;
}
```

### Do-While 迴圈 (Do-While Loops)

**Python 沒有 do-while，但可以模擬：**
```python
# 模擬 do-while 迴圈
print("輸入驗證 (模擬 do-while):")

while True:
    password = input("請輸入密碼: ")
    if len(password) >= 6:
        print("密碼有效！")
        break
    else:
        print("密碼太短，至少需要 6 個字符！")

# 另一種模擬方式
print("\n數字輸入驗證:")
number = -1  # 初始值確保至少執行一次
while number < 1 or number > 100:
    try:
        number = int(input("輸入 1-100 之間的數字: "))
        if number < 1 or number > 100:
            print("數字超出範圍！")
    except ValueError:
        print("請輸入有效的數字！")
        number = -1  # 重設為無效值

print(f"你輸入的數字是: {number}")
```

**C 語言 Do-While 迴圈：**
```c
#include <stdio.h>

int main() {
    // 基本 do-while 迴圈
    printf("倒數計時 (do-while版本):\n");
    int count = 5;
    do {
        printf("%d...\n", count);
        count--;
    } while (count > 0);
    printf("發射！\n");
    
    // 輸入驗證
    printf("\n密碼驗證:\n");
    char password[50];
    int valid = 0;
    
    do {
        printf("請輸入密碼 (至少 6 個字符): ");
        scanf("%s", password);
        
        // 簡單長度檢查
        int length = 0;
        while (password[length] != '\0') {
            length++;
        }
        
        if (length >= 6) {
            printf("密碼有效！\n");
            valid = 1;
        } else {
            printf("密碼太短，至少需要 6 個字符！\n");
        }
    } while (!valid);
    
    // 選單系統 (至少執行一次)
    printf("\n選單系統 (do-while版本):\n");
    int choice;
    
    do {
        printf("\n=== 選單 ===\n");
        printf("1. 問候\n");
        printf("2. 計算\n");
        printf("0. 退出\n");
        printf("請選擇: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("你好！歡迎使用程式！\n");
                break;
            case 2: {
                int a, b;
                printf("輸入兩個數字: ");
                scanf("%d %d", &a, &b);
                printf("%d + %d = %d\n", a, b, a + b);
                break;
            }
            case 0:
                printf("謝謝使用，再見！\n");
                break;
            default:
                printf("無效選項，請重新選擇！\n");
                break;
        }
    } while (choice != 0);
    
    return 0;
}
```

## 巢狀控制結構 (Nested Control Structures)

### 複雜的巢狀範例

**Python 範例：**
```python
def student_grade_system():
    """學生成績系統範例"""
    students = [
        {"name": "Alice", "scores": [85, 92, 78, 96, 88]},
        {"name": "Bob", "scores": [72, 68, 85, 79, 90]},
        {"name": "Charlie", "scores": [95, 87, 92, 89, 94]}
    ]
    
    print("=== 學生成績分析 ===")
    
    for student in students:
        print(f"\n學生: {student['name']}")
        total = 0
        passed_subjects = 0
        
        print("各科成績:", end=" ")
        for i, score in enumerate(student['scores']):
            print(f"科目{i+1}:{score}", end=" ")
            total += score
            
            if score >= 60:
                passed_subjects += 1
        
        average = total / len(student['scores'])
        print(f"\n平均分數: {average:.2f}")
        print(f"通過科目: {passed_subjects}/{len(student['scores'])}")
        
        # 巢狀條件判斷
        if average >= 90:
            grade = "優秀"
        elif average >= 80:
            grade = "良好"
        elif average >= 70:
            grade = "普通"
        elif average >= 60:
            grade = "及格"
        else:
            grade = "不及格"
        
        print(f"總評: {grade}")
        
        # 檢查是否有科目不及格
        failed_subjects = []
        for i, score in enumerate(student['scores']):
            if score < 60:
                failed_subjects.append(f"科目{i+1}")
        
        if failed_subjects:
            print(f"需要補考: {', '.join(failed_subjects)}")
        else:
            print("所有科目都及格！")

student_grade_system()
```

**C 語言範例：**
```c
#include <stdio.h>

void analyze_student_grades() {
    // 學生成績資料
    char names[3][20] = {"Alice", "Bob", "Charlie"};
    int scores[3][5] = {
        {85, 92, 78, 96, 88},
        {72, 68, 85, 79, 90},
        {95, 87, 92, 89, 94}
    };
    
    printf("=== 學生成績分析 ===\n");
    
    for (int i = 0; i < 3; i++) {
        printf("\n學生: %s\n", names[i]);
        int total = 0;
        int passed_subjects = 0;
        
        printf("各科成績: ");
        for (int j = 0; j < 5; j++) {
            printf("科目%d:%d ", j+1, scores[i][j]);
            total += scores[i][j];
            
            if (scores[i][j] >= 60) {
                passed_subjects++;
            }
        }
        
        float average = (float)total / 5;
        printf("\n平均分數: %.2f\n", average);
        printf("通過科目: %d/5\n", passed_subjects);
        
        // 巢狀條件判斷
        char grade[10];
        if (average >= 90) {
            sprintf(grade, "優秀");
        } else if (average >= 80) {
            sprintf(grade, "良好");
        } else if (average >= 70) {
            sprintf(grade, "普通");
        } else if (average >= 60) {
            sprintf(grade, "及格");
        } else {
            sprintf(grade, "不及格");
        }
        
        printf("總評: %s\n", grade);
        
        // 檢查需要補考的科目
        printf("需要補考: ");
        int has_failed = 0;
        for (int j = 0; j < 5; j++) {
            if (scores[i][j] < 60) {
                if (has_failed) printf(", ");
                printf("科目%d", j+1);
                has_failed = 1;
            }
        }
        
        if (!has_failed) {
            printf("無 (所有科目都及格！)");
        }
        printf("\n");
    }
}

int main() {
    analyze_student_grades();
    return 0;
}
```

## 實際應用範例

### 範例：簡單的ATM系統

**Python 版本：**
```python
def simple_atm():
    """簡單ATM系統"""
    balance = 1000.0  # 初始餘額
    pin = "1234"      # 簡單PIN碼
    
    print("=== 歡迎使用ATM系統 ===")
    
    # PIN碼驗證
    attempts = 3
    while attempts > 0:
        input_pin = input("請輸入PIN碼: ")
        if input_pin == pin:
            print("PIN碼正確！")
            break
        else:
            attempts -= 1
            if attempts > 0:
                print(f"PIN碼錯誤！還有 {attempts} 次機會")
            else:
                print("PIN碼錯誤次數過多，系統鎖定！")
                return
    
    # 主選單
    while True:
        print("\n=== ATM 主選單 ===")
        print("1. 查詢餘額")
        print("2. 存款")
        print("3. 提款")
        print("4. 退出")
        
        choice = input("請選擇功能 (1-4): ")
        
        if choice == "1":
            print(f"您的餘額是: ${balance:.2f}")
            
        elif choice == "2":
            try:
                amount = float(input("請輸入存款金額: $"))
                if amount > 0:
                    balance += amount
                    print(f"存款成功！新餘額: ${balance:.2f}")
                else:
                    print("存款金額必須大於0！")
            except ValueError:
                print("請輸入有效的金額！")
                
        elif choice == "3":
            try:
                amount = float(input("請輸入提款金額: $"))
                if amount > 0:
                    if amount <= balance:
                        balance -= amount
                        print(f"提款成功！新餘額: ${balance:.2f}")
                    else:
                        print("餘額不足！")
                else:
                    print("提款金額必須大於0！")
            except ValueError:
                print("請輸入有效的金額！")
                
        elif choice == "4":
            print("謝謝使用！再見！")
            break
            
        else:
            print("無效選項，請重新選擇！")

# 執行ATM系統
simple_atm()
```

## 作業說明 (Homework Instructions)

請完成以下控制結構的練習：

1. **條件判斷應用** - 實作成績等第系統
2. **迴圈結構練習** - 實作各種迴圈範例
3. **巢狀結構應用** - 建立複雜的程式邏輯
4. **綜合應用** - 設計一個完整的互動程式

## 下一步 (Next Steps)

掌握了控制結構後，你就能建立更複雜和實用的程式。下一章我們將學習**陣列**，結合控制結構來處理大量資料！
