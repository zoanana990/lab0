/*
 * 第一章作業5：印出加法 (Chapter 1 Homework 5: Print Sum)
 * 
 * 問題描述 (Problem Description):
 * 學習印出多個參數，理解運算和輸出的結合。
 * 
 * 學習重點 (Learning Focus):
 * - 多參數函數的使用
 * - 在printf中進行運算
 * - 格式化多個數值
 * 
 * 分數：1分
 */

#include <stdio.h>

/*
 * 函數: 印出加法運算
 * 
 * 參數 (Parameters):
 * - a: 第一個整數
 * - b: 第二個整數
 * 
 * 功能 (Function): 印出兩數相加的運算式和結果
 * 預期輸出格式 (Expected Output Format): [a] + [b] = [result]
 * 
 * 範例 (Example): print_sum(5, 3) → "5 + 3 = 8"
 */
void print_sum(int a, int b) {
    // TODO: 印出加法運算式
    // 格式: "[a] + [b] = [結果]"
    
}

/*
 * 測試函數 - 請勿修改
 */
void runTests() {
    printf("=== 第一章作業5：印出加法 ===\n");
    printf("你的輸出:\n");
    print_sum(5, 3);
    printf("\n");
    print_sum(10, 20);
    printf("\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試\n");
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
