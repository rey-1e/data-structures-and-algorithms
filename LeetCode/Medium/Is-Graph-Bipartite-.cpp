# Is Graph Bipartite?

- Platform: LeetCode
- URL: https://leetcode.com/problems/is-graph-bipartite/submissions/2228435274/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 17.45
MB
- Solved At: 2026-12-30T19:43:56.103Z

## Code
```cpp
}
    bool isBipartite(vector<vector<int>>& graph) {
        vector<int> visited(graph.size(), 0);
        for(int i = 0; i < visited.size(); i++) {
            if(visited[i] == 0) {
                if(dfs(i, 1, visited, graph) == false) return false;
            }
        }
        return true;
        visited[node] = color;
        for(auto& val : graph[node]) {
            if(visited[val] == 0) {
        }   
                //then only call...
            } else if(visited[val] == color) {
                int currColor = (color == 1) ? 2 : 1;
                if(dfs(val, currColor, visited, graph) == false) return false;
                return false;
            }
    }
        return true;
class Solution {
public:
    bool dfs(int node, int color, vector<int>& visited, vector<vector<int>>& graph) {
```