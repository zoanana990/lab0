/*
 * 基本位元操作 (Basic Bit Operations)
 * 
 * 問題描述 (Problem Description):
 * 學習基本的位元操作，包括檢查、設定、清除和切換特定位元。
 * 
 * 學習重點 (Learning Focus):
 * - 理解位元運算子的基本用法
 * - 掌握位元遮罩的概念
 * - 學會基本的位元操作技巧
 */

#include <stdio.h>
#include <stdlib.h>

/*
 * 函數 1: 檢查第n位是否為1 (Check if nth bit is set)
 * 
 * 參數 (Parameters):
 * - num: 要檢查的數字
 * - position: 位元位置 (0-based from right)
 * 
 * 返回值 (Return): 1 if bit is set, 0 if not
 * 
 * 範例 (Example): checkBit(12, 2) should return 1 (12 = 1100, bit 2 is 1)
 */
int checkBit(int num, int position) {
    // TODO: 實作檢查第n位是否為1的功能
    // Hint: 使用右移和AND運算，或使用左移建立遮罩
    
    return 0; // 請修改這行
}

/*
 * 函數 2: 設定第n位為1 (Set nth bit to 1)
 * 
 * 參數 (Parameters):
 * - num: 原始數字
 * - position: 要設定的位元位置
 * 
 * 返回值 (Return): 設定後的數字
 * 
 * 範例 (Example): setBit(8, 1) should return 10 (8 = 1000, set bit 1 -> 1010 = 10)
 */
int setBit(int num, int position) {
    // TODO: 實作設定第n位為1的功能
    // Hint: 使用左移和OR運算
    
    return num; // 請修改這行
}

/*
 * 函數 3: 清除第n位 (Clear nth bit)
 * 
 * 參數 (Parameters):
 * - num: 原始數字
 * - position: 要清除的位元位置
 * 
 * 返回值 (Return): 清除後的數字
 * 
 * 範例 (Example): clearBit(15, 2) should return 11 (15 = 1111, clear bit 2 -> 1011 = 11)
 */
int clearBit(int num, int position) {
    // TODO: 實作清除第n位的功能
    // Hint: 使用左移、NOT和AND運算
    
    return num; // 請修改這行
}

/*
 * 函數 4: 切換第n位 (Toggle nth bit)
 * 
 * 參數 (Parameters):
 * - num: 原始數字
 * - position: 要切換的位元位置
 * 
 * 返回值 (Return): 切換後的數字
 * 
 * 範例 (Example): toggleBit(12, 1) should return 14 (12 = 1100, toggle bit 1 -> 1110 = 14)
 */
int toggleBit(int num, int position) {
    // TODO: 實作切換第n位的功能
    // Hint: 使用XOR運算
    
    return num; // 請修改這行
}

/*
 * 函數 5: 檢查是否為2的冪次 (Check if power of 2)
 * 
 * 參數 (Parameters):
 * - num: 要檢查的數字
 * 
 * 返回值 (Return): 1 if power of 2, 0 if not
 * 
 * 範例 (Example): isPowerOfTwo(8) should return 1, isPowerOfTwo(6) should return 0
 */
int isPowerOfTwo(int num) {
    // TODO: 實作檢查是否為2的冪次
    // Hint: 2的冪次只有一個位元為1，使用 num & (num-1) == 0
    
    return 0; // 請修改這行
}

/*
 * 函數 6: 計算數字中1的個數 (Count set bits)
 * 
 * 參數 (Parameters):
 * - num: 要計算的數字
 * 
 * 返回值 (Return): 1的個數
 * 
 * 範例 (Example): countSetBits(7) should return 3 (7 = 111, has three 1s)
 */
int countSetBits(int num) {
    // TODO: 實作計算1的個數
    // Hint: 使用 num & (num-1) 來清除最右邊的1
    
    return 0; // 請修改這行
}

/*
 * 函數 7: 找出最低位的1 (Find rightmost set bit)
 * 
 * 參數 (Parameters):
 * - num: 輸入數字
 * 
 * 返回值 (Return): 只有最低位1被保留的數字
 * 
 * 範例 (Example): rightmostSetBit(12) should return 4 (12 = 1100, rightmost 1 at position 2 -> 0100 = 4)
 */
int rightmostSetBit(int num) {
    // TODO: 找出最低位的1
    // Hint: 使用 num & (-num) 或 num & (~num + 1)
    
    return 0; // 請修改這行
}

/*
 * 函數 8: 設定範圍內的位元 (Set bits in range)
 * 
 * 參數 (Parameters):
 * - num: 原始數字
 * - start: 起始位置 (inclusive)
 * - end: 結束位置 (inclusive)
 * 
 * 返回值 (Return): 設定範圍內位元後的數字
 * 
 * 範例 (Example): setBitsInRange(0, 1, 3) should return 14 (設定位元1到3 -> 1110 = 14)
 */
int setBitsInRange(int num, int start, int end) {
    // TODO: 設定指定範圍內的所有位元為1
    
    return num; // 請修改這行
}

/*
 * 函數 9: 交換兩個數字 (Swap without temporary variable)
 * 
 * 參數 (Parameters):
 * - a: 指向第一個數字的指標
 * - b: 指向第二個數字的指標
 * 
 * 功能 (Function): 使用XOR運算交換兩個數字的值
 * 
 * 注意: 需要確保a和b指向不同的記憶體位置
 */
void swapXOR(int* a, int* b) {
    // TODO: 使用XOR運算交換兩個數字
    // Hint: 
    // *a = *a ^ *b;
    // *b = *a ^ *b;
    // *a = *a ^ *b;
    
}

/*
 * 函數 10: 反轉位元 (Reverse bits)
 * 
 * 參數 (Parameters):
 * - num: 要反轉的數字 (考慮為8位元)
 * 
 * 返回值 (Return): 反轉後的數字
 * 
 * 範例 (Example): reverseBits(12) -> 12 = 00001100, reversed = 00110000 = 48
 */
int reverseBits(int num) {
    // TODO: 實作位元反轉 (只考慮8位元)
    // Hint: 逐位檢查並重新組合
    
    return 0; // 請修改這行
}

/*
 * 輔助函數: 印出數字的二進位表示
 */
void printBinary(int num) {
    for (int i = 7; i >= 0; i--) {
        printf("%d", (num >> i) & 1);
        if (i % 4 == 0 && i != 0) printf(" ");
    }
    printf(" (%d)\n", num);
}

/*
 * 測試函數
 */
void runTests() {
    printf("基本位元操作測試程式\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    
    // 測試範例
    printf("\n=== 測試範例 ===\n");
    
    int num = 12;  // 1100 in binary
    printf("原始數字: ");
    printBinary(num);
    
    // 測試檢查位元
    printf("位元2是否為1: %d\n", checkBit(num, 2));
    printf("位元0是否為1: %d\n", checkBit(num, 0));
    
    // 測試設定位元
    int set_result = setBit(num, 0);
    printf("設定位元0後: ");
    printBinary(set_result);
    
    // 測試清除位元
    int clear_result = clearBit(num, 2);
    printf("清除位元2後: ");
    printBinary(clear_result);
    
    // 測試切換位元
    int toggle_result = toggleBit(num, 0);
    printf("切換位元0後: ");
    printBinary(toggle_result);
    
    // 測試計算1的個數
    printf("數字%d中1的個數: %d\n", num, countSetBits(num));
    
    // 測試是否為2的冪次
    printf("8是否為2的冪次: %d\n", isPowerOfTwo(8));
    printf("6是否為2的冪次: %d\n", isPowerOfTwo(6));
    
    // 測試交換
    int x = 5, y = 9;
    printf("交換前: x=%d, y=%d\n", x, y);
    swapXOR(&x, &y);
    printf("交換後: x=%d, y=%d\n", x, y);
}

int main() {
    runTests();
    return 0;
}
