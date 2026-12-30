# Surrounded Regions

- Platform: LeetCode
- URL: https://leetcode.com/problems/surrounded-regions/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 15.05
MB
- Solved At: 2026-12-30T17:55:18.119Z

## Code
```cpp
}
            }
        }
        return; 
    }
                int C = col + delCol[i]; 
                if(R >= 0 && C >= 0 && R < board.size() && C < board[0].size()
                   && board[R][C] == 'O') {
                    board[R][C] = '#'; //mark visited; 
                    q.push({R, C});
            q.pop();
            for(int i = 0; i < 4; i++) {
                int R = row + delRow[i]; 
        board[i][j] = '#';
        int delRow[] = {0, -1, 0, +1};
        int delCol[] = {-1, 0, +1, 0};
        while(!q.empty()) {
            auto node = q.front();
            int row = node.first;
            int col = node.second;
class Solution {
public:
    void convert(int i, int j, vector<vector<char>>& board) {
        queue<pair<int, int>> q; 
        q.push({i, j});
```