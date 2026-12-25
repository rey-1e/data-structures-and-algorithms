# Intersection of Two Linked Lists | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/intersection-of-two-linked-list/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-25T07:50:35.070Z

## Code
```cpp
/* Structure of linked list node
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};*/
class Solution {
  public:
    Node* findIntersection(Node* head1, Node* head2) {
        // code here
        
        unordered_set<int> s; 
        
        Node* curr = head2; 
        while(curr != nullptr) {
            s.insert(curr->data);
            curr = curr->next;
        }
        
        Node* dummy = new Node(-1); //dummy node..
        Node* newHead = dummy; //'s next..
        
        curr = head1;
        
        while(curr != nullptr) {
            if(s.find(curr->data) != s.end()) {
                //common element..
                Node* nextNode = new Node(curr->data);
                dummy->next = nextNode;
                dummy = dummy->next;
            }
            
            curr = curr->next;
        }
        
        
        return newHead->next;
        
    }
```