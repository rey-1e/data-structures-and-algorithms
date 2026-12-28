# Height of Binary Tree | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/height-of-binary-tree/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T08:38:49.644Z

## Code
```cpp
/* Structrue of Binary Tree Node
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
    
    int helper(Node* root) {
        if(root == nullptr) return 0; 
        
        int leftHeight = helper(root->left);
        int rightHeight = helper(root->right);
        
        return max(leftHeight, rightHeight) + 1;
    }
  
    int height(Node* root) {
        // code here
        if(root == nullptr) return 0; 
        if(root->left == nullptr && root->right == nullptr) return 0; 
        
        int ht = helper(root);
        
        return ht - 1;
    }
};
```