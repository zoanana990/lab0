/*
 * 檢測鏈結串列中的環 (Detect Cycle in Linked List)
 * 
 * 問題描述 (Problem Description):
 * 實作檢測鏈結串列是否包含環的演算法，並找出環的入口點。
 * 
 * 學習重點 (Learning Focus):
 * - 理解 Floyd's Cycle Detection Algorithm (龜兔賽跑演算法)
 * - 掌握快慢指標技巧
 * - 學會數學推導和證明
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
 * 函數 1: 檢測鏈結串列是否有環 (Has Cycle)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * 
 * 返回值 (Return): 有環返回 1，無環返回 0
 * 
 * 演算法 (Algorithm): Floyd's Cycle Detection
 * 1. 使用兩個指標：slow（每次移動一步）和 fast（每次移動兩步）
 * 2. 如果有環，fast 和 slow 最終會相遇
 * 3. 如果無環，fast 會先到達 NULL
 * 
 * 時間複雜度: O(n)
 * 空間複雜度: O(1)
 */
int hasCycle(ListNode* head) {
    // TODO: 實作檢測環的功能
    
    return 0; // 請修改這行
}

/*
 * 函數 2: 找出環的入口節點 (Detect Cycle Start)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * 
 * 返回值 (Return): 環的入口節點，如果無環返回 NULL
 * 
 * 演算法 (Algorithm):
 * 1. 先使用快慢指標檢測是否有環
 * 2. 如果有環，將其中一個指標重置到頭部
 * 3. 兩個指標同時每次移動一步，相遇點即為環的入口
 * 
 * 數學原理 (Mathematical Principle):
 * 設從頭到環入口距離為 a，環的長度為 b
 * 相遇時 slow 走了 a + x 步，fast 走了 a + x + kb 步
 * 由於 fast 速度是 slow 的兩倍：2(a + x) = a + x + kb
 * 解得：a = kb - x，即從頭到環入口的距離等於從相遇點到環入口的距離
 */
ListNode* detectCycle(ListNode* head) {
    // TODO: 實作找出環入口的功能
    
    return NULL; // 請修改這行
}

/*
 * 函數 3: 計算環的長度 (Cycle Length)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * 
 * 返回值 (Return): 環的長度，如果無環返回 0
 * 
 * 演算法 (Algorithm):
 * 1. 先檢測是否有環並找到相遇點
 * 2. 從相遇點開始，計算回到相遇點需要多少步
 */
int cycleLength(ListNode* head) {
    // TODO: 實作計算環長度的功能
    
    return 0; // 請修改這行
}

/*
 * 函數 4: 移除鏈結串列中的環 (Remove Cycle)
 * 
 * 參數 (Parameters):
 * - head: 鏈結串列的頭指標
 * 
 * 返回值 (Return): 移除環後的鏈結串列頭指標
 * 
 * 要求 (Requirements):
 * - 如果鏈結串列有環，將環斷開
 * - 保持鏈結串列的其他部分不變
 * 
 * 演算法 (Algorithm):
 * 1. 找到環的入口節點
 * 2. 找到環中指向入口節點的節點
 * 3. 將該節點的 next 設為 NULL
 */
ListNode* removeCycle(ListNode* head) {
    // TODO: 實作移除環的功能
    
    return head; // 請修改這行
}

/*
 * 函數 5: 檢測兩個鏈結串列是否相交 (Intersection of Two Lists)
 * 
 * 參數 (Parameters):
 * - headA: 第一個鏈結串列的頭指標
 * - headB: 第二個鏈結串列的頭指標
 * 
 * 返回值 (Return): 相交點的節點，如果不相交返回 NULL
 * 
 * 演算法思路 (Algorithm):
 * 1. 計算兩個鏈結串列的長度
 * 2. 讓較長的鏈結串列先移動差值步數
 * 3. 同時移動兩個指標，直到相遇或到達末尾
 */
ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
    // TODO: 實作檢測相交的功能
    
    return NULL; // 請修改這行
}

/*
 * 輔助函數: 建立有環的鏈結串列用於測試
 * 
 * 參數:
 * - values: 節點值陣列
 * - size: 陣列大小
 * - cyclePos: 環開始的位置（-1 表示無環）
 */
ListNode* createListWithCycle(int* values, int size, int cyclePos) {
    if (size == 0) return NULL;
    
    ListNode* head = createNode(values[0]);
    ListNode* current = head;
    ListNode* cycleStart = NULL;
    
    if (cyclePos == 0) cycleStart = head;
    
    for (int i = 1; i < size; i++) {
        current->next = createNode(values[i]);
        current = current->next;
        
        if (i == cyclePos) {
            cycleStart = current;
        }
    }
    
    // 建立環
    if (cyclePos >= 0 && cycleStart != NULL) {
        current->next = cycleStart;
    }
    
    return head;
}

/*
 * 輔助函數: 安全地印出鏈結串列（避免無限迴圈）
 */
void printListSafely(ListNode* head, int maxNodes) {
    int count = 0;
    while (head != NULL && count < maxNodes) {
        printf("%d", head->val);
        if (head->next != NULL && count < maxNodes - 1) {
            printf(" -> ");
        }
        head = head->next;
        count++;
    }
    if (count == maxNodes) {
        printf(" -> ... (可能有環)");
    } else {
        printf(" -> NULL");
    }
    printf("\n");
}

/*
 * 輔助函數: 釋放無環鏈結串列的記憶體
 */
void freeListWithoutCycle(ListNode* head) {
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
    printf("鏈結串列環檢測測試程式\n");
    printf("請使用 grade/ 資料夾中的評分系統來測試你的實作\n");
    
    // 測試範例
    printf("\n=== 測試範例 ===\n");
    
    // 無環鏈結串列
    int values1[] = {1, 2, 3, 4, 5};
    ListNode* list1 = createListWithCycle(values1, 5, -1);
    printf("無環鏈結串列: ");
    printListSafely(list1, 10);
    printf("是否有環: %s\n", hasCycle(list1) ? "是" : "否");
    freeListWithoutCycle(list1);
    
    // 有環鏈結串列
    int values2[] = {1, 2, 3, 4, 5};
    ListNode* list2 = createListWithCycle(values2, 5, 1);  // 在位置1建立環
    printf("\n有環鏈結串列: ");
    printListSafely(list2, 10);
    printf("是否有環: %s\n", hasCycle(list2) ? "是" : "否");
    
    // 注意：有環的鏈結串列不能直接釋放記憶體，需要先移除環
    list2 = removeCycle(list2);
    freeListWithoutCycle(list2);
}

int main() {
    runTests();
    return 0;
}
