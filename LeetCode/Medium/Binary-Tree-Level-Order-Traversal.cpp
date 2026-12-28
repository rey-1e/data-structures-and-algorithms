# Binary Tree Level Order Traversal

- Platform: LeetCode
- URL: https://leetcode.com/problems/binary-tree-level-order-traversal/submissions/2226443437/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 17.07
MB
- Solved At: 2026-12-28T07:40:58.341Z

## Code
```cpp
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        q.push(root);
        while(!q.empty()) {
            int sizee = q.size();
            vector<int> curr; 
            for(int i = 0; i < sizee; i++) {
                auto node = q.front();
                q.pop();
                curr.push_back(node->val);
                if(node->left) {
                    q.push(node->left);
                }
            }
        }
                if(node->right) {
                    q.push(node->right);
                }
    }
        queue<TreeNode*> q; 
        vector<vector<int>> ans;
            ans.push_back(curr);
        return ans;
        if(root == nullptr) return {};
};
```