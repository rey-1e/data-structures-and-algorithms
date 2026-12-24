# Cycle Length in Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/find-length-of-loop/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T19:02:07.824Z

## Code
```cpp
Node *next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};*/
class Solution {
  public:
    int lengthOfLoop(Node *head) {
        // code here
        Node* slow = head; 
        Node* fast = head; 
        
        while(fast != nullptr && fast->next != nullptr) {
            slow = slow->next; 
            fast = fast->next->next; 
            
            if(slow == fast) {
                //there's a cycle..
                
                //start position -> 
                slow = head; 
                while(slow != fast) {
                    slow = slow->next; 
                    fast = fast->next; 
                }
                //we have slow and fast at the same position...
                int length = 1;
                slow = slow->next; 
                while(slow != fast) {
                    length++;
                    slow = slow->next; 
                }
                
                
                return length;
                
            }
        }
        
        return 0;
    }
};
```