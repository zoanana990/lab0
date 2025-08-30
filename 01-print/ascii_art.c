/*
 * 第一章作業8：ASCII藝術 (Chapter 1 Homework 8: ASCII Art)
 * 
 * 問題描述 (Problem Description):
 * 學習創作簡單的ASCII藝術，理解空格和特殊字元的重要性。
 * 
 * 學習重點 (Learning Focus):
 * - 精確控制輸出格式
 * - 理解空格的重要性
 * - 創意輸出的實作
 * 
 * 分數：1分
 */

#include <stdio.h>

/*
 * 函數: 印出ASCII藝術
 * 
 * 功能 (Function): 印出一個簡單的星形ASCII藝術
 * 預期輸出 (Expected Output):
 *   *
 *  ***
 * *****
 *  ***
 *   *
 * 
 * 注意：每行前面的空格數量很重要！
 */
void print_ascii_art() {
    // TODO: 印出星形ASCII藝術
    // 提示：注意每行前面的空格數量
    
}

/*
 * 測試函數 - 請勿修改
 */
void runTests() {
    printf("=== 第一章作業8：ASCII藝術 ===\n");
    printf("你的輸出:\n");
    print_ascii_art();
    printf("\n請使用 grade/ 資料夾中的評分系統來測試\n");
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
