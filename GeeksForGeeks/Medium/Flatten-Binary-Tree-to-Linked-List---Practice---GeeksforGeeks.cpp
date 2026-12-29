# Flatten Binary Tree to Linked List | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/flatten-binary-tree-to-linked-list/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-29T05:49:45.178Z

## Code
```cpp
/* Binary Tree Node Structure
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int data) {
        this->data = data;
        left = right = nullptr;
    }
};
*/
class Solution {
  public:
    Node* nextRight = nullptr; 
    void flatten(Node* root) {
        // code here
        if(root == nullptr) return; 
        
        //reverse preorder..
        flatten(root->right);
        flatten(root->left);
        
        //current..
        root->left = nullptr; 
        root->right = nextRight;
        nextRight = root;
        
        
    }
};
```