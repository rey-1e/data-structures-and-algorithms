# Diameter of Binary Tree | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/diameter-of-binary-tree/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T08:56:41.679Z

## Code
```cpp
/* Structure of binary tree Node 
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
    int dia = 0; 
    
    int helper(Node* root) {
        if(root == nullptr) return 0; 
        
        int left = helper(root->left);
        int right = helper(root->right);
        
        dia = max(dia, left + right);
        
        return max(left, right) + 1; 
        
    }
  
    int diameter(Node* root) {
        // code here
        helper(root);
        
        return dia;
    }
};
```