# Preorder Traversal | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/preorder-traversal/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T07:33:37.660Z

## Code
```cpp
/* Structure of Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};*/
class Solution {
  public:
    void helper(Node* root, vector<int>& ans) {
        if(root == nullptr) return; 
        
        ans.push_back(root->data);
        helper(root->left, ans);
        helper(root->right, ans);
    }
    
    vector<int> preOrder(Node* root) {
        // code here
        // ans.clear();
    vector<int> ans;
        helper(root, ans);
        
        return ans;
        
    }
};
```