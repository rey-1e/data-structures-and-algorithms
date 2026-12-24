# Reverse Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/reverse-a-linked-list/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T16:46:55.612Z

## Code
```cpp
/* Structure of Linked List Node
class Node {
 public:
    int data ;
    Node *next ;
    Node(int x) {
        data = x ;
        next = nullptr ;
    }
};
*/
class Solution {
  public:
    Node* reverseList(Node* head) {
        // code here
        Node* prevNode = nullptr;
        Node* nextNode = nullptr; 
        Node* curr = head; 
        
        while(curr != nullptr) {
            nextNode = curr->next;
            curr->next = prevNode; 
            prevNode = curr; 
            curr = nextNode; 
        }
        
        
        return prevNode; 
    }
};
```