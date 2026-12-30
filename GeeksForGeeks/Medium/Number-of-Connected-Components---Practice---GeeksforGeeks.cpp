# Number of Connected Components | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/number-of-provinces/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-30T13:19:51.895Z

## Code
```cpp
class Solution {
  public:
    
    void bfs(int idx, vector<vector<int>>& edges, vector<int>& visited) {
        
        queue<int> q; 
        q.push(idx);
        visited[idx] = 1; 
        
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            
            for(auto& it : edges[node]) {
                
                if(visited[it] == 0) {
                    q.push(it);
                    visited[it] = 1; 
                }
                
            }
        }
        
        return; 
        
    }
  
    int countConnected(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<int>> adj(V);
        for(auto& vec : edges) {
            adj[vec[0]].push_back(vec[1]);
            adj[vec[1]].push_back(vec[0]);
        }
        
        
        vector<int> visited(V, 0);
        
        int count = 0;
        
        for(int i = 0; i < visited.size(); i++) {
            if(visited[i] == 0) {
                count++;
                //call bfs...
                bfs(i, adj, visited);
```