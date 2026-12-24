# Array to Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/introduction-to-linked-list/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T12:09:02.658Z

## Code
```cpp
/* Linked List Node Structure
class Node {
public:
    int data;
    Node* next;
    Node(int d) {
        data = d;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    Node* arrayToList(vector<int>& arr) {
        // code here
        //create the first node...
        Node* head = nullptr; 
        Node* prevNode = nullptr; 
        for(int i = 0; i < arr.size(); i++) {
            Node* newNode = new Node(arr[i]);
            
            if(prevNode != nullptr){ 
                prevNode->next = newNode;
            } else {
                head = newNode; 
            }
            newNode->next = nullptr; 
            prevNode = newNode;
            
            
        }
        
        
        return head; 
        
    }
};
```