/*
 * 合併有序鏈結串列 (Merge Sorted Linked Lists)
 * 
 * 問題描述 (Problem Description):
 * 實作合併多個已排序鏈結串列的演算法。
 * 
 * 學習重點 (Learning Focus):
 * - 理解合併排序的思想
 * - 掌握雙指標技巧
 * - 學會處理多個鏈結串列
 */

#include <stdio.h>
#include <stdlib.h>

// 鏈結串列節點結構
typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;

/*
 * 輔助函數: 建立節點
 */
ListNode* createNode(int val) {
    ListNode* newNode = (ListNode*)malloc(sizeof(ListNode));
    if (newNode == NULL) return NULL;
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}

/*
 * 輔助函數: 印出鏈結串列
 */
void printList(ListNode* head) {
    while (head != NULL) {
        printf("%d", head->val);
        if (head->next != NULL) printf(" -> ");
        head = head->next;
    }
    printf(" -> NULL\n");
}

/*
 * 函數 1: 合併兩個有序鏈結串列 (Merge Two Sorted Lists)
 * 
 * 參數 (Parameters):
 * - list1: 第一個有序鏈結串列
 * - list2: 第二個有序鏈結串列
 * 
 * 返回值 (Return): 合併後的有序鏈結串列
 * 
 * 要求 (Requirements):
 * - 兩個輸入鏈結串列都已經按升序排列
 * - 結果鏈結串列也必須按升序排列
 * - 不要建立新節點，重新使用現有節點
 * 
 * 範例 (Example):
 * list1: 1 -> 2 -> 4 -> NULL
 * list2: 1 -> 3 -> 4 -> NULL
 * 結果: 1 -> 1 -> 2 -> 3 -> 4 -> 4 -> NULL
 */
ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    // TODO: 實作合併兩個有序鏈結串列的功能
    
    return NULL; // 請修改這行
}

/*
 * 函數 2: 合併兩個有序鏈結串列（遞迴版本）
 * 
 * 參數和要求同上，但使用遞迴方法實作
 */
ListNode* mergeTwoListsRecursive(ListNode* list1, ListNode* list2) {
    // TODO: 實作遞迴版本的合併功能
    
    return NULL; // 請修改這行
}

/*
 * 函數 3: 合併 k 個有序鏈結串列 (Merge k Sorted Lists)
 * 
 * 參數 (Parameters):
 * - lists: 指向鏈結串列陣列的指標
 * - listsSize: 陣列大小
 * 
 * 返回值 (Return): 合併後的有序鏈結串列
 * 
 * 演算法思路 (Algorithm):
 * 使用分治法（Divide and Conquer）：
 * 1. 將 k 個鏈結串列兩兩配對
 * 2. 合併每一對
 * 3. 重複直到只剩一個鏈結串列
 * 
 * 範例 (Example):
 * lists[0]: 1 -> 4 -> 5 -> NULL
 * lists[1]: 1 -> 3 -> 4 -> NULL  
 * lists[2]: 2 -> 6 -> NULL
 * 結果: 1 -> 1 -> 2 -> 3 -> 4 -> 4 -> 5 -> 6 -> NULL
 */
ListNode* mergeKLists(ListNode** lists, int listsSize) {
    // TODO: 實作合併 k 個有序鏈結串列的功能
    
    return NULL; // 請修改這行
}

/*
 * 函數 4: 將有序鏈結串列分割成兩個 (Split Sorted List)
 * 
 * 參數 (Parameters):
 * - head: 有序鏈結串列的頭指標
 * - x: 分割點的值
 * 
 * 返回值 (Return): 新的頭指標
 * 
 * 要求 (Requirements):
 * - 將鏈結串列重新排列，使得所有小於 x 的節點在前面
 * - 所有大於等於 x 的節點在後面
 * - 保持原有的相對順序
 * 
 * 範例 (Example):
 * 原鏈結串列: 1 -> 4 -> 3 -> 2 -> 5 -> 2 -> NULL, x = 3
 * 結果: 1 -> 2 -> 2 -> 4 -> 3 -> 5 -> NULL
 */
ListNode* partition(ListNode* head, int x) {
    // TODO: 實作分割鏈結串列的功能
    
    return head; // 請修改這行
}

/*
 * 函數 5: 移除有序鏈結串列中的重複元素 (Remove Duplicates)
 * 
 * 參數 (Parameters):
 * - head: 有序鏈結串列的頭指標
 * 
 * 返回值 (Return): 移除重複後的鏈結串列頭指標
 * 
 * 要求 (Requirements):
 * - 只保留不重複的元素
 * - 釋放被移除節點的記憶體
 * 
 * 範例 (Example):
 * 原鏈結串列: 1 -> 1 -> 2 -> 3 -> 3 -> NULL
 * 結果: 1 -> 2 -> 3 -> NULL
 */
ListNode* deleteDuplicates(ListNode* head) {
    // TODO: 實作移除重複元素的功能
    
    return head; // 請修改這行
}

/*
 * 函數 6: 移除所有重複的元素 (Remove All Duplicates)
 * 
 * 參數 (Parameters):
 * - head: 有序鏈結串列的頭指標
 * 
 * 返回值 (Return): 移除所有重複後的鏈結串列頭指標
 * 
 * 要求 (Requirements):
 * - 完全移除所有出現超過一次的元素
 * 
 * 範例 (Example):
 * 原鏈結串列: 1 -> 2 -> 3 -> 3 -> 4 -> 4 -> 5 -> NULL
 * 結果: 1 -> 2 -> 5 -> NULL
 */
ListNode* deleteDuplicatesII(ListNode* head) {
    // TODO: 實作移除所有重複元素的功能
    
    return head; // 請修改這行
}

/*
 * 輔助函數: 從陣列建立有序鏈結串列
 */
ListNode* createSortedListFromArray(int* arr, int size) {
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
 * 測試函數
 */
void runTests() {
    printf("合併有序鏈結串列測試程式\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    
    // 測試範例
    printf("\n=== 測試範例 ===\n");
    
    int arr1[] = {1, 2, 4};
    int arr2[] = {1, 3, 4};
    
    ListNode* list1 = createSortedListFromArray(arr1, 3);
    ListNode* list2 = createSortedListFromArray(arr2, 3);
    
    printf("鏈結串列 1: ");
    printList(list1);
    printf("鏈結串列 2: ");
    printList(list2);
    
    ListNode* merged = mergeTwoLists(list1, list2);
    printf("合併結果: ");
    printList(merged);
    
    freeList(merged);
}

int main() {
    runTests();
    return 0;
}
