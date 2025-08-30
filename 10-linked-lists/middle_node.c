/*
 * 鏈結串列中間節點相關問題 (Middle Node Problems)
 * 
 * 問題描述 (Problem Description):
 * 實作找出鏈結串列中間節點的各種演算法和相關問題。
 * 
 * 學習重點 (Learning Focus):
 * - 掌握快慢指標技巧
 * - 理解一次遍歷的演算法優勢
 * - 學會處理奇偶長度的差異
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
 * 函數 1: 找出鏈結串列的中間節點 (Middle Node)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * 
 * 返回值 (Return): 中間節點的指標
 * 
 * 要求 (Requirements):
 * - 如果有兩個中間節點，返回第二個
 * - 使用快慢指標，一次遍歷完成
 * 
 * 演算法 (Algorithm):
 * 1. slow 指標每次移動一步
 * 2. fast 指標每次移動兩步
 * 3. 當 fast 到達末尾時，slow 指向中間節點
 * 
 * 範例 (Example):
 * 鏈結串列: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
 * 中間節點: 3
 * 
 * 鏈結串列: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> NULL
 * 中間節點: 4 (第二個中間節點)
 */
ListNode* middleNode(ListNode* head) {
    // TODO: 實作找出中間節點的功能
    
    return head; // 請修改這行
}

/*
 * 函數 2: 找出鏈結串列的第一個中間節點 (First Middle Node)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * 
 * 返回值 (Return): 第一個中間節點的指標
 * 
 * 要求 (Requirements):
 * - 如果有兩個中間節點，返回第一個
 * 
 * 範例 (Example):
 * 鏈結串列: 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> NULL
 * 第一個中間節點: 3
 */
ListNode* firstMiddleNode(ListNode* head) {
    // TODO: 實作找出第一個中間節點的功能
    
    return head; // 請修改這行
}

/*
 * 函數 3: 刪除鏈結串列的中間節點 (Delete Middle Node)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * 
 * 返回值 (Return): 刪除中間節點後的鏈結串列頭指標
 * 
 * 要求 (Requirements):
 * - 刪除中間節點（如果有兩個中間節點，刪除第二個）
 * - 釋放被刪除節點的記憶體
 * 
 * 範例 (Example):
 * 原鏈結串列: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
 * 刪除後: 1 -> 2 -> 4 -> 5 -> NULL
 */
ListNode* deleteMiddleNode(ListNode* head) {
    // TODO: 實作刪除中間節點的功能
    
    return head; // 請修改這行
}

/*
 * 函數 4: 找出鏈結串列的第 k 個節點（從末尾算起）
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * - k: 從末尾算起的位置（1-based）
 * 
 * 返回值 (Return): 第 k 個節點的指標，如果不存在返回 NULL
 * 
 * 演算法 (Algorithm):
 * 1. 使用兩個指標，相距 k 個位置
 * 2. 同時移動兩個指標
 * 3. 當前面的指標到達末尾時，後面的指標指向目標節點
 * 
 * 範例 (Example):
 * 鏈結串列: 1 -> 2 -> 3 -> 4 -> 5 -> NULL, k = 2
 * 結果: 4 (倒數第2個節點)
 */
ListNode* kthFromEnd(ListNode* head, int k) {
    // TODO: 實作找出倒數第k個節點的功能
    
    return NULL; // 請修改這行
}

/*
 * 函數 5: 將鏈結串列從中間分割成兩個 (Split at Middle)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * - secondHalf: 用於返回後半部分的頭指標
 * 
 * 返回值 (Return): 前半部分的頭指標
 * 
 * 要求 (Requirements):
 * - 將鏈結串列分割成兩個大致相等的部分
 * - 如果長度為奇數，前半部分多一個節點
 * 
 * 範例 (Example):
 * 原鏈結串列: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
 * 前半部分: 1 -> 2 -> 3 -> NULL
 * 後半部分: 4 -> 5 -> NULL
 */
ListNode* splitAtMiddle(ListNode* head, ListNode** secondHalf) {
    // TODO: 實作從中間分割鏈結串列的功能
    
    *secondHalf = NULL;
    return head; // 請修改這行
}

/*
 * 函數 6: 重新排列鏈結串列 (Reorder List)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * 
 * 返回值 (Return): 重新排列後的鏈結串列頭指標
 * 
 * 要求 (Requirements):
 * - 將鏈結串列重新排列為 L0 → Ln → L1 → Ln-1 → L2 → Ln-2 → ...
 * 
 * 演算法 (Algorithm):
 * 1. 找到中間節點，分割鏈結串列
 * 2. 反轉後半部分
 * 3. 交替合併前後兩部分
 * 
 * 範例 (Example):
 * 原鏈結串列: 1 -> 2 -> 3 -> 4 -> 5 -> NULL
 * 重新排列: 1 -> 5 -> 2 -> 4 -> 3 -> NULL
 */
ListNode* reorderList(ListNode* head) {
    // TODO: 實作重新排列鏈結串列的功能
    
    return head; // 請修改這行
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
 * 輔助函數: 反轉鏈結串列
 */
ListNode* reverseList(ListNode* head) {
    ListNode* prev = NULL;
    ListNode* current = head;
    
    while (current != NULL) {
        ListNode* next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    
    return prev;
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
    printf("鏈結串列中間節點測試程式\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    
    // 測試範例
    printf("\n=== 測試範例 ===\n");
    
    // 奇數長度
    int arr1[] = {1, 2, 3, 4, 5};
    ListNode* list1 = createListFromArray(arr1, 5);
    printf("奇數長度鏈結串列: ");
    printList(list1);
    
    ListNode* middle1 = middleNode(list1);
    if (middle1) {
        printf("中間節點值: %d\n", middle1->val);
    }
    
    // 偶數長度
    int arr2[] = {1, 2, 3, 4, 5, 6};
    ListNode* list2 = createListFromArray(arr2, 6);
    printf("\n偶數長度鏈結串列: ");
    printList(list2);
    
    ListNode* middle2 = middleNode(list2);
    if (middle2) {
        printf("中間節點值: %d\n", middle2->val);
    }
    
    // 倒數第k個節點
    ListNode* kth = kthFromEnd(list2, 2);
    if (kth) {
        printf("倒數第2個節點值: %d\n", kth->val);
    }
    
    freeList(list1);
    freeList(list2);
}

int main() {
    runTests();
    return 0;
}
