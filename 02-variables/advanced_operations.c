/*
 * 第二章作業：進階操作 (Chapter 2 Homework: Advanced Operations)
 * 
 * 問題描述 (Problem Description):
 * 學習更複雜的變數操作，包括指標基礎和字串處理。
 * 
 * 學習重點 (Learning Focus):
 * - 指標的基本概念和交換操作
 * - 字串長度計算
 * - 變數作用域的理解
 * 
 * 說明：請完成以下2個函數，每個函數1分，總分2分
 * Instructions: Complete the following 2 functions, 1 point each, total 2 points
 */

#include <stdio.h>
#include <string.h>

/*
 * 函數 1: 交換兩個整數 (Swap Two Integers)
 * 
 * 參數 (Parameters):
 * - a: 指向第一個整數的指標
 * - b: 指向第二個整數的指標
 * 
 * 功能 (Function): 交換兩個整數的值
 * 
 * 範例 (Example): 
 * int x = 5, y = 3;
 * swapIntegers(&x, &y);
 * // 結果: x = 3, y = 5
 */
void swapIntegers(int* a, int* b) {
    // TODO: 交換兩個整數的值
    // 提示：使用臨時變數
    
}

/*
 * 函數 2: 計算字串長度 (Calculate String Length)
 * 
 * 參數 (Parameters):
 * - str: 字串
 * 
 * 返回值 (Return): 字串長度（不包括結尾的'\0'）
 * 
 * 要求 (Requirements): 不使用 strlen 函數，自己實作
 * 範例 (Example): calculateStringLength("Hello") → 5
 */
int calculateStringLength(const char* str) {
    // TODO: 計算字串長度（不使用strlen）
    // 提示：使用迴圈計算直到遇到 '\0'
    
    return 0; // 請修改這行
}

/*
 * 測試函數 - 請勿修改
 * Test function - DO NOT MODIFY
 */
void runTests() {
    printf("第二章作業：進階操作\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    printf("Chapter 2 Homework: Advanced Operations\n");
    printf("Please use the grading system in grade/ folder to test your implementation\n");
    
    printf("\n=== 測試範例 ===\n");
    
    // 測試交換
    int x = 5, y = 3;
    printf("交換前: x = %d, y = %d\n", x, y);
    swapIntegers(&x, &y);
    printf("交換後: x = %d, y = %d\n", x, y);
    
    // 測試字串長度
    char test_string[] = "Hello";
    printf("字串 \"%s\" 的長度: %d\n", test_string, calculateStringLength(test_string));
    
    char empty_string[] = "";
    printf("空字串的長度: %d\n", calculateStringLength(empty_string));
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
