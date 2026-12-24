# Linked List Delete at Position | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/delete-a-node-in-single-linked-list/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T12:21:37.546Z

## Code
```cpp
/* Structure of a Linked List node
class Node {
public:
    int data;
    Node* next;
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};*/
class Solution {
  public:
    Node* deleteNode(Node* head, int x) {
        // code here
        if(head == nullptr) return nullptr; 
        
        if(x == 1) {
            Node* curr = head->next; 
            delete head; 
            return curr; 
        }
        
        Node* curr = head; 
        
        int i = 1; 
        Node* prev = nullptr; 
        while(i != x) {
            prev = curr; 
            curr = curr->next; 
            i++;
            
        }
        
        //we are on the correct position of what node we want to delete. 
        prev->next = curr->next;
        curr->next = nullptr;
        delete curr; 
        
        
        return head; 
    }
};
```