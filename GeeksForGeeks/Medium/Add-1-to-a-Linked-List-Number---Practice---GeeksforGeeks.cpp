# Add 1 to a Linked List Number | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/add-1-to-a-number-represented-as-linked-list/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-25T10:01:10.963Z

## Code
```cpp
Node* addOne(Node* head) {
        // code here
        Node* newHead = reverse(head);
        
        int carry = 1; 
        Node* curr = newHead;
        Node* currPrev = nullptr; 
        
        
        while(curr != nullptr) {
            
            if(carry == 0) break;
            
            int now = curr->data;
            now += carry;
            
            curr->data = now % 10;
            now = now / 10;
            carry = now;
            
            currPrev = curr; 
            curr = curr->next;
        }
        
        if(carry == 1) {
            Node* newNode = new Node(1);
            currPrev->next = newNode;
            currPrev = newNode;
        }
        
        if(currPrev == nullptr) return nullptr; 
        
        Node* ansHead = reverse(newHead);
        
        return ansHead;
    }
};
```