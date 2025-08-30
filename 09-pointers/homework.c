/*
 * 第八章作業：指標 - C 語言版本
 * Chapter 8 Homework: Pointers - C Version
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void part1_basic_pointers() {
    /*
     * 基本指標操作 (Basic pointer operations)
     */
    printf("=== 第一部分：基本指標操作 ===\n");
    
    int number = 42;
    int *ptr = &number;
    
    printf("變數 number 的值: %d\n", number);
    printf("變數 number 的位址: %p\n", (void*)&number);
    printf("指標 ptr 的值 (指向的位址): %p\n", (void*)ptr);
    printf("指標 ptr 指向的值: %d\n", *ptr);
    
    // 透過指標修改值
    *ptr = 100;
    printf("透過指標修改後，number = %d\n", number);
    
    // 指標運算
    int arr[] = {10, 20, 30, 40, 50};
    int *arr_ptr = arr;
    
    printf("\n陣列指標運算:\n");
    for (int i = 0; i < 5; i++) {
        printf("arr[%d] = %d, *(arr_ptr + %d) = %d\n", 
               i, arr[i], i, *(arr_ptr + i));
    }
}

void swap_by_value(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("函數內 (傳值): a = %d, b = %d\n", a, b);
}

void swap_by_pointer(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void part2_pointer_functions() {
    /*
     * 指標與函數 (Pointers and functions)
     */
    printf("\n=== 第二部分：指標與函數 ===\n");
    
    int x = 10, y = 20;
    
    printf("交換前: x = %d, y = %d\n", x, y);
    
    swap_by_value(x, y);
    printf("傳值後: x = %d, y = %d\n", x, y);
    
    swap_by_pointer(&x, &y);
    printf("傳址後: x = %d, y = %d\n", x, y);
}

void part3_dynamic_memory() {
    /*
     * 動態記憶體分配 (Dynamic memory allocation)
     */
    printf("\n=== 第三部分：動態記憶體分配 ===\n");
    
    int size = 5;
    int *dynamic_arr = (int*)malloc(size * sizeof(int));
    
    if (dynamic_arr == NULL) {
        printf("記憶體分配失敗\n");
        return;
    }
    
    // 初始化陣列
    printf("初始化動態陣列:\n");
    for (int i = 0; i < size; i++) {
        dynamic_arr[i] = (i + 1) * 10;
        printf("dynamic_arr[%d] = %d\n", i, dynamic_arr[i]);
    }
    
    // 重新分配更大的空間
    int new_size = 8;
    dynamic_arr = (int*)realloc(dynamic_arr, new_size * sizeof(int));
    
    if (dynamic_arr == NULL) {
        printf("重新分配失敗\n");
        return;
    }
    
    // 初始化新增的元素
    for (int i = size; i < new_size; i++) {
        dynamic_arr[i] = (i + 1) * 10;
    }
    
    printf("\n重新分配後的陣列:\n");
    for (int i = 0; i < new_size; i++) {
        printf("dynamic_arr[%d] = %d\n", i, dynamic_arr[i]);
    }
    
    free(dynamic_arr);
    dynamic_arr = NULL;
}

typedef struct {
    int id;
    char name[50];
    float salary;
} Employee;

Employee* create_employee(int id, const char* name, float salary) {
    Employee* emp = (Employee*)malloc(sizeof(Employee));
    if (emp != NULL) {
        emp->id = id;
        strcpy(emp->name, name);
        emp->salary = salary;
    }
    return emp;
}

void print_employee(const Employee* emp) {
    if (emp != NULL) {
        printf("ID: %d, 姓名: %s, 薪資: %.2f\n", 
               emp->id, emp->name, emp->salary);
    }
}

void part4_struct_pointers() {
    /*
     * 結構指標 (Structure pointers)
     */
    printf("\n=== 第四部分：結構指標 ===\n");
    
    // 建立員工陣列
    Employee* employees[3];
    
    employees[0] = create_employee(1001, "Alice", 50000.0);
    employees[1] = create_employee(1002, "Bob", 45000.0);
    employees[2] = create_employee(1003, "Charlie", 55000.0);
    
    printf("員工名單:\n");
    for (int i = 0; i < 3; i++) {
        printf("員工 %d: ", i + 1);
        print_employee(employees[i]);
    }
    
    // 修改薪資
    employees[0]->salary *= 1.1;  // 加薪10%
    printf("\nAlice 加薪後:\n");
    print_employee(employees[0]);
    
    // 釋放記憶體
    for (int i = 0; i < 3; i++) {
        free(employees[i]);
        employees[i] = NULL;
    }
}

int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }

int calculate(int a, int b, int (*operation)(int, int)) {
    return operation(a, b);
}

void part5_function_pointers() {
    /*
     * 函數指標 (Function pointers)
     */
    printf("\n=== 第五部分：函數指標 ===\n");
    
    int x = 10, y = 5;
    
    // 函數指標陣列
    int (*operations[])(int, int) = {add, subtract, multiply};
    char* op_names[] = {"加法", "減法", "乘法"};
    char* op_symbols[] = {"+", "-", "*"};
    
    printf("使用函數指標進行計算:\n");
    for (int i = 0; i < 3; i++) {
        int result = calculate(x, y, operations[i]);
        printf("%s: %d %s %d = %d\n", 
               op_names[i], x, op_symbols[i], y, result);
    }
}

void demonstrate_pointer_safety() {
    /*
     * 指標安全示範 (Pointer safety demonstration)
     */
    printf("\n=== 指標安全示範 ===\n");
    
    // 1. 檢查空指標
    int *ptr1 = NULL;
    if (ptr1 != NULL) {
        printf("ptr1 指向的值: %d\n", *ptr1);
    } else {
        printf("ptr1 是空指標，無法解參考\n");
    }
    
    // 2. 避免懸空指標
    int *ptr2 = (int*)malloc(sizeof(int));
    *ptr2 = 42;
    printf("動態分配的值: %d\n", *ptr2);
    
    free(ptr2);
    ptr2 = NULL;  // 避免懸空指標
    
    if (ptr2 != NULL) {
        printf("ptr2 指向的值: %d\n", *ptr2);
    } else {
        printf("ptr2 已設為 NULL，避免懸空指標\n");
    }
    
    // 3. 陣列邊界檢查
    int arr[5] = {1, 2, 3, 4, 5};
    int index = 3;
    
    if (index >= 0 && index < 5) {
        printf("安全存取 arr[%d] = %d\n", index, arr[index]);
    } else {
        printf("索引 %d 超出陣列邊界\n", index);
    }
}

void part6_advanced_applications() {
    /*
     * 進階應用 (Advanced applications)
     */
    printf("\n=== 第六部分：進階應用 ===\n");
    
    // 字串處理
    char source[] = "Hello, World!";
    int len = strlen(source);
    char *copy = (char*)malloc((len + 1) * sizeof(char));
    
    if (copy != NULL) {
        strcpy(copy, source);
        printf("原字串: %s\n", source);
        printf("複製字串: %s\n", copy);
        
        // 字串反轉
        char *start = copy;
        char *end = copy + len - 1;
        
        while (start < end) {
            char temp = *start;
            *start = *end;
            *end = temp;
            start++;
            end--;
        }
        
        printf("反轉字串: %s\n", copy);
        free(copy);
    }
    
    // 二維動態陣列
    int rows = 3, cols = 4;
    int **matrix = (int**)malloc(rows * sizeof(int*));
    
    for (int i = 0; i < rows; i++) {
        matrix[i] = (int*)malloc(cols * sizeof(int));
    }
    
    // 填入資料
    printf("\n動態二維陣列:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = i * cols + j + 1;
            printf("%2d ", matrix[i][j]);
        }
        printf("\n");
    }
    
    // 釋放二維陣列
    for (int i = 0; i < rows; i++) {
        free(matrix[i]);
    }
    free(matrix);
    
    demonstrate_pointer_safety();
}

int main() {
    printf("第八章作業：指標\n");
    printf("========================================\n");
    
    part1_basic_pointers();
    part2_pointer_functions();
    part3_dynamic_memory();
    part4_struct_pointers();
    part5_function_pointers();
    part6_advanced_applications();
    
    printf("\n作業完成！\n");
    
    return 0;
}
