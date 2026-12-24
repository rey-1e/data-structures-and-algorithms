# Kth from End of Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/nth-node-from-end-of-linked-list/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T20:40:55.347Z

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
    int getKthFromLast(Node* head, int k) {
        // code here
        
        int n = 0; 
        Node* curr = head; 
        while(curr != nullptr){ 
            curr = curr->next;
            n++;
        }
        
        if(k > n) return -1;
        
        curr = head;
        //nth from the ending.. == 
        int counter = 1; 
        
        while(curr != nullptr && counter != n - k + 1) {
            curr = curr->next; 
            counter++;
        }
        
        
        return curr->data; 
        
    }
};
```