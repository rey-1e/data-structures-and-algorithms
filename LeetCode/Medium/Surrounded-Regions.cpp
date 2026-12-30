# Surrounded Regions

- Platform: LeetCode
- URL: https://leetcode.com/problems/surrounded-regions/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 15.05
MB
- Solved At: 2026-12-30T17:55:30.452Z

## Code
```cpp
int currCol = delCol[i] + curr.second;
        while(!q.empty()) {
            auto curr = q.front();
            q.pop();
            for(int i = 0; i < 4; i++) {
                int currRow = delRow[i] + curr.first;
                } 
            }
        }
        int delRow[] = {0, -1, 0, +1};
        int delCol[] = {-1, 0, +1, 0};
                    if(board[i][j] == 'O') {
                        q.push({i, j}); 
                        visited[i][j] = 1; 
                    }
        queue<pair<int, int>> q; 
        for(int i = 0; i < board.size(); i++) {
            for(int j = 0; j < board[0].size(); j++) {
                if(i == 0 || i == board.size() -1 ||
                   j == 0 || j == board[0].size() -1) {
class Solution {
public:
    void solve(vector<vector<char>>& board) {
        
        vector<vector<int>> visited(board.size(), vector<int>(board[0].size(), 0));
```