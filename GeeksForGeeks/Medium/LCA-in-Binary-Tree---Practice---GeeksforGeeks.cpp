# LCA in Binary Tree | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/lowest-common-ancestor-in-a-binary-tree/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T11:03:31.836Z

## Code
```cpp
/* Structure of binary tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/
class Solution {
  public:
    Node* lca(Node* root, int n1, int n2) {
        //  code here
        if(root == nullptr) return nullptr; 
        
        if(root->data == n1 || root->data == n2) return root;
        
        Node* left = lca(root->left, n1, n2);
        Node* right = lca(root->right, n1, n2);
        
        if(left && right) {
            return root;
        } else if(left == nullptr) {
            return right;
        } else return left;
    }
};
```