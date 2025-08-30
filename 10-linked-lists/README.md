# 第十章：鏈結串列 (Chapter 10: Linked Lists)

## 學習目標 (Learning Objectives)

- 理解鏈結串列的基本概念
- 學會實作單向鏈結串列
- 掌握鏈結串列的基本操作
- 學會解決鏈結串列相關的演算法問題

## 什麼是鏈結串列？ (What is a Linked List?)

鏈結串列是一種線性資料結構，其中元素不是儲存在連續的記憶體位置中，而是透過指標連接在一起。每個節點包含資料和指向下一個節點的指標。

A linked list is a linear data structure where elements are not stored at contiguous memory locations, but are linked using pointers. Each node contains data and a pointer to the next node.

## 鏈結串列的基本結構 (Basic Structure)

```c
// 節點結構
struct ListNode {
    int val;                    // 節點的值
    struct ListNode* next;      // 指向下一個節點的指標
};

// 或者使用 typedef
typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;
```

## 鏈結串列 vs 陣列 (Linked List vs Array)

| 特性 (Feature) | 陣列 (Array) | 鏈結串列 (Linked List) |
|---|---|---|
| 記憶體配置 | 連續 | 非連續 |
| 存取時間 | O(1) | O(n) |
| 插入/刪除 | O(n) | O(1) |
| 記憶體使用 | 較少 | 較多（額外指標） |

## 基本操作範例 (Basic Operations Examples)

### 建立節點 (Creating a Node)

```c
#include <stdio.h>
#include <stdlib.h>

typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;

ListNode* createNode(int val) {
    ListNode* newNode = (ListNode*)malloc(sizeof(ListNode));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return NULL;
    }
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}
```

### 在開頭插入節點 (Insert at Beginning)

```c
ListNode* insertAtBeginning(ListNode* head, int val) {
    ListNode* newNode = createNode(val);
    if (newNode == NULL) return head;
    
    newNode->next = head;
    return newNode;  // 新的頭節點
}
```

### 在結尾插入節點 (Insert at End)

```c
ListNode* insertAtEnd(ListNode* head, int val) {
    ListNode* newNode = createNode(val);
    if (newNode == NULL) return head;
    
    if (head == NULL) {
        return newNode;
    }
    
    ListNode* current = head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = newNode;
    
    return head;
}
```

### 刪除節點 (Delete Node)

```c
ListNode* deleteNode(ListNode* head, int val) {
    if (head == NULL) return NULL;
    
    // 如果要刪除的是頭節點
    if (head->val == val) {
        ListNode* temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    
    ListNode* current = head;
    while (current->next != NULL && current->next->val != val) {
        current = current->next;
    }
    
    if (current->next != NULL) {
        ListNode* temp = current->next;
        current->next = current->next->next;
        free(temp);
    }
    
    return head;
}
```

### 印出鏈結串列 (Print Linked List)

```c
void printList(ListNode* head) {
    ListNode* current = head;
    while (current != NULL) {
        printf("%d", current->val);
        if (current->next != NULL) {
            printf(" -> ");
        }
        current = current->next;
    }
    printf(" -> NULL\n");
}
```

### 釋放記憶體 (Free Memory)

```c
void freeList(ListNode* head) {
    while (head != NULL) {
        ListNode* temp = head;
        head = head->next;
        free(temp);
    }
}
```

## 作業題目 (Homework Problems)

本章包含以下獨立的程式設計題目，每個題目都有詳細說明和測試案例：

### 1. `basic_operations.c` - 基本操作
實作鏈結串列的基本操作：建立、插入、刪除、搜尋等。

### 2. `reverse_list.c` - 反轉鏈結串列
實作反轉鏈結串列的演算法。

### 3. `merge_sorted_lists.c` - 合併有序鏈結串列
將兩個已排序的鏈結串列合併成一個有序的鏈結串列。

### 4. `detect_cycle.c` - 檢測環形鏈結串列
使用 Floyd's Cycle Detection Algorithm 檢測鏈結串列是否有環。

### 5. `middle_node.c` - 找出中間節點
使用快慢指標找出鏈結串列的中間節點。

## 常見演算法技巧 (Common Algorithm Techniques)

### 1. 雙指標技巧 (Two Pointers)

```c
// 快慢指標找中點
ListNode* findMiddle(ListNode* head) {
    if (head == NULL) return NULL;
    
    ListNode* slow = head;
    ListNode* fast = head;
    
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    
    return slow;
}
```

### 2. 虛擬頭節點 (Dummy Head)

```c
// 使用虛擬頭節點簡化邊界條件處理
ListNode* removeElements(ListNode* head, int val) {
    ListNode dummy;
    dummy.next = head;
    ListNode* prev = &dummy;
    
    while (prev->next != NULL) {
        if (prev->next->val == val) {
            ListNode* temp = prev->next;
            prev->next = prev->next->next;
            free(temp);
        } else {
            prev = prev->next;
        }
    }
    
    return dummy.next;
}
```

### 3. 遞迴處理 (Recursive Approach)

```c
// 遞迴反轉鏈結串列
ListNode* reverseListRecursive(ListNode* head) {
    if (head == NULL || head->next == NULL) {
        return head;
    }
    
    ListNode* newHead = reverseListRecursive(head->next);
    head->next->next = head;
    head->next = NULL;
    
    return newHead;
}
```

## 時間複雜度分析 (Time Complexity Analysis)

| 操作 (Operation) | 時間複雜度 (Time Complexity) | 說明 (Description) |
|---|---|---|
| 存取 (Access) | O(n) | 需要從頭開始遍歷 |
| 搜尋 (Search) | O(n) | 需要遍歷整個串列 |
| 插入 (Insert) | O(1) | 如果已知位置 |
| 刪除 (Delete) | O(1) | 如果已知位置 |
| 遍歷 (Traverse) | O(n) | 需要訪問每個節點 |

## 常見錯誤與注意事項 (Common Mistakes and Notes)

### 1. 記憶體管理
- 記得使用 `malloc()` 分配記憶體
- 記得使用 `free()` 釋放記憶體
- 避免記憶體洩漏

### 2. 空指標檢查
```c
// 總是檢查空指標
if (head == NULL) {
    // 處理空鏈結串列的情況
    return NULL;
}
```

### 3. 邊界條件
- 空鏈結串列
- 只有一個節點的鏈結串列
- 操作頭節點或尾節點

### 4. 指標操作順序
```c
// 錯誤的順序可能導致資料遺失
// 正確：先保存下一個節點
ListNode* temp = current->next;
current->next = newNode;
newNode->next = temp;
```

## 進階主題 (Advanced Topics)

### 1. 雙向鏈結串列 (Doubly Linked List)
```c
typedef struct DoublyListNode {
    int val;
    struct DoublyListNode* prev;
    struct DoublyListNode* next;
} DoublyListNode;
```

### 2. 環形鏈結串列 (Circular Linked List)
尾節點指向頭節點，形成環形結構。

### 3. 跳躍鏈結串列 (Skip List)
多層次的鏈結串列，提供 O(log n) 的搜尋效率。

## 實際應用 (Real-world Applications)

1. **音樂播放器** - 播放清單的實作
2. **瀏覽器歷史** - 前進/後退功能
3. **撤銷操作** - 編輯器的 Undo 功能
4. **作業系統** - 程序排程佇列
5. **圖形演算法** - 鄰接串列表示法

## 學習建議 (Learning Tips)

1. **畫圖理解** - 在紙上畫出鏈結串列的結構變化
2. **步驟分解** - 將複雜操作分解為簡單步驟
3. **邊界測試** - 特別注意空鏈結串列和單節點情況
4. **記憶體追蹤** - 確保每個 malloc 都有對應的 free
5. **多練習** - 透過不同題目熟悉各種操作模式

## 評分說明 (Grading Information)

每個作業檔案都包含完整的問題描述、輸入輸出格式說明和範例。請仔細閱讀每個檔案的註解，並實作所需的函數。

評分系統位於 `grade/` 資料夾中，你可以使用以下指令進行測試：

```bash
# 測試單一題目
cd grade
python3 test_linked_lists.py ../10-linked-lists/basic_operations.c

# 測試所有題目
python3 test_all_linked_lists.py
```

完成所有題目後，你將對鏈結串列有深入的理解，並能夠解決相關的演算法問題！