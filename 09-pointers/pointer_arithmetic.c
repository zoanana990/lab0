/*
 * 指標算術 (Pointer Arithmetic)
 * 
 * 問題描述 (Problem Description):
 * 學習指標算術運算，理解指標與陣列的關係，掌握指標的遞增、遞減和比較操作。
 * 
 * 學習重點 (Learning Focus):
 * - 掌握指標算術運算
 * - 理解指標與陣列索引的等價性
 * - 學會使用指標遍歷陣列
 */

#include <stdio.h>
#include <stdlib.h>

/*
 * 函數 1: 使用指標算術遍歷陣列 (Array Traversal with Pointer Arithmetic)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列
 * - size: 陣列大小
 * 
 * 功能 (Function): 使用指標算術印出陣列所有元素
 * 要求不使用陣列索引 [i]，只使用指標算術
 */
void printArrayWithPointers(int* arr, int size) {
    // TODO: 使用指標算術遍歷並印出陣列
    // 格式: "1 2 3 4 5 "
    
}

/*
 * 函數 2: 指標距離計算 (Pointer Distance)
 * 
 * 參數 (Parameters):
 * - start: 起始指標
 * - end: 結束指標
 * 
 * 返回值 (Return): 兩個指標之間的距離（元素個數）
 * 
 * 範例 (Example):
 * int arr[] = {1, 2, 3, 4, 5};
 * int distance = pointerDistance(arr, arr + 3);  // 返回 3
 */
int pointerDistance(int* start, int* end) {
    // TODO: 計算兩個指標之間的距離
    
    return 0; // 請修改這行
}

/*
 * 函數 3: 在陣列中查找元素 (Find Element in Array)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列
 * - size: 陣列大小
 * - target: 要查找的目標值
 * 
 * 返回值 (Return): 指向找到元素的指標，未找到返回 NULL
 * 
 * 要求: 使用指標算術，不使用陣列索引
 */
int* findElement(int* arr, int size, int target) {
    // TODO: 使用指標算術查找元素
    
    return NULL; // 請修改這行
}

/*
 * 函數 4: 陣列元素移位 (Array Element Shift)
 * 
 * 參數 (Parameters):
 * - arr: 整數陣列
 * - size: 陣列大小
 * - positions: 移位位置數（正數向右移，負數向左移）
 * 
 * 功能 (Function): 將陣列元素循環移位
 * 
 * 範例 (Example):
 * arr[] = {1, 2, 3, 4, 5}, positions = 2
 * 結果: {4, 5, 1, 2, 3}
 */
void shiftArray(int* arr, int size, int positions) {
    // TODO: 實作陣列循環移位
    
}

/*
 * 函數 5: 合併兩個有序陣列 (Merge Two Sorted Arrays)
 * 
 * 參數 (Parameters):
 * - arr1: 第一個有序陣列
 * - size1: 第一個陣列的大小
 * - arr2: 第二個有序陣列
 * - size2: 第二個陣列的大小
 * - result: 用於儲存結果的陣列（假設已分配足夠空間）
 * 
 * 功能 (Function): 使用指標算術合併兩個有序陣列
 * 要求只使用指標，不使用陣列索引
 */
void mergeArrays(int* arr1, int size1, int* arr2, int size2, int* result) {
    // TODO: 使用指標算術合併兩個有序陣列
    
}

/*
 * 函數 6: 移除陣列中的重複元素 (Remove Duplicates)
 * 
 * 參數 (Parameters):
 * - arr: 已排序的整數陣列
 * - size: 陣列大小
 * 
 * 返回值 (Return): 移除重複後的陣列大小
 * 
 * 功能 (Function): 就地移除已排序陣列中的重複元素
 * 
 * 範例 (Example):
 * arr[] = {1, 1, 2, 2, 3, 4, 4, 5}
 * 返回: 5, arr[] = {1, 2, 3, 4, 5, ...}
 */
int removeDuplicates(int* arr, int size) {
    // TODO: 使用指標移除重複元素
    
    return size; // 請修改這行
}

/*
 * 函數 7: 字串中查找字元 (Find Character in String)
 * 
 * 參數 (Parameters):
 * - str: 字串指標
 * - ch: 要查找的字元
 * 
 * 返回值 (Return): 指向找到字元的指標，未找到返回 NULL
 */
char* findChar(const char* str, char ch) {
    // TODO: 在字串中查找字元
    
    return NULL; // 請修改這行
}

/*
 * 函數 8: 反轉字串 (Reverse String)
 * 
 * 參數 (Parameters):
 * - str: 字串指標
 * 
 * 功能 (Function): 就地反轉字串
 * 使用兩個指標分別指向字串的開始和結束
 */
void reverseString(char* str) {
    // TODO: 使用雙指標反轉字串
    
}

/*
 * 函數 9: 指標陣列操作 (Pointer Array Operations)
 * 
 * 參數 (Parameters):
 * - ptrs: 指標陣列，每個元素指向一個整數
 * - size: 指標陣列大小
 * 
 * 返回值 (Return): 所有指標指向值的總和
 */
int sumPointedValues(int** ptrs, int size) {
    // TODO: 計算所有指標指向值的總和
    
    return 0; // 請修改這行
}

/*
 * 函數 10: 二維陣列的指標操作 (2D Array Pointer Operations)
 * 
 * 參數 (Parameters):
 * - matrix: 二維陣列（以一維陣列形式傳遞）
 * - rows: 行數
 * - cols: 列數
 * 
 * 返回值 (Return): 矩陣對角線元素的總和
 * 
 * 說明: matrix[i][j] 可以用 *(matrix + i*cols + j) 表示
 */
int diagonalSum(int* matrix, int rows, int cols) {
    // TODO: 計算矩陣主對角線元素總和
    
    return 0; // 請修改這行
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
    printf("指標算術測試程式\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    
    // 測試範例
    printf("\n=== 測試範例 ===\n");
    
    // 測試指標遍歷
    int arr[] = {1, 2, 3, 4, 5};
    printf("使用指標遍歷陣列: ");
    printArrayWithPointers(arr, 5);
    
    // 測試指標距離
    int distance = pointerDistance(arr, arr + 3);
    printf("指標距離: %d\n", distance);
    
    // 測試查找元素
    int* found = findElement(arr, 5, 3);
    if (found != NULL) {
        printf("找到元素 3 在位置: %ld\n", found - arr);
    }
    
    // 測試字串反轉
    char str[] = "Hello";
    printf("原字串: %s\n", str);
    reverseString(str);
    printf("反轉後: %s\n", str);
    
    // 測試合併陣列
    int arr1[] = {1, 3, 5};
    int arr2[] = {2, 4, 6};
    int result[6];
    mergeArrays(arr1, 3, arr2, 3, result);
    printf("合併結果: ");
    printArray(result, 6);
}

int main() {
    runTests();
    return 0;
}
