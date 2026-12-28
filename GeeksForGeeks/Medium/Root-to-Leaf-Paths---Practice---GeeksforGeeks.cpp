# Root to Leaf Paths | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/root-to-leaf-paths/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T10:14:46.997Z

## Code
```cpp
/* Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */
class Solution {
  public:
    vector<vector<int>> ans;
    
    void helper(Node* root, vector<int>& curr) {
        if(root == nullptr) {
            return; 
        }
        if(root->left == nullptr && root->right == nullptr) {
            curr.push_back(root->data);
            ans.push_back(curr);
            curr.pop_back();
            return; 
        }
        
        curr.push_back(root->data);
        //left clal;
        helper(root->left, curr);
        
        helper(root->right, curr);
            
        curr.pop_back();
        
    }
  
    vector<vector<int>> paths(Node* root) {
        // code here
        //root left right traversal..
        vector<int> curr; 
        helper(root, curr);
        
        return ans;
    }
```