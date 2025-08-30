/*
 * 鏈結串列基本操作 (Linked List Basic Operations)
 * 
 * 問題描述 (Problem Description):
 * 實作鏈結串列的基本操作，包括建立節點、插入、刪除、搜尋和印出。
 * 
 * 學習重點 (Learning Focus):
 * - 理解鏈結串列的基本結構
 * - 掌握動態記憶體分配
 * - 學會基本的指標操作
 */

#include <stdio.h>
#include <stdlib.h>

// 鏈結串列節點結構
typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;

/*
 * 函數 1: 建立新節點 (Create New Node)
 * 
 * 參數 (Parameters):
 * - val: 節點的值
 * 
 * 返回值 (Return): 指向新節點的指標，失敗時返回 NULL
 * 
 * 要求 (Requirements):
 * - 使用 malloc 分配記憶體
 * - 初始化節點的值和 next 指標
 * - 記憶體分配失敗時返回 NULL
 */
ListNode* createNode(int val) {
    // TODO: 實作建立新節點的功能
    
    return NULL; // 請修改這行
}

/*
 * 函數 2: 在鏈結串列開頭插入節點 (Insert at Beginning)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * - val: 要插入的值
 * 
 * 返回值 (Return): 新的頭指標
 * 
 * 範例 (Example):
 * 原鏈結串列: 2 -> 3 -> NULL
 * 插入 1: 1 -> 2 -> 3 -> NULL
 */
ListNode* insertAtBeginning(ListNode* head, int val) {
    // TODO: 實作在開頭插入節點的功能
    
    return head; // 請修改這行
}

/*
 * 函數 3: 在鏈結串列結尾插入節點 (Insert at End)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * - val: 要插入的值
 * 
 * 返回值 (Return): 頭指標（可能不變）
 * 
 * 範例 (Example):
 * 原鏈結串列: 1 -> 2 -> NULL
 * 插入 3: 1 -> 2 -> 3 -> NULL
 */
ListNode* insertAtEnd(ListNode* head, int val) {
    // TODO: 實作在結尾插入節點的功能
    
    return head; // 請修改這行
}

/*
 * 函數 4: 刪除指定值的節點 (Delete Node with Value)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * - val: 要刪除的值
 * 
 * 返回值 (Return): 新的頭指標
 * 
 * 要求 (Requirements):
 * - 只刪除第一個找到的節點
 * - 記得釋放被刪除節點的記憶體
 * 
 * 範例 (Example):
 * 原鏈結串列: 1 -> 2 -> 3 -> 2 -> NULL
 * 刪除 2: 1 -> 3 -> 2 -> NULL
 */
ListNode* deleteNode(ListNode* head, int val) {
    // TODO: 實作刪除節點的功能
    
    return head; // 請修改這行
}

/*
 * 函數 5: 搜尋節點 (Search Node)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * - val: 要搜尋的值
 * 
 * 返回值 (Return): 找到返回該節點指標，否則返回 NULL
 */
ListNode* searchNode(ListNode* head, int val) {
    // TODO: 實作搜尋節點的功能
    
    return NULL; // 請修改這行
}

/*
 * 函數 6: 計算鏈結串列長度 (Get List Length)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * 
 * 返回值 (Return): 鏈結串列的長度
 */
int getLength(ListNode* head) {
    // TODO: 實作計算長度的功能
    
    return 0; // 請修改這行
}

/*
 * 函數 7: 印出鏈結串列 (Print List)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * 
 * 輸出格式 (Output Format): 
 * "1 -> 2 -> 3 -> NULL" (如果鏈結串列包含 1, 2, 3)
 * "NULL" (如果鏈結串列為空)
 */
void printList(ListNode* head) {
    // TODO: 實作印出鏈結串列的功能
    
}

/*
 * 函數 8: 釋放整個鏈結串列的記憶體 (Free List)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * 
 * 要求 (Requirements):
 * - 釋放所有節點的記憶體
 * - 避免記憶體洩漏
 */
void freeList(ListNode* head) {
    // TODO: 實作釋放記憶體的功能
    
}

/*
 * 函數 9: 在指定位置插入節點 (Insert at Position)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * - val: 要插入的值
 * - pos: 插入位置（0-based index）
 * 
 * 返回值 (Return): 新的頭指標
 * 
 * 要求 (Requirements):
 * - 位置 0 表示插入到開頭
 * - 如果位置超出範圍，插入到結尾
 * 
 * 範例 (Example):
 * 原鏈結串列: 1 -> 3 -> NULL
 * 在位置 1 插入 2: 1 -> 2 -> 3 -> NULL
 */
ListNode* insertAtPosition(ListNode* head, int val, int pos) {
    // TODO: 實作在指定位置插入節點的功能
    
    return head; // 請修改這行
}

/*
 * 函數 10: 取得指定位置的節點值 (Get Value at Position)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * - pos: 位置（0-based index）
 * 
 * 返回值 (Return): 該位置的值，如果位置無效返回 -1
 * 
 * 範例 (Example):
 * 鏈結串列: 1 -> 2 -> 3 -> NULL
 * getValueAtPosition(head, 1) 返回 2
 */
int getValueAtPosition(ListNode* head, int pos) {
    // TODO: 實作取得指定位置節點值的功能
    
    return -1; // 請修改這行
}

/*
 * 測試函數 - 請勿修改
 * Test function - DO NOT MODIFY
 * 
 * 這個函數將被自動測試系統使用
 * This function will be used by the automated testing system
 */
void runTests() {
    printf("基本操作測試程式\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    printf("Basic operations test program\n");
    printf("Please use the grading system in grade/ folder to test your implementation\n");
}

/*
 * 主函數 - 可以用來測試你的實作
 * Main function - you can use this to test your implementation
 */
int main() {
    runTests();
    
    // 你可以在這裡加入自己的測試程式碼
    // You can add your own test code here
    
    return 0;
}
