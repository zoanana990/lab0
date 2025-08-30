/*
 * 反轉鏈結串列 (Reverse Linked List)
 * 
 * 問題描述 (Problem Description):
 * 實作反轉鏈結串列的演算法，包括迭代和遞迴兩種方法。
 * 
 * 學習重點 (Learning Focus):
 * - 理解指標操作的順序重要性
 * - 掌握迭代和遞迴兩種解法
 * - 學會處理邊界條件
 */

#include <stdio.h>
#include <stdlib.h>

// 鏈結串列節點結構
typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;

/*
 * 輔助函數: 建立節點 (Helper: Create Node)
 */
ListNode* createNode(int val) {
    ListNode* newNode = (ListNode*)malloc(sizeof(ListNode));
    if (newNode == NULL) return NULL;
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}

/*
 * 輔助函數: 印出鏈結串列 (Helper: Print List)
 */
void printList(ListNode* head) {
    while (head != NULL) {
        printf("%d", head->val);
        if (head->next != NULL) printf(" -> ");
        head = head->next;
    }
    if (head == NULL) printf(" -> NULL");
    printf("\n");
}

/*
 * 函數 1: 迭代方式反轉鏈結串列 (Reverse List Iteratively)
 * 
 * 參數 (Parameters):
 * - head: 原鏈結串列的頭指標
 * 
 * 返回值 (Return): 反轉後鏈結串列的頭指標
 * 
 * 演算法思路 (Algorithm):
 * 使用三個指標：prev, current, next
 * 1. prev 指向前一個節點（初始為 NULL）
 * 2. current 指向當前節點
 * 3. next 暫存下一個節點
 * 4. 將 current->next 指向 prev
 * 5. 三個指標都向前移動一位
 * 
 * 範例 (Example):
 * 原鏈結串列: 1 -> 2 -> 3 -> NULL
 * 反轉後: 3 -> 2 -> 1 -> NULL
 */
ListNode* reverseListIterative(ListNode* head) {
    // TODO: 實作迭代方式反轉鏈結串列
    
    return head; // 請修改這行
}

/*
 * 函數 2: 遞迴方式反轉鏈結串列 (Reverse List Recursively)
 * 
 * 參數 (Parameters):
 * - head: 原鏈結串列的頭指標
 * 
 * 返回值 (Return): 反轉後鏈結串列的頭指標
 * 
 * 演算法思路 (Algorithm):
 * 1. 遞迴到最後一個節點
 * 2. 從後往前調整指標方向
 * 3. 將當前節點的下一個節點指向當前節點
 * 4. 將當前節點的 next 設為 NULL
 */
ListNode* reverseListRecursive(ListNode* head) {
    // TODO: 實作遞迴方式反轉鏈結串列
    
    return head; // 請修改這行
}

/*
 * 函數 3: 反轉鏈結串列的一部分 (Reverse List Between Positions)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * - left: 開始反轉的位置（1-based index）
 * - right: 結束反轉的位置（1-based index）
 * 
 * 返回值 (Return): 修改後鏈結串列的頭指標
 * 
 * 要求 (Requirements):
 * - left 和 right 都是 1-based index
 * - 只反轉 [left, right] 區間內的節點
 * 
 * 範例 (Example):
 * 原鏈結串列: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
 * left=2, right=4
 * 結果: 1 -> 4 -> 3 -> 2 -> 5 -> NULL
 */
ListNode* reverseBetween(ListNode* head, int left, int right) {
    // TODO: 實作反轉部分鏈結串列的功能
    
    return head; // 請修改這行
}

/*
 * 函數 4: 以 k 個節點為一組反轉鏈結串列 (Reverse Nodes in k-Group)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * - k: 每組的大小
 * 
 * 返回值 (Return): 修改後鏈結串列的頭指標
 * 
 * 要求 (Requirements):
 * - 每 k 個節點為一組進行反轉
 * - 如果最後一組不足 k 個節點，保持原順序
 * 
 * 範例 (Example):
 * 原鏈結串列: 1 -> 2 -> 3 -> 4 -> 5 -> NULL, k=2
 * 結果: 2 -> 1 -> 4 -> 3 -> 5 -> NULL
 * 
 * 原鏈結串列: 1 -> 2 -> 3 -> 4 -> 5 -> NULL, k=3
 * 結果: 3 -> 2 -> 1 -> 4 -> 5 -> NULL
 */
ListNode* reverseKGroup(ListNode* head, int k) {
    // TODO: 實作以 k 個節點為一組反轉的功能
    
    return head; // 請修改這行
}

/*
 * 函數 5: 檢查鏈結串列是否為回文 (Check if Palindrome)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * 
 * 返回值 (Return): 如果是回文返回 1，否則返回 0
 * 
 * 演算法思路 (Algorithm):
 * 1. 使用快慢指標找到中點
 * 2. 反轉後半部分
 * 3. 比較前半部分和反轉後的後半部分
 * 4. 恢復原鏈結串列結構（可選）
 * 
 * 範例 (Example):
 * 鏈結串列: 1 -> 2 -> 2 -> 1 -> NULL，返回 1
 * 鏈結串列: 1 -> 2 -> 3 -> NULL，返回 0
 */
int isPalindrome(ListNode* head) {
    // TODO: 實作檢查回文的功能
    
    return 0; // 請修改這行
}

/*
 * 輔助函數: 釋放鏈結串列記憶體
 */
void freeList(ListNode* head) {
    while (head != NULL) {
        ListNode* temp = head;
        head = head->next;
        free(temp);
    }
}

/*
 * 輔助函數: 從陣列建立鏈結串列
 */
ListNode* createListFromArray(int* arr, int size) {
    if (size == 0) return NULL;
    
    ListNode* head = createNode(arr[0]);
    ListNode* current = head;
    
    for (int i = 1; i < size; i++) {
        current->next = createNode(arr[i]);
        current = current->next;
    }
    
    return head;
}

/*
 * 測試函數 - 請勿修改
 */
void runTests() {
    printf("反轉鏈結串列測試程式\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    
    // 簡單測試範例
    printf("\n=== 測試範例 ===\n");
    
    int arr[] = {1, 2, 3, 4, 5};
    ListNode* head = createListFromArray(arr, 5);
    
    printf("原鏈結串列: ");
    printList(head);
    
    head = reverseListIterative(head);
    printf("反轉後: ");
    printList(head);
    
    freeList(head);
}

int main() {
    runTests();
    return 0;
}
