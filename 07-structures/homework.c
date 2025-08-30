/*
 * 第七章作業：結構、聯合與列舉 - C 語言版本
 * Chapter 7 Homework: Structures, Unions, and Enums - C Version
 * 
 * 學生姓名 (Student Name): _______________
 * 學號 (Student ID): _______________
 * 
 * 說明：請完成以下10個函數，每個函數1分，總分10分
 * Instructions: Complete the following 10 functions, 1 point each, total 10 points
 */

#include <stdio.h>
#include <string.h>

// 預定義的結構、聯合和列舉
// Pre-defined structures, unions, and enums

typedef struct {
    int id;
    char name[50];
    float salary;
} Employee;

typedef union {
    int int_val;
    float float_val;
    char char_val;
} DataUnion;

typedef enum {
    MONDAY = 1,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY
} Weekday;

typedef enum {
    RED = 0,
    GREEN = 1,
    BLUE = 2
} Color;

/*
 * 作業 1: 初始化員工結構 (1分)
 * Homework 1: Initialize employee structure (1 point)
 * 
 * 參數 (Parameters):
 * - emp: 指向員工結構的指標 (pointer to employee structure)
 * - id: 員工ID (employee ID)
 * - name: 員工姓名 (employee name)
 * - salary: 員工薪資 (employee salary)
 * 
 * 功能 (Function): 設定員工結構的所有欄位
 */
void init_employee(Employee *emp, int id, const char *name, float salary) {
    // TODO: 設定員工結構的所有欄位
    
}

/*
 * 作業 2: 印出員工資訊 (1分)
 * Homework 2: Print employee information (1 point)
 * 
 * 參數 (Parameters):
 * - emp: 員工結構 (employee structure)
 * 
 * 輸出格式 (Output format):
 * ID: [id]
 * Name: [name]
 * Salary: [salary]
 */
void print_employee(Employee emp) {
    // TODO: 印出員工資訊
    
}

/*
 * 作業 3: 計算員工年薪 (1分)
 * Homework 3: Calculate employee annual salary (1 point)
 * 
 * 參數 (Parameters):
 * - emp: 員工結構 (employee structure)
 * 
 * 返回值 (Return): 年薪 (annual salary)
 */
float calculate_annual_salary(Employee emp) {
    // TODO: 計算年薪 (月薪 * 12)
    
    return 0.0f; // 請修改這行 (Please modify this line)
}

/*
 * 作業 4: 使用聯合儲存整數 (1分)
 * Homework 4: Store integer in union (1 point)
 * 
 * 參數 (Parameters):
 * - data: 指向聯合的指標 (pointer to union)
 * - value: 要儲存的整數值 (integer value to store)
 * 
 * 功能 (Function): 在聯合中儲存整數值
 */
void store_int_in_union(DataUnion *data, int value) {
    // TODO: 在聯合中儲存整數值
    
}

/*
 * 作業 5: 使用聯合儲存浮點數 (1分)
 * Homework 5: Store float in union (1 point)
 * 
 * 參數 (Parameters):
 * - data: 指向聯合的指標 (pointer to union)
 * - value: 要儲存的浮點數值 (float value to store)
 * 
 * 功能 (Function): 在聯合中儲存浮點數值
 */
void store_float_in_union(DataUnion *data, float value) {
    // TODO: 在聯合中儲存浮點數值
    
}

/*
 * 作業 6: 從聯合取得整數 (1分)
 * Homework 6: Get integer from union (1 point)
 * 
 * 參數 (Parameters):
 * - data: 聯合 (union)
 * 
 * 返回值 (Return): 聯合中的整數值 (integer value from union)
 */
int get_int_from_union(DataUnion data) {
    // TODO: 從聯合取得整數值
    
    return 0; // 請修改這行 (Please modify this line)
}

/*
 * 作業 7: 判斷是否為工作日 (1分)
 * Homework 7: Check if it's a weekday (1 point)
 * 
 * 參數 (Parameters):
 * - day: 星期幾 (day of week)
 * 
 * 返回值 (Return): 1 if weekday (Monday-Friday), 0 if weekend
 */
int is_weekday(Weekday day) {
    // TODO: 判斷是否為工作日 (星期一到星期五)
    
    return 0; // 請修改這行 (Please modify this line)
}

/*
 * 作業 8: 取得星期名稱 (1分)
 * Homework 8: Get day name (1 point)
 * 
 * 參數 (Parameters):
 * - day: 星期幾 (day of week)
 * 
 * 返回值 (Return): 星期的名稱字串 (day name string)
 * 
 * 注意：返回的字串應該是靜態的，不需要釋放記憶體
 * Note: Returned string should be static, no need to free memory
 */
const char* get_day_name(Weekday day) {
    // TODO: 根據列舉值返回對應的星期名稱
    // 返回 "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"
    // 或 "Invalid" 如果輸入無效
    
    return "Invalid"; // 請修改這行 (Please modify this line)
}

/*
 * 作業 9: 取得顏色的RGB值 (1分)
 * Homework 9: Get RGB value of color (1 point)
 * 
 * 參數 (Parameters):
 * - color: 顏色列舉 (color enum)
 * 
 * 返回值 (Return): RGB值 (RGB value)
 * RED -> 255, GREEN -> 65280, BLUE -> 16711680
 */
int get_rgb_value(Color color) {
    // TODO: 根據顏色返回對應的RGB值
    // RED (0) -> 255 (0x0000FF)
    // GREEN (1) -> 65280 (0x00FF00)  
    // BLUE (2) -> 16711680 (0xFF0000)
    
    return 0; // 請修改這行 (Please modify this line)
}

/*
 * 作業 10: 建立員工陣列並找出最高薪資 (1分)
 * Homework 10: Create employee array and find highest salary (1 point)
 * 
 * 參數 (Parameters):
 * - employees: 員工陣列 (employee array)
 * - count: 員工數量 (number of employees)
 * 
 * 返回值 (Return): 最高薪資 (highest salary)
 * 
 * 注意：假設陣列已經初始化好了
 * Note: Assume the array is already initialized
 */
float find_highest_salary(Employee employees[], int count) {
    // TODO: 找出員工陣列中的最高薪資
    
    return 0.0f; // 請修改這行 (Please modify this line)
}

/* 
 * 測試函數 - 請勿修改
 * Test function - DO NOT MODIFY
 * 
 * 注意：如果你想要測試你的函數，可以建立一個單獨的測試檔案
 * Note: If you want to test your functions, create a separate test file
 */
