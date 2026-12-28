# Postorder Traversal | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/postorder-traversal/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T07:35:14.121Z

## Code
```cpp
/* Structure of Binary Tree Node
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
    void helper(Node* root, vector<int>& ans) {
        if(root == nullptr) return; 
        helper(root->left, ans);
        helper(root->right, ans);
        ans.push_back(root->data);
        return; 
    }
    vector<int> postOrder(Node* root) {
        // code here
        vector<int> ans;
        helper(root, ans);
        return ans;
    }
};
```