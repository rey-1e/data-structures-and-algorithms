# Palindrome Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/check-if-linked-list-is-pallindrome/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T19:16:08.105Z

## Code
```cpp
//  code here
        if(head == nullptr || head->next == nullptr) return true; 
        
        Node* slow = head; 
        Node* fast = head; 
        Node* slowPrev = nullptr; 
        
        while(fast != nullptr && fast->next != nullptr) {
            slowPrev = slow; 
            slow = slow->next; 
            fast = fast->next->next;
        }
        
        //slow is the middle point of the linked list. 
        if(fast != nullptr) {
            slowPrev = slow; 
            slow = slow->next;
        }
        
        //reverse from slow...
        slowPrev->next = nullptr; 
        Node* newHead = reverseLL(slow);
        
        //compare with a temporary head positions...
        Node* head1 = head;
        Node* head2 = newHead;
        
        while(head2 != nullptr) {
            if(head1->data != head2->data) return false;
            
            head1 = head1->next;
            head2 = head2->next;
        }
        
        
        return true;
    }
};
```