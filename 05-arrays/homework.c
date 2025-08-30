/*
 * 第五章作業：陣列 (Chapter 5 Homework: Arrays)
 * 
 * 問題描述 (Problem Description):
 * 學習C語言的陣列概念，包括一維陣列、多維陣列和字串的處理。
 * 
 * 學習重點 (Learning Focus):
 * - 掌握陣列的宣告和初始化
 * - 理解陣列與指標的關係
 * - 學會陣列的基本操作和演算法
 * 
 * 說明：請完成以下10個函數，每個函數1分，總分10分
 * Instructions: Complete the following 10 functions, 1 point each, total 10 points
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
 * 函數 1: 計算陣列元素總和 (Calculate Array Sum)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列
 * - size: 陣列大小
 * 
 * 返回值 (Return): 陣列元素的總和
 */
int arraySum(int arr[], int size) {
    // TODO: 計算陣列所有元素的總和
    
    return 0; // 請修改這行
}

/*
 * 函數 2: 找出陣列中的最大值 (Find Maximum in Array)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列
 * - size: 陣列大小
 * 
 * 返回值 (Return): 陣列中的最大值
 */
int findMax(int arr[], int size) {
    // TODO: 找出陣列中的最大值
    
    return arr[0]; // 請修改這行
}

/*
 * 函數 3: 找出陣列中的最小值 (Find Minimum in Array)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列
 * - size: 陣列大小
 * 
 * 返回值 (Return): 陣列中的最小值
 */
int findMin(int arr[], int size) {
    // TODO: 找出陣列中的最小值
    
    return arr[0]; // 請修改這行
}

/*
 * 函數 4: 反轉陣列 (Reverse Array)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列
 * - size: 陣列大小
 * 
 * 功能 (Function): 就地反轉陣列元素順序
 * 
 * 範例: [1, 2, 3, 4, 5] -> [5, 4, 3, 2, 1]
 */
void reverseArray(int arr[], int size) {
    // TODO: 反轉陣列元素順序
    
}

/*
 * 函數 5: 在陣列中搜尋元素 (Search Element in Array)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列
 * - size: 陣列大小
 * - target: 要搜尋的目標值
 * 
 * 返回值 (Return): 找到元素的索引，未找到返回-1
 */
int searchElement(int arr[], int size, int target) {
    // TODO: 在陣列中搜尋目標元素
    
    return -1; // 請修改這行
}

/*
 * 函數 6: 氣泡排序 (Bubble Sort)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列
 * - size: 陣列大小
 * 
 * 功能 (Function): 使用氣泡排序將陣列按升序排列
 */
void bubbleSort(int arr[], int size) {
    // TODO: 實作氣泡排序演算法
    
}

/*
 * 函數 7: 計算陣列平均值 (Calculate Array Average)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列
 * - size: 陣列大小
 * 
 * 返回值 (Return): 陣列元素的平均值
 */
float arrayAverage(int arr[], int size) {
    // TODO: 計算陣列元素的平均值
    
    return 0.0f; // 請修改這行
}

/*
 * 函數 8: 複製陣列 (Copy Array)
 * 
 * 參數 (Parameters):
 * - source: 來源陣列
 * - dest: 目標陣列
 * - size: 陣列大小
 * 
 * 功能 (Function): 將來源陣列複製到目標陣列
 */
void copyArray(int source[], int dest[], int size) {
    // TODO: 將source陣列的內容複製到dest陣列
    
}

/*
 * 函數 9: 二維陣列元素總和 (2D Array Sum)
 * 
 * 參數 (Parameters):
 * - matrix: 二維整數陣列 (以一維陣列形式傳遞)
 * - rows: 行數
 * - cols: 列數
 * 
 * 返回值 (Return): 二維陣列所有元素的總和
 * 
 * 說明: matrix[i][j] 可用 matrix[i*cols + j] 存取
 */
int matrix2DSum(int matrix[], int rows, int cols) {
    // TODO: 計算二維陣列所有元素的總和
    
    return 0; // 請修改這行
}

/*
 * 函數 10: 字串長度計算 (String Length)
 * 
 * 參數 (Parameters):
 * - str: 字串
 * 
 * 返回值 (Return): 字串長度（不包括結尾的'\0'）
 * 
 * 要求: 不使用 strlen 函數，自己實作
 */
int stringLength(const char str[]) {
    // TODO: 計算字串長度（不使用strlen）
    
    return 0; // 請修改這行
}

/*
 * 輔助函數: 印出陣列
 */
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

/*
 * 測試函數 - 請勿修改
 * Test function - DO NOT MODIFY
 */
void runTests() {
    printf("第五章作業：陣列\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    printf("Chapter 5 Homework: Arrays\n");
    printf("Please use the grading system in grade/ folder to test your implementation\n");
    
    // 簡單測試範例
    printf("\n=== 測試範例 ===\n");
    
    int test_array[] = {5, 2, 8, 1, 9, 3};
    int size = sizeof(test_array) / sizeof(test_array[0]);
    
    printf("原始陣列: ");
    printArray(test_array, size);
    
    // 測試總和
    printf("陣列總和: %d\n", arraySum(test_array, size));
    
    // 測試最大值和最小值
    printf("最大值: %d\n", findMax(test_array, size));
    printf("最小值: %d\n", findMin(test_array, size));
    
    // 測試平均值
    printf("平均值: %.2f\n", arrayAverage(test_array, size));
    
    // 測試搜尋
    int target = 8;
    int index = searchElement(test_array, size, target);
    if (index != -1) {
        printf("找到 %d 在索引 %d\n", target, index);
        } else {
        printf("未找到 %d\n", target);
    }
    
    // 測試複製
    int copied_array[6];
    copyArray(test_array, copied_array, size);
    printf("複製的陣列: ");
    printArray(copied_array, size);
    
    // 測試反轉
    reverseArray(copied_array, size);
    printf("反轉後陣列: ");
    printArray(copied_array, size);
    
    // 測試排序
    bubbleSort(copied_array, size);
    printf("排序後陣列: ");
    printArray(copied_array, size);
    
    // 測試二維陣列
    int matrix[] = {1, 2, 3, 4, 5, 6}; // 2x3 矩陣
    printf("2x3矩陣總和: %d\n", matrix2DSum(matrix, 2, 3));
    
    // 測試字串長度
    char test_string[] = "Hello, World!";
    printf("字串 \"%s\" 的長度: %d\n", test_string, stringLength(test_string));
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif