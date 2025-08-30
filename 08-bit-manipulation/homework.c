/*
 * 第十章作業：位元操作 - C 語言版本
 * Chapter 10 Homework: Bit Manipulation - C Version
 * 
 * 學生姓名 (Student Name): _______________
 * 學號 (Student ID): _______________
 * 
 * 說明：請完成以下10個函數，每個函數1分，總分10分
 * Instructions: Complete the following 10 functions, 1 point each, total 10 points
 */

#include <stdio.h>
#include <stdlib.h>

/*
 * 作業 1: 檢查第n位是否為1 (1分)
 * Homework 1: Check if the nth bit is set (1 point)
 * 
 * 參數 (Parameters):
 * - num: 要檢查的數字 (number to check)
 * - position: 位元位置 (bit position, 0-based from right)
 * 
 * 返回值 (Return): 1 if bit is set, 0 if not
 * 
 * 範例 (Example): check_bit(12, 2) should return 1 (12 = 1100, bit 2 is 1)
 */
int check_bit(int num, int position) {
    // TODO: 實作檢查第n位是否為1的功能
    // Hint: 使用右移和AND運算
    
    return 0; // 請修改這行 (Please modify this line)
}

/*
 * 作業 2: 設定第n位為1 (1分)
 * Homework 2: Set the nth bit to 1 (1 point)
 * 
 * 參數 (Parameters):
 * - num: 原始數字 (original number)
 * - position: 要設定的位元位置 (bit position to set)
 * 
 * 返回值 (Return): 設定後的數字 (number after setting the bit)
 * 
 * 範例 (Example): set_bit(8, 1) should return 10 (8 = 1000, set bit 1 -> 1010 = 10)
 */
int set_bit(int num, int position) {
    // TODO: 實作設定第n位為1的功能
    // Hint: 使用左移和OR運算
    
    return num; // 請修改這行 (Please modify this line)
}

/*
 * 作業 3: 清除第n位 (設為0) (1分)
 * Homework 3: Clear the nth bit (set to 0) (1 point)
 * 
 * 參數 (Parameters):
 * - num: 原始數字 (original number)
 * - position: 要清除的位元位置 (bit position to clear)
 * 
 * 返回值 (Return): 清除後的數字 (number after clearing the bit)
 * 
 * 範例 (Example): clear_bit(15, 2) should return 11 (15 = 1111, clear bit 2 -> 1011 = 11)
 */
int clear_bit(int num, int position) {
    // TODO: 實作清除第n位的功能
    // Hint: 使用左移、NOT和AND運算
    
    return num; // 請修改這行 (Please modify this line)
}

/*
 * 作業 4: 切換第n位 (1分)
 * Homework 4: Toggle the nth bit (1 point)
 * 
 * 參數 (Parameters):
 * - num: 原始數字 (original number)
 * - position: 要切換的位元位置 (bit position to toggle)
 * 
 * 返回值 (Return): 切換後的數字 (number after toggling the bit)
 * 
 * 範例 (Example): toggle_bit(12, 1) should return 14 (12 = 1100, toggle bit 1 -> 1110 = 14)
 */
int toggle_bit(int num, int position) {
    // TODO: 實作切換第n位的功能
    // Hint: 使用XOR運算
    
    return num; // 請修改這行 (Please modify this line)
}

/*
 * 作業 5: 檢查是否為2的冪次 (1分)
 * Homework 5: Check if number is a power of 2 (1 point)
 * 
 * 參數 (Parameters):
 * - num: 要檢查的數字 (number to check)
 * 
 * 返回值 (Return): 1 if power of 2, 0 if not
 * 
 * 範例 (Example): is_power_of_two(8) should return 1, is_power_of_two(6) should return 0
 */
int is_power_of_two(int num) {
    // TODO: 實作檢查是否為2的冪次
    // Hint: 2的冪次只有一個位元為1，使用 num & (num-1) == 0
    
    return 0; // 請修改這行 (Please modify this line)
}

/*
 * 作業 6: 計算數字中1的個數 (1分)
 * Homework 6: Count the number of 1s in binary representation (1 point)
 * 
 * 參數 (Parameters):
 * - num: 要計算的數字 (number to count)
 * 
 * 返回值 (Return): 1的個數 (count of 1s)
 * 
 * 範例 (Example): count_ones(7) should return 3 (7 = 111, has three 1s)
 */
int count_ones(int num) {
    // TODO: 實作計算1的個數
    // Hint: 使用 num & (num-1) 來清除最右邊的1
    
    return 0; // 請修改這行 (Please modify this line)
}

/*
 * 作業 7: 交換兩個數字 (不使用第三個變數) (1分)
 * Homework 7: Swap two numbers without using a third variable (1 point)
 * 
 * 參數 (Parameters):
 * - a: 指向第一個數字的指標 (pointer to first number)
 * - b: 指向第二個數字的指標 (pointer to second number)
 * 
 * 功能 (Function): 交換兩個數字的值 (swap the values of two numbers)
 * 
 * 範例 (Example): 如果 *a=5, *b=3，執行後應該 *a=3, *b=5
 */
void swap_without_temp(int *a, int *b) {
    // TODO: 使用XOR運算交換兩個數字
    // Hint: 
    // *a = *a ^ *b;
    // *b = *a ^ *b;
    // *a = *a ^ *b;
    
    // 請在這裡實作 (Please implement here)
}

/*
 * 作業 8: 找出陣列中唯一的數字 (1分)
 * Homework 8: Find the unique number in array (1 point)
 * 
 * 說明：陣列中除了一個數字外，其他數字都出現兩次
 * Description: All numbers appear twice except one in the array
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列 (integer array)
 * - size: 陣列大小 (array size)
 * 
 * 返回值 (Return): 唯一出現的數字 (the unique number)
 * 
 * 範例 (Example): [1,2,3,2,1] should return 3
 */
int find_unique(int arr[], int size) {
    // TODO: 使用XOR運算找出唯一數字
    // Hint: XOR所有數字，相同的數字會互相抵消
    
    return 0; // 請修改這行 (Please modify this line)
}

/*
 * 作業 9: 反轉數字的位元 (1分)
 * Homework 9: Reverse the bits of a number (1 point)
 * 
 * 參數 (Parameters):
 * - num: 要反轉的數字 (number to reverse, 假設為8位元)
 * 
 * 返回值 (Return): 反轉後的數字 (reversed number)
 * 
 * 範例 (Example): reverse_bits(12) -> 12 = 00001100, reversed = 00110000 = 48
 */
int reverse_bits(int num) {
    // TODO: 實作位元反轉
    // Hint: 逐位檢查並重新組合
    
    return 0; // 請修改這行 (Please modify this line)
}

/*
 * 作業 10: 檢查權限 (1分)
 * Homework 10: Check permissions (1 point)
 * 
 * 權限定義 (Permission definitions):
 * - READ: 0x01 (0001)
 * - WRITE: 0x02 (0010) 
 * - EXECUTE: 0x04 (0100)
 * - DELETE: 0x08 (1000)
 * 
 * 參數 (Parameters):
 * - user_permissions: 使用者權限 (user's permissions)
 * - required_permission: 需要的權限 (required permission)
 * 
 * 返回值 (Return): 1 if user has the required permission, 0 if not
 * 
 * 範例 (Example): has_permission(0x07, 0x04) should return 1 
 * (user has READ|WRITE|EXECUTE, and EXECUTE is required)
 */
int has_permission(int user_permissions, int required_permission) {
    // TODO: 檢查使用者是否有特定權限
    // Hint: 使用AND運算檢查
    
    return 0; // 請修改這行 (Please modify this line)
}

/* 
 * 測試函數 - 請勿修改
 * Test function - DO NOT MODIFY
 */
void test_homework() {
    printf("=== 位元操作作業測試 ===\n");
    
    // 這裡的測試會被自動評分系統使用
    // These tests will be used by the automatic grading system
    
    printf("請執行 python3 grade_homework.py 來檢查你的作業\n");
    printf("Please run 'python3 grade_homework.py' to check your homework\n");
}

int main() {
    printf("第十章作業：位元操作\n");
    printf("Chapter 10 Homework: Bit Manipulation\n");
    printf("======================================\n");
    
    test_homework();
    
    return 0;
}
