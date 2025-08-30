/*
 * 第一章作業3：印出浮點數 (Chapter 1 Homework 3: Print Float)
 * 
 * 問題描述 (Problem Description):
 * 學習印出浮點數，了解小數點的格式控制。
 * 
 * 學習重點 (Learning Focus):
 * - 使用%f格式說明符
 * - 控制小數點位數
 * - 理解浮點數的輸出
 * 
 * 分數：1分
 */

#include <stdio.h>

/*
 * 函數: 印出浮點數
 * 
 * 參數 (Parameters):
 * - num: 要印出的浮點數
 * 
 * 功能 (Function): 印出格式化的浮點數訊息（保留兩位小數）
 * 預期輸出格式 (Expected Output Format): The float is [num]
 * 
 * 範例 (Example): print_float(3.14f) → "The float is 3.14"
 */
void print_float(float num) {
    // TODO: 印出格式化的浮點數
    // 格式: "The float is [num]" (保留兩位小數)
    
}

/*
 * 測試函數 - 請勿修改
 */
void runTests() {
    printf("=== 第一章作業3：印出浮點數 ===\n");
    printf("你的輸出:\n");
    print_float(3.14f);
    printf("\n");
    print_float(2.71f);
    printf("\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試\n");
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
