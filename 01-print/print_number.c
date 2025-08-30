/*
 * 第一章作業2：印出數字 (Chapter 1 Homework 2: Print Number)
 * 
 * 問題描述 (Problem Description):
 * 學習使用printf印出整數，理解格式化輸出的概念。
 * 
 * 學習重點 (Learning Focus):
 * - 使用%d格式說明符
 * - 理解參數傳遞
 * - 學會格式化輸出
 * 
 * 分數：1分
 */

#include <stdio.h>

/*
 * 函數: 印出整數
 * 
 * 參數 (Parameters):
 * - num: 要印出的整數
 * 
 * 功能 (Function): 印出格式化的整數訊息
 * 預期輸出格式 (Expected Output Format): The number is [num]
 * 
 * 範例 (Example): print_integer(42) → "The number is 42"
 */
void print_integer(int num) {
    // TODO: 印出格式化的整數
    // 格式: "The number is [num]"
    
}

/*
 * 測試函數 - 請勿修改
 */
void runTests() {
    printf("=== 第一章作業2：印出數字 ===\n");
    printf("你的輸出:\n");
    print_integer(42);
    printf("\n");
    print_integer(100);
    printf("\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試\n");
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
