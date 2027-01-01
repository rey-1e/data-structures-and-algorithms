# Path With Minimum Effort

- Platform: LeetCode
- URL: https://leetcode.com/problems/path-with-minimum-effort/description/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 5
ms
- Memory: N/A
- Solved At: 2027-01-01T06:06:38.592Z

## Code
```cpp
class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        
        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
        dist[0][0] = 0; 
priority_queue<
    pair<int, pair<int, int>>,
    vector<pair<int, pair<int, int>>>,
    greater<pair<int, pair<int, int>>>
> q;
        q.push({0, {0, 0}});
        int delRow[] = {0, -1, 0, +1};
        int delCol[] = {-1, 0, +1, 0};
        while(!q.empty()) {
            int currDistance = q.top().first;
            int R = q.top().second.first;
            int C = q.top().second.second;
            q.pop();
            if(currDistance > dist[R][C]) continue;
            for(int i = 0; i < 4; i++) {
                int currRow = delRow[i] + R;
                int currCol = delCol[i] + C;
                if(currRow >= 0 && currCol >= 0 && 
                  currRow < n && currCol < m) {
                    //valid cell..
```