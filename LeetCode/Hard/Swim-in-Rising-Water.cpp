# Swim in Rising Water

- Platform: LeetCode
- URL: https://leetcode.com/problems/swim-in-rising-water/submissions/2229359391/
- Difficulty: Hard
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 12.73
MB
- Solved At: 2027-01-01T09:39:01.563Z

## Code
```cpp
int distance = q.top().first;
            int R = q.top().second.first;
            int C = q.top().second.second;
            q.pop();
            // base case...
             if(distance > dist[R][C]) continue;
            // check surroundings..
            for (int i = 0; i < 4; i++) {
                int currRow = delRow[i] + R;
                int currCol = delCol[i] + C;
                if (currRow >= 0 && currCol >= 0 && currRow < n &&
                    currCol < n) {
                    if (max(distance, grid[currRow][currCol]) <
                        dist[currRow][currCol]) {
                        dist[currRow][currCol] =
                            max(distance, grid[currRow][currCol]);
                        q.push({dist[currRow][currCol], {currRow, 
                        currCol}});
                    }
                }
            }
        }
        return dist[n - 1][n - 1];
    }
};
```