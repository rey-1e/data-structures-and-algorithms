# Linked List Cycle

- Platform: LeetCode
- URL: https://leetcode.com/problems/linked-list-cycle/
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 11.88
MB
- Solved At: 2026-12-24T16:53:23.296Z

## Code
```cpp
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* fast = head; 
        ListNode* slow = head; 
        while(fast != nullptr && fast->next != nullptr) {
            slow = slow->next; 
        }
            fast = fast->next->next; 
            if(slow == fast) {
                return true;
            }
    }
        return false;
        
};
```