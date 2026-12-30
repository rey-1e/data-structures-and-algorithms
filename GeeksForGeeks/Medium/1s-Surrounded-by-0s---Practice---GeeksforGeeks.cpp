# 1s Surrounded by 0s | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/1s-surrounded-by-0s/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-30T18:10:57.098Z

## Code
```cpp
// code here
        int n = grid.size();
        int m = grid[0].size();
        
        
        int delRow[] = {0, -1, 0, +1};
        int delCol[] = {-1, 0, +1, 0};
        
        vector<vector<int>> visited(n, vector<int>(m, 0));
        
        for(int i = 0; i < grid.size(); i++) {
            for(int j = 0; j < grid[0].size(); j++) {
                
                if(i == 0 || i == grid.size() - 1||
                   j == 0 || j == grid[0].size() -1) {
                       
                       //call dfs to mark all th eones visited.
                       if(grid[i][j] == 1) {
                           //dfs..
                           dfs(i, j, visited, grid, delRow, delCol);
                           
                       }
                       
                   }
                
                
                
            }
        }
        
        int count = 0; 
        
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                
                if(visited[i][j] == 0 && grid[i][j] == 1) {
                    count++;
                }
                
            }
        }
        
        return count; 
        
    }
};
```