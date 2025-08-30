/*
 * 基本指標操作 (Basic Pointer Operations)
 * 
 * 問題描述 (Problem Description):
 * 學習指標的基本概念，包括宣告、初始化、解參考和位址運算。
 * 
 * 學習重點 (Learning Focus):
 * - 理解指標的基本概念
 * - 掌握 & 和 * 運算子的使用
 * - 學會指標的基本操作
 */

#include <stdio.h>
#include <stdlib.h>

/*
 * 函數 1: 交換兩個整數的值 (Swap Two Integers)
 * 
 * 參數 (Parameters):
 * - a: 指向第一個整數的指標
 * - b: 指向第二個整數的指標
 * 
 * 功能 (Function): 交換兩個整數的值
 * 
 * 範例 (Example):
 * int x = 10, y = 20;
 * swap(&x, &y);
 * // 現在 x = 20, y = 10
 */
void swap(int* a, int* b) {
    // TODO: 實作交換兩個整數值的功能
    
}

/*
 * 函數 2: 找出三個數中的最大值 (Find Maximum of Three Numbers)
 * 
 * 參數 (Parameters):
 * - a, b, c: 三個整數的指標
 * 
 * 返回值 (Return): 指向最大值的指標
 * 
 * 範例 (Example):
 * int x = 10, y = 30, z = 20;
 * int* max_ptr = findMax(&x, &y, &z);
 * printf("%d", *max_ptr);  // 輸出: 30
 */
int* findMax(int* a, int* b, int* c) {
    // TODO: 實作找出最大值指標的功能
    
    return a; // 請修改這行
}

/*
 * 函數 3: 透過指標修改陣列元素 (Modify Array Elements via Pointers)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列的指標
 * - size: 陣列大小
 * - value: 要設定的值
 * 
 * 功能 (Function): 將陣列中所有元素設為指定值
 */
void setArrayValue(int* arr, int size, int value) {
    // TODO: 使用指標將陣列所有元素設為指定值
    
}

/*
 * 函數 4: 計算陣列元素總和 (Calculate Array Sum)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列的指標
 * - size: 陣列大小
 * 
 * 返回值 (Return): 陣列元素的總和
 */
int arraySum(int* arr, int size) {
    // TODO: 使用指標計算陣列元素總和
    
    return 0; // 請修改這行
}

/*
 * 函數 5: 反轉陣列 (Reverse Array)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列的指標
 * - size: 陣列大小
 * 
 * 功能 (Function): 使用指標反轉陣列元素順序
 * 
 * 範例 (Example):
 * int arr[] = {1, 2, 3, 4, 5};
 * reverseArray(arr, 5);
 * // 現在 arr[] = {5, 4, 3, 2, 1}
 */
void reverseArray(int* arr, int size) {
    // TODO: 使用指標反轉陣列
    
}

/*
 * 函數 6: 字串長度計算 (String Length)
 * 
 * 參數 (Parameters):
 * - str: 字串指標
 * 
 * 返回值 (Return): 字串長度（不包括結尾的'\0'）
 * 
 * 要求 (Requirements): 不使用 strlen 函數，使用指標實作
 */
int stringLength(const char* str) {
    // TODO: 使用指標計算字串長度
    
    return 0; // 請修改這行
}

/*
 * 函數 7: 字串複製 (String Copy)
 * 
 * 參數 (Parameters):
 * - dest: 目標字串指標
 * - src: 來源字串指標
 * 
 * 返回值 (Return): 目標字串指標
 * 
 * 要求 (Requirements): 不使用 strcpy 函數，使用指標實作
 */
char* stringCopy(char* dest, const char* src) {
    // TODO: 使用指標複製字串
    
    return dest; // 請修改這行
}

/*
 * 函數 8: 指標陣列排序 (Sort Pointer Array)
 * 
 * 參數 (Parameters):
 * - ptrs: 指標陣列，每個元素都是指向整數的指標
 * - size: 陣列大小
 * 
 * 功能 (Function): 根據指標指向的值對指標陣列進行排序
 * 
 * 範例 (Example):
 * int a = 30, b = 10, c = 20;
 * int* ptrs[] = {&a, &b, &c};
 * sortPointers(ptrs, 3);
 * // 現在 ptrs[0] 指向值最小的變數
 */
void sortPointers(int** ptrs, int size) {
    // TODO: 實作指標陣列排序
    
}

/*
 * 函數 9: 動態記憶體分配和初始化 (Dynamic Memory Allocation)
 * 
 * 參數 (Parameters):
 * - size: 要分配的整數個數
 * - init_value: 初始化值
 * 
 * 返回值 (Return): 指向分配記憶體的指標，失敗時返回 NULL
 * 
 * 功能 (Function): 
 * - 動態分配記憶體
 * - 將所有元素初始化為指定值
 * - 記得在使用完後呼叫對應的 free 函數
 */
int* allocateAndInit(int size, int init_value) {
    // TODO: 動態分配記憶體並初始化
    
    return NULL; // 請修改這行
}

/*
 * 函數 10: 釋放動態記憶體 (Free Dynamic Memory)
 * 
 * 參數 (Parameters):
 * - ptr: 指向動態分配記憶體的指標的指標
 * 
 * 功能 (Function):
 * - 釋放動態分配的記憶體
 * - 將指標設為 NULL 以避免野指標
 */
void safeFree(int** ptr) {
    // TODO: 安全地釋放記憶體並設定指標為 NULL
    
}

/*
 * 輔助函數: 印出陣列
 */
void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

/*
 * 測試函數
 */
void runTests() {
    printf("基本指標操作測試程式\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    
    // 簡單測試範例
    printf("\n=== 測試範例 ===\n");
    
    // 測試交換函數
    int x = 10, y = 20;
    printf("交換前: x=%d, y=%d\n", x, y);
    swap(&x, &y);
    printf("交換後: x=%d, y=%d\n", x, y);
    
    // 測試陣列操作
    int arr[] = {1, 2, 3, 4, 5};
    printf("原陣列: ");
    printArray(arr, 5);
    
    reverseArray(arr, 5);
    printf("反轉後: ");
    printArray(arr, 5);
    
    // 測試動態記憶體分配
    int* dynamic_arr = allocateAndInit(5, 42);
    if (dynamic_arr != NULL) {
        printf("動態陣列: ");
        printArray(dynamic_arr, 5);
        safeFree(&dynamic_arr);
        printf("記憶體已釋放\n");
    }
}

int main() {
    runTests();
    return 0;
}
