/*
 * 第三章作業：字串操作 (Chapter 3 Homework: String Operations)
 * 
 * 問題描述 (Problem Description):
 * 學習字串的基本操作和數字字串的轉換。
 * 
 * 學習重點 (Learning Focus):
 * - 字串與數字的轉換
 * - 標準函數庫的使用
 * - 字串處理的基本技巧
 * 
 * 說明：請完成以下3個函數，每個函數1分，總分3分
 * Instructions: Complete the following 3 functions, 1 point each, total 3 points
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
 * 函數 1: 字串轉整數 (String to Integer)
 * 
 * 參數 (Parameters):
 * - str: 包含數字的字串
 * 
 * 返回值 (Return): 轉換後的整數
 * 
 * 要求 (Requirements): 使用 atoi 函數
 * 範例 (Example): stringToInt("123") → 123
 */
int stringToInt(const char* str) {
    // TODO: 使用 atoi 將字串轉換為整數
    
    return 0; // 請修改這行
}

/*
 * 函數 2: 字串轉浮點數 (String to Float)
 * 
 * 參數 (Parameters):
 * - str: 包含浮點數的字串
 * 
 * 返回值 (Return): 轉換後的浮點數
 * 
 * 要求 (Requirements): 使用 atof 函數
 * 範例 (Example): stringToFloat("3.14") → 3.14
 */
float stringToFloat(const char* str) {
    // TODO: 使用 atof 將字串轉換為浮點數
    
    return 0.0f; // 請修改這行
}

/*
 * 函數 3: 整數轉字串 (Integer to String)
 * 
 * 參數 (Parameters):
 * - num: 要轉換的整數
 * - buffer: 用來存放結果的字串緩衝區
 * 
 * 功能 (Function): 將整數轉換為字串並存放在buffer中
 * 
 * 要求 (Requirements): 使用 sprintf 函數
 * 範例 (Example): intToString(456, buffer) → buffer包含"456"
 */
void intToString(int num, char* buffer) {
    // TODO: 使用 sprintf 將整數轉換為字串
    // 提示: sprintf(buffer, "%d", num);
    
}

/*
 * 測試函數 - 請勿修改
 * Test function - DO NOT MODIFY
 */
void runTests() {
    printf("第三章作業：字串操作\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    printf("Chapter 3 Homework: String Operations\n");
    printf("Please use the grading system in grade/ folder to test your implementation\n");
    
    printf("\n=== 測試範例 ===\n");
    printf("stringToInt(\"123\") = %d\n", stringToInt("123"));
    printf("stringToFloat(\"3.14\") = %.2f\n", stringToFloat("3.14"));
    
    char buffer[20];
    intToString(456, buffer);
    printf("intToString(456, buffer) → buffer = \"%s\"\n", buffer);
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
