# Distance of Nearest 1 in Grid | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/distance-of-nearest-cell-having-1-1587115620/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-30T17:27:59.646Z

## Code
```cpp
class Solution {
  public:
    vector<vector<int>> nearest(vector<vector<int>>& grid) {
        // code here
        
        vector<vector<int>> vis(grid.size(), vector<int>(grid[0].size(), 0));
        
        vector<vector<int>> ans = grid;
        
        queue<pair<int, int>> q; 
        int delRow[] = {0, -1, 0, +1};
        int delCol[] = {-1, 0, +1, 0};
        
        for(int i = 0; i < grid.size(); i++) {
            for(int j = 0; j < grid[0].size(); j++) {
                
                if(grid[i][j] == 1) {
                    q.push({i, j});
                    vis[i][j] = 1; 
                    ans[i][j] = 0; 
                }
                
            }
        }
        
        int mark = 1; 
        while(!q.empty()) {
            int sz = q.size();
            
            for(int i = 0; i < sz; i++) {
                auto curr = q.front();
                q.pop();
                
                //check adjacencies..
                for(int i = 0; i < 4; i++) {
                    int currRow = delRow[i] + curr.first;
                    int currCol = delCol[i] + curr.second;
                    
                    //check if it's valid..
                    if(currRow >= 0 && currRow < grid.size() && 
                       currCol >= 0 && currCol < grid[0].size()) {
                           
                           if(vis[currRow][currCol] == 0) {
                               vis[currRow][currCol] = 1; 
                               ans[currRow][currCol] = mark;
                               q.push({currRow, currCol});
                           }
```