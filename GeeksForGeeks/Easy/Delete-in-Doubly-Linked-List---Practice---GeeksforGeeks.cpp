# Delete in Doubly Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/delete-node-in-doubly-linked-list/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T12:46:40.258Z

## Code
```cpp
Node *next;
    Node *prev;
    Node(int val) {
        data = val;
        this->next = this->prev = nullptr;
    }
};*/
class Solution {
  public:
    Node* delPos(Node* head, int k) {
        // code here
        if(k == 1) { //head is deleted
            Node* nextNode = head->next;
            if(nextNode != nullptr) {
                nextNode->prev = nullptr; 
            }
            
            delete head; 
            return nextNode;
        }
        
        
        if(head == nullptr) return nullptr; 
        
        int i = 1; 
        Node* curr = head; 
        while(i != k) {
            curr = curr->next; 
            i++;
        }
        
        //curr is at the kth position. 
        Node* prevNode = curr->prev; 
        Node* nextNode = curr->next;
        
        if (prevNode != nullptr) prevNode->next = nextNode;
        if (nextNode != nullptr) nextNode->prev = prevNode;
        
        delete curr; 
        
        return head;
    }
};
```