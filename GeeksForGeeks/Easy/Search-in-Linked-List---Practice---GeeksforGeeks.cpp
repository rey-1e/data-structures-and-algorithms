# Search in Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/search-in-linked-list-1664434326/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T12:24:36.418Z

## Code
```cpp
/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */
class Solution {
  public:
    bool searchKey(Node* head, int key) {
        // Code here
        Node* curr = head; 
        
        while(curr != nullptr) {
            if(curr->data == key) return true; 
            
            curr = curr->next; 
        }
        
        
        return false;
    }
};
```