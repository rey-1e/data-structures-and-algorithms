# Nodes Without Sibling | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/print-all-nodes-that-dont-have-sibling/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T10:44:47.969Z

## Code
```cpp
/* Definition of Tree Node
class Node {
public:
    int data;
    Node *left;
    Node *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/
class Solution {
  public:
    vector<int> ans;
    
    void helper(Node* root) {
        if(root == nullptr) return; 
        
        if(root->left != nullptr && root->right == nullptr) {
            ans.push_back(root->left->data);
        }
        if(root->right != nullptr && root->left == nullptr) {
            ans.push_back(root->right->data);
        }
        
        //recursive calls..
        helper(root->left);
        helper(root->right);
        
    }
  
    vector<int> noSibling(Node* root) {
        // code here
        ans.clear();
        helper(root);
        
        if(ans.size() == 0) return {-1}; 
        sort(ans.begin(), ans.end());
        return ans;
    }
};
```