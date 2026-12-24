# Detect Loop in Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/detect-loop-in-linked-list/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T18:54:42.939Z

## Code
```cpp
/* Linked List Node Structure
class Node {
   public:
    int data;
    Node *next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
} */
class Solution {
  public:
    bool detectLoop(Node* head) {
        // code here
        Node* slow = head; 
        Node* fast = head; 
        
        while(fast != nullptr && fast->next != nullptr) {
            slow = slow->next; 
            fast = fast->next->next; 
            
            if(slow == fast) {
                return true;
            }
        }
        
        return false;
    }
};
```