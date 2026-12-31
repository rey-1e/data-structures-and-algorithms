# Shortest Path in Directed Acyclic Graph | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/shortest-path-in-directed-acyclic-graph/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-31T12:38:10.549Z

## Code
```cpp
for(auto& val : edges) {
            //u to v with weight wt..
            adj[val[0]].push_back({val[1], val[2]});
        }
        
        for(int i = 0; i < visited.size(); i++) {
            if(visited[i] == 0) {
                //call dfs..
                dfs(i, visited, adj, st);
            }
        }
        
        int src = 0; 
        vector<int> dist(V, INT_MAX);
        dist[src] = 0; 
        
        while(st.empty() == false) {
            int curr = st.top();
            st.pop();
            
            if(dist[curr] == INT_MAX) continue;
            
            for(auto& v: adj[curr]) {
                int val = v.first;
                int wt = v.second;
                
                if(dist[curr] + wt < dist[val]) {
                    dist[val] = dist[curr] + wt; 
                }
            }
            
        }
        
        for(int i = 0; i < dist.size(); i++) {
            if(dist[i] == INT_MAX) {
                dist[i] = -1; 
            }
        }
        
        return dist;
        
    }
    
};
```