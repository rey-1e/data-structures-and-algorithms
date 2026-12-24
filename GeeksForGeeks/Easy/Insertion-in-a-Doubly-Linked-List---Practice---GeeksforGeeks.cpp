# Insertion in a Doubly Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/insert-a-node-in-doubly-linked-list/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T12:38:16.980Z

## Code
```cpp
class Node {
  public:
    int data;
    Node* next;
    Node* prev;
    Node(int x) {
        data = x;
        next = prev = nullptr;
    }
};
*/
class Solution {
  public:
    Node* insertAtPos(Node* head, int p, int x) {
        // code here
        int i = 0; 
        
        Node* curr = head; 
        
        while(curr != nullptr && i != p){ 
            curr = curr->next;
            i++;
        }
        
        //we are now at the curr...
        Node* prevNode = curr;
        Node* nextNode = curr->next;
        
        Node* newNode = new Node(x);
        
        //handling prevNode.
        prevNode->next = newNode;
        newNode->prev = prevNode;
        
        //handling nextNode.
        if(nextNode != nullptr) nextNode->prev = newNode;
        newNode->next = nextNode;
        
        
        return head; 
    }
};
```