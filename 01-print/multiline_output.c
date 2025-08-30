/*
 * 第一章作業6：多行輸出 (Chapter 1 Homework 6: Multiline Output)
 * 
 * 問題描述 (Problem Description):
 * 學習印出多行文字，理解換行符號的使用。
 * 
 * 學習重點 (Learning Focus):
 * - 使用\n換行符號
 * - 印出多行文字
 * - 理解特殊字元的作用
 * 
 * 分數：1分
 */

#include <stdio.h>

/*
 * 函數: 印出多行文字
 * 
 * 功能 (Function): 印出多行程式設計相關的勵志文字
 * 預期輸出 (Expected Output): 
 * Programming is fun!
 * C language is powerful!
 * Keep learning!
 */
void print_multiple_lines() {
    // TODO: 印出三行文字，每行一句話
    // 提示：使用 \n 來換行
    
}

/*
 * 測試函數 - 請勿修改
 */
void runTests() {
    printf("=== 第一章作業6：多行輸出 ===\n");
    printf("你的輸出:\n");
    print_multiple_lines();
    printf("\n請使用 grade/ 資料夾中的評分系統來測試\n");
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
