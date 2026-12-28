# Symmetric Tree

- Platform: LeetCode
- URL: https://leetcode.com/problems/symmetric-tree/submissions/2226535576/
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 18.22
MB
- Solved At: 2026-12-28T10:00:34.658Z

## Code
```cpp
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right
 (right) {}
 * };
 */
class Solution {
public:
    bool sameTree(TreeNode* p, TreeNode* q) {
        if(p == nullptr || q == nullptr) {
            return p == q; 
        }
        if(p->val != q->val) return false;
        return sameTree(p->left, q->right) && sameTree(p->right, q->left);
    }
    bool isSymmetric(TreeNode* root) {
    
        return sameTree(root->left, root->right); 
    }
};
```