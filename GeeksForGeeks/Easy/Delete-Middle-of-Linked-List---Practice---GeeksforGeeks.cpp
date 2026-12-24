# Delete Middle of Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/delete-middle-of-linked-list/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T20:55:44.123Z

## Code
```cpp
/* Node Structure
struct Node {
    int data;
    struct Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */
class Solution {
  public:
    Node* deleteMid(Node* head) {
        // code here
        if(head != nullptr && head->next == nullptr) {
            delete head;
            return nullptr;
        }
        
        Node* slow = head; 
        Node* fast = head;
        
        Node* prevSlow = nullptr; 
        Node* nextSlow = nullptr; 
        
        while(fast != nullptr && fast->next != nullptr) {
            prevSlow = slow; 
            slow = slow->next; 
            nextSlow = slow->next;
            fast = fast->next->next; 
        }
        
        prevSlow->next = nextSlow;
        slow->next = nullptr; 
        delete slow;
        
        
        return head; 
    }
};
```