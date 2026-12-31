# Shortest Path in Unweighted Graph | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/shortest-path-in-undirected-graph-having-unit-distance/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-31T17:22:27.191Z

## Code
```cpp
class Solution {
  public:
    int shortestPath(vector<vector<int>> &adj, int src, int dest) {
        // code here
        vector<int> dist(adj.size(), INT_MAX);
        
        queue<pair<int, int>> q; 
        q.push({src, 0});
        
        dist[src] = 0; 
        
        while(!q.empty()) {
            
            int currNode = q.front().first;
            int currDistance = q.front().second;
            q.pop();
            
            for(auto& val : adj[currNode]) {
                if(currDistance + 1 < dist[val]) {
                    dist[val] = currDistance + 1; 
                    q.push({val, dist[val]});
                }
            }
            
        }
        if(dist[dest] == INT_MAX) return -1; 
        return dist[dest];
    }
};
```