/*
 * 第三章作業：型態轉換 (Chapter 3 Homework: Type Conversions)
 * 
 * 問題描述 (Problem Description):
 * 學習不同資料型態之間的轉換方法和注意事項。
 * 
 * 學習重點 (Learning Focus):
 * - 整數與浮點數的相互轉換
 * - 字元與數字的轉換
 * - 隱式和顯式型態轉換
 * 
 * 說明：請完成以下4個函數，每個函數1分，總分4分
 * Instructions: Complete the following 4 functions, 1 point each, total 4 points
 */

#include <stdio.h>
#include <stdlib.h>

/*
 * 函數 1: 整數轉浮點數 (Integer to Float Conversion)
 * 
 * 參數 (Parameters):
 * - num: 整數
 * 
 * 返回值 (Return): 轉換後的浮點數
 * 
 * 範例 (Example): intToFloat(42) → 42.0
 */
float intToFloat(int num) {
    // TODO: 將整數轉換為浮點數
    
    return 0.0f; // 請修改這行
}

/*
 * 函數 2: 浮點數轉整數 (Float to Integer Conversion)
 * 
 * 參數 (Parameters):
 * - num: 浮點數
 * 
 * 返回值 (Return): 轉換後的整數（無條件捨去小數部分）
 * 
 * 範例 (Example): floatToInt(3.7f) → 3
 */
int floatToInt(float num) {
    // TODO: 將浮點數轉換為整數
    
    return 0; // 請修改這行
}

/*
 * 函數 3: 字元轉數字 (Character to Number)
 * 
 * 參數 (Parameters):
 * - c: 數字字元 ('0' 到 '9')
 * 
 * 返回值 (Return): 對應的數字值
 * 
 * 範例 (Example): charToDigit('5') → 5
 */
int charToDigit(char c) {
    // TODO: 將字元轉換為對應的數字
    // 提示：'0' 的 ASCII 值是 48
    
    return 0; // 請修改這行
}

/*
 * 函數 4: 數字轉字元 (Number to Character)
 * 
 * 參數 (Parameters):
 * - digit: 數字 (0 到 9)
 * 
 * 返回值 (Return): 對應的字元
 * 
 * 範例 (Example): digitToChar(5) → '5'
 */
char digitToChar(int digit) {
    // TODO: 將數字轉換為對應的字元
    // 提示：加上 '0' 的 ASCII 值
    
    return '0'; // 請修改這行
}

/*
 * 測試函數 - 請勿修改
 * Test function - DO NOT MODIFY
 */
void runTests() {
    printf("第三章作業：型態轉換\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    printf("Chapter 3 Homework: Type Conversions\n");
    printf("Please use the grading system in grade/ folder to test your implementation\n");
    
    printf("\n=== 測試範例 ===\n");
    printf("intToFloat(42) = %.1f\n", intToFloat(42));
    printf("floatToInt(3.7) = %d\n", floatToInt(3.7f));
    printf("charToDigit('5') = %d\n", charToDigit('5'));
    printf("digitToChar(5) = '%c'\n", digitToChar(5));
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
