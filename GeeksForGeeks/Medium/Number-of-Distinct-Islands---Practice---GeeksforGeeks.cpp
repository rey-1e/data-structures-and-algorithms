# Number of Distinct Islands | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/number-of-distinct-islands/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-30T19:16:13.040Z

## Code
```cpp
value);
          }
        }
      }
      return;
    }
  public:
    int distinctIslands(vector<vector<char>> &grid) {
      // code here
      set<vector<pair<int, int>>> s;
      int n = grid.size();
      int m = grid[0].size();
      int count = 0;
      int delRow[] = {0, -1, 0, +1};
      int delCol[] = {-1, 0, +1, 0};
      vector<vector<int>> visited(n, vector<int>(m, 0));
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
          // write from here..
          if (grid[i][j] == 'L' && visited[i][j] == 0) {
            vector<pair<int, int>> value;
            dfs(i, j, i, j, visited, grid, delRow, delCol, value);
            // check if value exists in the set...
            // if doesn't.. count++;
            if (s.find(value) == s.end()) {
              // increase count;
              count++;
              s.insert(value);
            }
          }
        }
      }
      return count;
    }
};
```