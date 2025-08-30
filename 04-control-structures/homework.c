/*
 * 第四章作業：控制結構 (Chapter 4 Homework: Control Structures)
 * 
 * 問題描述 (Problem Description):
 * 學習C語言的控制結構，包括條件判斷(if-else)和迴圈(for, while, do-while)。
 * 
 * 學習重點 (Learning Focus):
 * - 掌握 if-else 條件判斷
 * - 理解 for, while, do-while 迴圈的使用
 * - 學會巢狀結構和 switch 語句
 * 
 * 說明：請完成以下10個函數，每個函數1分，總分10分
 * Instructions: Complete the following 10 functions, 1 point each, total 10 points
 */

#include <stdio.h>
#include <stdlib.h>

/*
 * 函數 1: 判斷數字正負 (Check Number Sign)
 * 
 * 參數 (Parameters):
 * - num: 要檢查的整數
 * 
 * 返回值 (Return): 1 if positive, 0 if zero, -1 if negative
 */
int checkSign(int num) {
    // TODO: 使用 if-else 判斷數字的正負
    
    return 0; // 請修改這行
}

/*
 * 函數 2: 找出三個數中的最大值 (Find Maximum of Three)
 * 
 * 參數 (Parameters):
 * - a, b, c: 三個整數
 * 
 * 返回值 (Return): 最大值
 */
int findMax(int a, int b, int c) {
    // TODO: 使用 if-else 找出最大值
    
    return a; // 請修改這行
}

/*
 * 函數 3: 計算階乘 (Calculate Factorial)
 * 
 * 參數 (Parameters):
 * - n: 非負整數
 * 
 * 返回值 (Return): n的階乘，如果n<0返回-1表示錯誤
 * 
 * 要求: 使用 for 迴圈
 */
int factorial(int n) {
    // TODO: 使用 for 迴圈計算階乘
    
    return -1; // 請修改這行
}

/*
 * 函數 4: 計算1到n的和 (Sum from 1 to n)
 * 
 * 參數 (Parameters):
 * - n: 正整數
 * 
 * 返回值 (Return): 1+2+...+n的和
 * 
 * 要求: 使用 while 迴圈
 */
int sumToN(int n) {
    // TODO: 使用 while 迴圈計算1到n的和
    
    return 0; // 請修改這行
}

/*
 * 函數 5: 檢查是否為質數 (Check if Prime)
 * 
 * 參數 (Parameters):
 * - num: 要檢查的正整數
 * 
 * 返回值 (Return): 1 if prime, 0 if not prime
 */
int isPrime(int num) {
    // TODO: 檢查數字是否為質數
    // Hint: 檢查2到sqrt(num)之間是否有因數
    
    return 0; // 請修改這行
}

/*
 * 函數 6: 計算數字的位數 (Count Digits)
 * 
 * 參數 (Parameters):
 * - num: 正整數
 * 
 * 返回值 (Return): 數字的位數
 * 
 * 範例: countDigits(12345) 返回 5
 */
int countDigits(int num) {
    // TODO: 計算數字有幾位數
    
    return 0; // 請修改這行
}

/*
 * 函數 7: 反轉數字 (Reverse Number)
 * 
 * 參數 (Parameters):
 * - num: 正整數
 * 
 * 返回值 (Return): 反轉後的數字
 * 
 * 範例: reverseNumber(12345) 返回 54321
 */
int reverseNumber(int num) {
    // TODO: 反轉數字
    
    return 0; // 請修改這行
}

/*
 * 函數 8: 判斷成績等第 (Grade Classification)
 * 
 * 參數 (Parameters):
 * - score: 成績 (0-100)
 * 
 * 返回值 (Return): 等第字元 ('A', 'B', 'C', 'D', 'F')
 * 
 * 分級標準:
 * 90-100: A
 * 80-89: B
 * 70-79: C
 * 60-69: D
 * 0-59: F
 */
char getGrade(int score) {
    // TODO: 根據分數返回等第
    
    return 'F'; // 請修改這行
}

/*
 * 函數 9: 印出乘法表 (Print Multiplication Table)
 * 
 * 參數 (Parameters):
 * - n: 要印出的乘法表 (1到n)
 * 
 * 功能 (Function): 印出 n×n 乘法表
 * 
 * 輸出格式範例 (n=3):
 * 1 2 3
 * 2 4 6
 * 3 6 9
 */
void printMultiplicationTable(int n) {
    // TODO: 使用巢狀 for 迴圈印出乘法表
    
}

/*
 * 函數 10: 猜數字遊戲 (Number Guessing Game)
 * 
 * 參數 (Parameters):
 * - secret: 秘密數字 (1-100)
 * - guess: 猜測的數字
 * 
 * 返回值 (Return): 
 *   1 if guess is too high
 *   0 if guess is correct
 *  -1 if guess is too low
 * 
 * 功能 (Function): 比較猜測數字與秘密數字
 */
int guessNumber(int secret, int guess) {
    // TODO: 比較猜測數字與秘密數字
    
    return 0; // 請修改這行
}

/*
 * 測試函數 - 請勿修改
 * Test function - DO NOT MODIFY
 */
void runTests() {
    printf("第四章作業：控制結構\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    printf("Chapter 4 Homework: Control Structures\n");
    printf("Please use the grading system in grade/ folder to test your implementation\n");
    
    // 簡單測試範例
    printf("\n=== 測試範例 ===\n");
    
    // 測試正負數判斷
    printf("數字 5 的符號: %d\n", checkSign(5));
    printf("數字 -3 的符號: %d\n", checkSign(-3));
    printf("數字 0 的符號: %d\n", checkSign(0));
    
    // 測試最大值
    printf("5, 3, 8 中的最大值: %d\n", findMax(5, 3, 8));
    
    // 測試階乘
    printf("5 的階乘: %d\n", factorial(5));
    
    // 測試求和
    printf("1 到 10 的和: %d\n", sumToN(10));
    
    // 測試質數
    printf("17 是否為質數: %s\n", isPrime(17) ? "是" : "否");
    
    // 測試位數計算
    printf("12345 有 %d 位數\n", countDigits(12345));
    
    // 測試數字反轉
    printf("12345 反轉後: %d\n", reverseNumber(12345));
    
    // 測試成績等第
    printf("85 分的等第: %c\n", getGrade(85));
    
    // 測試乘法表
    printf("3×3 乘法表:\n");
    printMultiplicationTable(3);
    
    // 測試猜數字
    printf("猜測 50 (秘密數字 42): %d\n", guessNumber(42, 50));
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif