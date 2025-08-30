/*
 * 第一章作業1：Hello World (Chapter 1 Homework 1: Hello World)
 * 
 * 問題描述 (Problem Description):
 * 寫出你的第一個C程式，印出經典的"Hello, World!"訊息。
 * 
 * 學習重點 (Learning Focus):
 * - 理解C程式的基本結構
 * - 學會使用printf函數
 * - 掌握字串的輸出
 * 
 * 分數：1分
 */

#include <stdio.h>

/*
 * 函數: 印出Hello World
 * 
 * 功能 (Function): 印出 "Hello, World!" 訊息
 * 預期輸出 (Expected Output): Hello, World!
 */
void print_hello_world() {
    // TODO: 使用 printf 印出 "Hello, World!"
    
}

/*
 * 測試函數 - 請勿修改
 */
void runTests() {
    printf("=== 第一章作業1：Hello World ===\n");
    printf("你的輸出:\n");
    print_hello_world();
    printf("\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試\n");
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
