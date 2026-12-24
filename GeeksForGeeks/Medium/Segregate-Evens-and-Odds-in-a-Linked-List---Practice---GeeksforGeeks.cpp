# Segregate Evens and Odds in a Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/segregate-even-and-odd-nodes-in-a-linked-list5035/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T20:19:57.549Z

## Code
```cpp
Node* evenCurr = nullptr; 
        Node* oddCurr = nullptr; 
        
        Node* curr = head; 
        
        while(curr != nullptr) {
            if(curr->data % 2 == 0) { //data is even...
                
                if(evenCurr == nullptr) {
                    evenHead = curr;
                    evenCurr = curr; 
                } else {
                    evenCurr->next = curr;
                    evenCurr = curr; 
                }
                
            } else { //data is odd...
                
                if(oddCurr == nullptr) {
                    oddHead = curr;
                    oddCurr = curr; 
                } else {
                    oddCurr->next = curr; 
                    oddCurr = curr; 
                }
                
            }
            
            curr = curr->next;
        }
        
        if (evenCurr != nullptr) evenCurr->next = nullptr;
        if (oddCurr != nullptr) oddCurr->next = nullptr; 
        
        if(evenCurr != nullptr) evenCurr->next = oddHead;
        
        if(evenHead != nullptr){ 
            return evenHead;
        }
        
        return oddHead;
    }
};
```