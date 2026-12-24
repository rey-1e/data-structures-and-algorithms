# First Node of Loop in Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/find-the-first-node-of-loop-in-linked-list--170645/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T18:56:45.515Z

## Code
```cpp
/*
class Node {
public:
    int data;
    Node *next;
    Node(int x) {
        data = x;
        next = NULL;
    }
};
*/
class Solution {
  public:
    int cycleStart(Node* head) {
        // code here
        Node* slow = head; 
        Node* fast = head; 
        
        while(fast != nullptr && fast->next != nullptr) {
            slow = slow->next; 
            fast = fast->next->next; 
            
            if(slow == fast) {
                slow = head; 
                
                while(slow != fast) {
                    slow = slow->next; 
                    fast = fast->next;
                }
                
                return slow->data; 
            }
        }
        
        
        return -1; 
    }
};
```