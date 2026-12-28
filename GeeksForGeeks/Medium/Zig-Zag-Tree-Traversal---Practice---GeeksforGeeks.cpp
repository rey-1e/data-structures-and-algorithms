# Zig-Zag Tree Traversal | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/zigzag-tree-traversal/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T09:14:08.704Z

## Code
```cpp
queue<Node*> q; 
        vector<int> ans;
        
        q.push(root);
            
        bool oddLayer = true;
        
        while(!q.empty()) {
            
            int sz = q.size();
            vector<int> v(q.size(), 0); 
            
            for(int i = 0; i < sz; i++) {
                auto curr = q.front();
                int idx = i; 
                //push into the vector..
                (oddLayer) ? idx = i : idx = sz - i -1 ;
                v[idx] = curr->data;
                
                q.pop();
                
                if(curr->left) {
                    q.push(curr->left);
                }
                if(curr->right) {
                    q.push(curr->right);
                }
                
            }
            
                for(auto& val : v) {
                    ans.push_back(val);
                }
            oddLayer = !oddLayer;
            
            
        }
        
        
        return ans;
        
    }
};
```