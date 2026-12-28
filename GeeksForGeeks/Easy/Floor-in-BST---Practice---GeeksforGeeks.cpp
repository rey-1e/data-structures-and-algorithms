# Floor in BST | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/closest-neighbor-in-bst/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T13:01:40.992Z

## Code
```cpp
/*
Definition for Node
class Node {
  public:
    int data;
    Node *left;
    Node *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */
class Solution {
  public:
    int findMaxFork(Node* root, int k) {
        // code here
        int ans = -1; 
        Node* curr = root;
        
        while(curr != nullptr) {
            if(curr->data > k) {
                curr = curr->left;
            } else {
                //curr->data <= k...
                ans = curr->data; 
                curr = curr->right;
            }
        }
        
        
        return ans;
    }
};
```