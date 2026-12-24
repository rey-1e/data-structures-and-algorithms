# Doubly Linked List from an Array | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/create-a-doubly-linked-list-from-a-given-array/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T12:31:01.586Z

## Code
```cpp
/* class Node {
  public:
    int data;
    Node* next;
    Node* prev;
    Node(int d) {
        data = d;
        next = nullptr;
        prev = nullptr;
    }
}; */
class Solution {
  public:
    Node* createDLL(vector<int>& arr) {
        // code here
        Node* prevNode = nullptr; 
        Node* head = nullptr; 
        
        for(auto& num : arr) {
            //create a new node..
            Node* newNode = new Node(num);
            
            if(prevNode != nullptr) {
                newNode->prev = prevNode;
                prevNode->next = newNode;
            } else {
                head = newNode;
            }
            
            prevNode = newNode;
            
        }
        
        
        return head; 
    }
};
```