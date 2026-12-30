# Number of Distinct Islands | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/number-of-distinct-islands/1
- Difficulty: Unknown
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-30T19:25:12.889Z

## Code
```cpp
class Solution {
  private:
    vector<pair<int, int>> bfs(int row, int col, vector<vector<int>> &visited, vector<vector<char>> &grid) {
         
        vector<pair<int, int>> value; 
        
        int delRow[] = {0, -1, 0, +1};
        int delCol[] = {-1, 0, +1, 0};
        
        queue<pair<int, int>> q; 
        q.push({row, col});
        
        visited[row][col] = 1; 
        
        //for the root..
        value.push_back({0, 0});
        
        while(!q.empty()) {
            
            int i = q.front().first;
            int j = q.front().second;
            q.pop();
            
            //this is a valid cell..
            value.push_back({i - row, j - col});
            
            for(int k = 0; k < 4; k++) {
                
                int currRow = delRow[k] + i;
                int currCol = delCol[k] + j;
                
                if(currRow >= 0 && currCol >= 0 && currRow < grid.size() && currCol < grid[0].size()) {
                    
                    if(visited[currRow][currCol] == 0 && grid[currRow][currCol] == 'L') {
                        visited[currRow][currCol] = 1; 
                        q.push({currRow, currCol});
                    }
                    
                }
                
            }
            
        }
     
        return value;
```