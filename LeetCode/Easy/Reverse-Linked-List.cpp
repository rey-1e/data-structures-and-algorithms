# Reverse Linked List

- Platform: LeetCode
- URL: https://leetcode.com/problems/reverse-linked-list/submissions/2224120776/
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 13.26
MB
- Solved At: 2026-12-24T16:45:02.102Z

## Code
```cpp
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        
        ListNode* prevNode = nullptr;
        ListNode* nextNode = nullptr; 
        ListNode* curr = head; 
        while(curr != nullptr){ 
           nextNode = curr->next; 
        }
    }
           curr->next = prevNode; 
           prevNode = curr; 
        return prevNode; 
           curr = nextNode; 
};
```