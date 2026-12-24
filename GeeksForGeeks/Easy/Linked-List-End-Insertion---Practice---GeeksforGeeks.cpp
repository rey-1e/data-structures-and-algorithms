# Linked List End Insertion | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/linked-list-insertion-1587115620/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T12:24:40.421Z

## Code
```cpp
/*
class Node {
  public:
    int data;
    Node* next;
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};
*/
class Solution {
  public:
    Node *insertAtEnd(Node *head, int x) {
        // Code here
        if(head == nullptr) {
            Node* newNode = new Node(x);
            return newNode;
        }
        
        Node* curr = head; 
        
        while(curr != nullptr && curr->next != nullptr){ 
        curr = curr->next; 
        }
        Node* newNode = new Node(x);
        curr->next = newNode;
        return head; 
    }
};
```