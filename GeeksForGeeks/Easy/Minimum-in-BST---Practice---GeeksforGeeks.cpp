# Minimum in BST | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/minimum-element-in-bst/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T12:49:07.938Z

## Code
```cpp
/*
Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/
class Solution {
  public:
    int minValue(Node* root) {
        // code here
        if(root == nullptr) return -1; 
        
        if(root->left == nullptr) return root->data;
        
        return minValue(root->left);
        
    }
};
```