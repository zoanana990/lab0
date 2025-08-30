/*
 * 第三章作業：資料型態大小 (Chapter 3 Homework: Data Type Sizes)
 * 
 * 問題描述 (Problem Description):
 * 學習不同資料型態在記憶體中佔用的空間大小。
 * 
 * 學習重點 (Learning Focus):
 * - 使用 sizeof 運算子
 * - 理解不同型態的記憶體佔用
 * - 學習型態範圍的概念
 * 
 * 說明：請完成以下3個函數，每個函數1分，總分3分
 * Instructions: Complete the following 3 functions, 1 point each, total 3 points
 */

#include <stdio.h>
#include <limits.h>
#include <float.h>

/*
 * 函數 1: 計算不同整數型態的大小 (Calculate Size of Integer Types)
 * 
 * 功能 (Function): 印出各種整數型態的大小（位元組數）
 * 預期輸出格式 (Expected Output): "char: X bytes, short: Y bytes, int: Z bytes, long: W bytes"
 */
void printIntegerSizes() {
    // TODO: 使用 sizeof 印出 char, short, int, long 的大小
    // 格式: "char: X bytes, short: Y bytes, int: Z bytes, long: W bytes"
    
}

/*
 * 函數 2: 計算不同浮點型態的大小 (Calculate Size of Floating Point Types)
 * 
 * 功能 (Function): 印出各種浮點型態的大小
 * 預期輸出格式 (Expected Output): "float: X bytes, double: Y bytes"
 */
void printFloatSizes() {
    // TODO: 使用 sizeof 印出 float, double 的大小
    // 格式: "float: X bytes, double: Y bytes"
    
}

/*
 * 函數 3: 印出資料型態範圍 (Print Data Type Ranges)
 * 
 * 功能 (Function): 印出整數型態的最大值和最小值
 * 預期輸出格式 (Expected Output): 
 * "int: min = X, max = Y"
 * "char: min = A, max = B"
 */
void printDataTypeRanges() {
    // TODO: 使用 limits.h 中的常數印出型態範圍
    // 印出 int 和 char 的最小值和最大值
    // 提示: INT_MIN, INT_MAX, CHAR_MIN, CHAR_MAX
    
}

/*
 * 測試函數 - 請勿修改
 * Test function - DO NOT MODIFY
 */
void runTests() {
    printf("第三章作業：資料型態大小\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    printf("Chapter 3 Homework: Data Type Sizes\n");
    printf("Please use the grading system in grade/ folder to test your implementation\n");
    
    printf("\n=== 測試範例 ===\n");
    printf("整數型態大小:\n");
    printIntegerSizes();
    
    printf("\n浮點型態大小:\n");
    printFloatSizes();
    
    printf("\n資料型態範圍:\n");
    printDataTypeRanges();
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
