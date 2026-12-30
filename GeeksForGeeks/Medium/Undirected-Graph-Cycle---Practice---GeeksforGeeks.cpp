# Undirected Graph Cycle | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-30T16:26:33.300Z

## Code
```cpp
//base case..
        queue<pair<int, int>> q; 
        q.push({idx, -1});
        visited[idx] = 1; 
        
        while(!q.empty()) {
            auto curr = q.front();
            int node = curr.first;
            int parent = curr.second;
            q.pop();
            
            for(auto& it : adj[node]) {
                if(visited[it] == 1 && it != parent) {
                    //we have a cycle...
                    return true;
                } 
                
                if(visited[it] == 0){
                    visited[it] = 1; 
                    q.push({it, node});
                }
                
            }
        }
        
        return false;
    }
  
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        vector<int> visited(adj.size(), 0);
    
       for(int i = 0; i < visited.size(); i++) {
           if(visited[i] == 0) {
               //unvisited 
               if(bfs(i, visited, adj) == true) return true;
           }
       }
        
        
        
        return false;
    }
};
```