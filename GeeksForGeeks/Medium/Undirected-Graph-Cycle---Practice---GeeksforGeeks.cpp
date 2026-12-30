# Undirected Graph Cycle | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-30T16:45:18.157Z

## Code
```cpp
class Solution {
  public:
  
    bool dfs(int idx, int parent, vector<int>& visited, vector<vector<int>>& adj) {
        //base case..
        visited[idx] = 1; 
        
        for(auto& val : adj[idx]) {
            if(visited[val] == 0) {
                if(dfs(val, idx, visited, adj)) return true;
                
            } else if(parent != val) {
                return true;
            }
            
        }
        
        return false;
    }
  
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        vector<int> visited(adj.size(), 0); 
        
        for(int i = 0; i < adj.size(); i++) {
            if(visited[i] == 0) {
                //do dfs..
                if(dfs(i, -1, visited, adj) == true) return true;
            }
        }
        
        
        return false;
    }
};
```