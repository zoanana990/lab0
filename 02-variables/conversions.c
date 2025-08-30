/*
 * 第二章作業：型態轉換與計算 (Chapter 2 Homework: Conversions and Calculations)
 * 
 * 問題描述 (Problem Description):
 * 學習不同資料型態之間的轉換和實用的計算函數。
 * 
 * 學習重點 (Learning Focus):
 * - 溫度轉換計算
 * - 平均值計算
 * - 條件判斷 (偶數檢查)
 * - 利息計算
 * 
 * 說明：請完成以下4個函數，每個函數1分，總分4分
 * Instructions: Complete the following 4 functions, 1 point each, total 4 points
 */

#include <stdio.h>

/*
 * 函數 1: 攝氏溫度轉華氏溫度 (Celsius to Fahrenheit)
 * 
 * 參數 (Parameters):
 * - celsius: 攝氏溫度
 * 
 * 返回值 (Return): 華氏溫度
 * 
 * 公式 (Formula): F = C * 9/5 + 32
 * 範例 (Example): celsiusToFahrenheit(0.0f) → 32.00
 */
float celsiusToFahrenheit(float celsius) {
    // TODO: 將攝氏溫度轉換為華氏溫度
    
    return 0.0f; // 請修改這行
}

/*
 * 函數 2: 計算三個數的平均值 (Calculate Average of Three Numbers)
 * 
 * 參數 (Parameters):
 * - a: 第一個數字
 * - b: 第二個數字
 * - c: 第三個數字
 * 
 * 返回值 (Return): 三個數的平均值
 * 
 * 範例 (Example): calculateAverage(10.0f, 20.0f, 30.0f) → 20.00
 */
float calculateAverage(float a, float b, float c) {
    // TODO: 計算三個數的平均值
    
    return 0.0f; // 請修改這行
}

/*
 * 函數 3: 檢查是否為偶數 (Check if Number is Even)
 * 
 * 參數 (Parameters):
 * - num: 要檢查的整數
 * 
 * 返回值 (Return): 1表示偶數，0表示奇數
 * 
 * 範例 (Example): isEven(4) → 1, isEven(5) → 0
 */
int isEven(int num) {
    // TODO: 檢查數字是否為偶數
    // 提示：使用模除運算符 %
    
    return 0; // 請修改這行
}

/*
 * 函數 4: 計算單利 (Calculate Simple Interest)
 * 
 * 參數 (Parameters):
 * - principal: 本金
 * - rate: 年利率 (百分比)
 * - time: 時間 (年)
 * 
 * 返回值 (Return): 利息
 * 
 * 公式 (Formula): 利息 = 本金 * 利率 * 時間 / 100
 * 範例 (Example): calculateSimpleInterest(1000.0f, 5.0f, 2.0f) → 100.00
 */
float calculateSimpleInterest(float principal, float rate, float time) {
    // TODO: 計算單利
    
    return 0.0f; // 請修改這行
}

/*
 * 測試函數 - 請勿修改
 * Test function - DO NOT MODIFY
 */
void runTests() {
    printf("第二章作業：型態轉換與計算\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    printf("Chapter 2 Homework: Conversions and Calculations\n");
    printf("Please use the grading system in grade/ folder to test your implementation\n");
    
    printf("\n=== 測試範例 ===\n");
    printf("celsiusToFahrenheit(0.0) = %.2f\n", celsiusToFahrenheit(0.0f));
    printf("calculateAverage(10.0, 20.0, 30.0) = %.2f\n", calculateAverage(10.0f, 20.0f, 30.0f));
    printf("isEven(4) = %d\n", isEven(4));
    printf("isEven(5) = %d\n", isEven(5));
    printf("calculateSimpleInterest(1000.0, 5.0, 2.0) = %.2f\n", calculateSimpleInterest(1000.0f, 5.0f, 2.0f));
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
