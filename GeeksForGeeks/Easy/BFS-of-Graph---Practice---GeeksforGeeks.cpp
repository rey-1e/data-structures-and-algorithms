# BFS of Graph | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/bfs-traversal-of-graph/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-30T09:49:07.216Z

## Code
```cpp
class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        // code here
        vector<int> bfs; //answer vector..
        vector<int> visited(adj.size(), 0);
        
        queue<int> q; 
        q.push(0);
        visited[0] = 1; 
        
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            
            bfs.push_back(node);
            
            for(auto& it : adj[node]) {
                if(visited[it] == 0) {
                    visited[it] = 1; 
                    q.push(it);
                }
            }
        }
        
        return bfs;
    }
};
```