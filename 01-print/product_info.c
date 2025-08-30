/*
 * 第一章作業7：產品資訊 (Chapter 1 Homework 7: Product Information)
 * 
 * 問題描述 (Problem Description):
 * 學習複雜的格式化輸出，結合多種資料型態。
 * 
 * 學習重點 (Learning Focus):
 * - 混合使用不同格式說明符
 * - 多參數的複雜輸出
 * - 實際應用場景的模擬
 * 
 * 分數：1分
 */

#include <stdio.h>

/*
 * 函數: 印出產品資訊
 * 
 * 參數 (Parameters):
 * - name: 產品名稱
 * - quantity: 數量
 * - price: 價格
 * 
 * 功能 (Function): 印出完整的產品資訊，包含多行輸出
 * 預期輸出格式 (Expected Output Format): 
 * Product: [name]
 * Quantity: [quantity]
 * Price: [price] USD
 * 
 * 範例 (Example): print_product_info("Laptop", 5, 999.99f)
 * 輸出:
 * Product: Laptop
 * Quantity: 5
 * Price: 999.99 USD
 */
void print_product_info(const char* name, int quantity, float price) {
    // TODO: 印出格式化的產品資訊
    // 格式:
    // Product: [name]
    // Quantity: [quantity]
    // Price: [price] USD
    
}

/*
 * 測試函數 - 請勿修改
 */
void runTests() {
    printf("=== 第一章作業7：產品資訊 ===\n");
    printf("你的輸出:\n");
    print_product_info("Laptop", 5, 999.99f);
    printf("\n");
    print_product_info("Mouse", 10, 25.50f);
    printf("\n請使用 grade/ 資料夾中的評分系統來測試\n");
}

#ifndef TEST_MODE
int main() {
    runTests();
    return 0;
}
#endif
