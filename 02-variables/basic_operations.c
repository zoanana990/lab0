/*
 * 第二章作業：基本運算 (Chapter 2 Homework: Basic Operations)
 * 
 * 問題描述 (Problem Description):
 * 學習基本的數學運算和變數操作，包括加法、面積計算和數值比較。
 * 
 * 學習重點 (Learning Focus):
 * - 整數和浮點數的基本運算
 * - 函數參數的使用
 * - 返回值的計算
 * 
 * 說明：請完成以下4個函數，每個函數1分，總分4分
 * Instructions: Complete the following 4 functions, 1 point each, total 4 points
 */

#include <stdio.h>

/*
 * 函數 1: 計算兩個整數的和 (Calculate Sum of Two Integers)
 * 
 * 參數 (Parameters):
 * - a: 第一個整數
 * - b: 第二個整數
 * 
 * 返回值 (Return): 兩數之和
 * 
 * 範例 (Example): calculateSum(5, 3) → 8
 */
int calculateSum(int a, int b) {
    // TODO: 計算並返回 a + b
    
    return 0; // 請修改這行
}

/*
 * 函數 2: 計算矩形面積 (Calculate Rectangle Area)
 * 
 * 參數 (Parameters):
 * - width: 寬度 (浮點數)
 * - height: 高度 (浮點數)
 * 
 * 返回值 (Return): 矩形面積
 * 
 * 範例 (Example): calculateRectangleArea(4.0f, 5.0f) → 20.00
 */
float calculateRectangleArea(float width, float height) {
    // TODO: 計算並返回矩形面積
    
    return 0.0f; // 請修改這行
}

/*
 * 函數 3: 找出三個數字中的最大值 (Find Maximum of Three Numbers)
 * 
 * 參數 (Parameters):
 * - a: 第一個整數
 * - b: 第二個整數
 * - c: 第三個整數
 * 
 * 返回值 (Return): 三數中的最大值
 * 
 * 範例 (Example): findMaximum(5, 3, 8) → 8
 */
int findMaximum(int a, int b, int c) {
    // TODO: 找出三個數字中的最大值
    // 提示：可以使用條件運算符或if語句
    
    return a; // 請修改這行
}

/*
 * 函數 4: 計算圓周長 (Calculate Circle Circumference)
 * 
 * 參數 (Parameters):
 * - radius: 半徑 (浮點數)
 * 
 * 返回值 (Return): 圓周長
 * 
 * 公式 (Formula): 圓周長 = 2 * π * radius (π ≈ 3.14159)
 * 範例 (Example): calculateCircumference(2.0f) → 12.57
 */
float calculateCircumference(float radius) {
    // TODO: 計算並返回圓周長
    // 使用 π = 3.14159
    
    return 0.0f; // 請修改這行
}

/*
 * 測試函數 - 請勿修改
 * Test function - DO NOT MODIFY
 */
void runTests() {
    printf("第二章作業：基本運算\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    printf("Chapter 2 Homework: Basic Operations\n");
    printf("Please use the grading system in grade/ folder to test your implementation\n");
    
    printf("\n=== 測試範例 ===\n");
    printf("calculateSum(5, 3) = %d\n", calculateSum(5, 3));
    printf("calculateRectangleArea(4.0, 5.0) = %.2f\n", calculateRectangleArea(4.0f, 5.0f));
    printf("findMaximum(5, 3, 8) = %d\n", findMaximum(5, 3, 8));
    printf("calculateCircumference(2.0) = %.2f\n", calculateCircumference(2.0f));
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
