# Bottom View of Binary Tree | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/bottom-view-of-binary-tree/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T09:49:16.281Z

## Code
```cpp
Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
}; */
class Solution {
  public:
    vector<int> bottomView(Node *root) {
        // code here
        map<int, int> m; //{col, value};
        queue<pair<int, Node*>> q;  //{col, node value};
        q.push({0, root});
        while(!q.empty()) {
            Node* curr = q.front().second;
            int col = q.front().first;
            q.pop();
            
            m[col] = curr->data;
            if(curr->left) {
                q.push({col - 1, curr->left});
            }
            if(curr->right) {
                q.push({col + 1, curr->right});
            }
        }
        vector<int> ans;
        for(auto& [key, val] : m) {
            ans.push_back(val);
        }
        return ans;
    }
};
```