# Left View of Binary Tree | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/left-view-of-binary-tree/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T09:53:41.123Z

## Code
```cpp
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
    vector<int> leftView(Node *root) {
        // code here
        if(root == nullptr) {
            return {};
        }
        
        queue<Node*> q; 
        q.push(root);
        
        vector<int> ans;
        
        while(!q.empty()) {
            int sz = q.size();
            
            for(int i = 0; i < sz; i++) {
                Node* curr = q.front();
                q.pop();
                
                if(i == 0) {
                    ans.push_back(curr->data);
                }
                
                if(curr->left) {
                    q.push(curr->left);
                }
                if(curr->right) {
                    q.push(curr->right);
                }
            }
        }
```