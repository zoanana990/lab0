/*
 * 第一章作業4：印出字串 (Chapter 1 Homework 4: Print String)
 * 
 * 問題描述 (Problem Description):
 * 學習印出字串，理解%s格式說明符的使用。
 * 
 * 學習重點 (Learning Focus):
 * - 使用%s格式說明符
 * - 理解字串參數
 * - 學會字串的格式化輸出
 * 
 * 分數：1分
 */

#include <stdio.h>

/*
 * 函數: 印出字串
 * 
 * 參數 (Parameters):
 * - str: 要印出的字串
 * 
 * 功能 (Function): 印出格式化的字串訊息
 * 預期輸出格式 (Expected Output Format): The string is: [str]
 * 
 * 範例 (Example): print_string("Hello") → "The string is: Hello"
 */
void print_string(const char* str) {
    // TODO: 印出格式化的字串
    // 格式: "The string is: [str]"
    
}

/*
 * 測試函數 - 請勿修改
 */
void runTests() {
    printf("=== 第一章作業4：印出字串 ===\n");
    printf("你的輸出:\n");
    print_string("Hello");
    printf("\n");
    print_string("World");
    printf("\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試\n");
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
