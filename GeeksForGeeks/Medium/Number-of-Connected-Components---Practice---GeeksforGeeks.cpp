# Number of Connected Components | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/number-of-provinces/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-30T13:40:26.887Z

## Code
```cpp
class Solution {
  public:
  
    void dfs(int idx, vector<vector<int>>& adj, vector<int>& visited) {
        if(visited[idx] == 1) return; 
        
        visited[idx] = 1; 
        
        for(auto& val : adj[idx]) {
            dfs(val, adj, visited);
        }
        
        return; 
    }
  
    int countConnected(int V, vector<vector<int>>& edges) {
        // code here
        //finding the count of connected components using dfs..
        vector<vector<int>> adj(V);
        
        for(auto& v : edges) {
            adj[v[0]].push_back(v[1]);
            adj[v[1]].push_back(v[0]);
        }
        vector<int> visited(V, 0);
        int count = 0; 
        
        for(int i = 0; i < V; i++) {
            if(visited[i] == 0) {
                dfs(i, adj, visited);
                count++;
            }
        }
        
        return count; 
        
    }
};
```