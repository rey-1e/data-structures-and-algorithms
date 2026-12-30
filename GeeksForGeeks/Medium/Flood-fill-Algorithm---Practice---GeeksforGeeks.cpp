# Flood fill Algorithm | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/flood-fill-algorithm1856/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-30T14:32:49.232Z

## Code
```cpp
class Solution {
  public:
    vector<vector<int>> floodFill(vector<vector<int>> &image, int sr, int sc, int newColor) {
      // code here
      queue<pair<int, int>> q;
      q.push({sr, sc});
      int original = image[sr][sc];
      image[sr][sc] = newColor;
      int delRow[] = {0, -1, 0, +1};
      int delCol[] = {-1, 0, +1, 0};
        
      vector<vector<int>> visited(image.size(), vector<int>(image[0].size(), 0));
        
      visited[sr][sc] = 1; 
      while (!q.empty()) {
        auto curr = q.front();
        q.pop();
        for (int i = 0; i < 4; i++) {
          int currRow = delRow[i] + curr.first;
          int currCol = delCol[i] + curr.second;
          if (currRow >= 0 && currRow < image.size() && currCol >= 0 &&
              currCol < image[0].size()) {
            if (visited[currRow][currCol] == 0 && image[currRow][currCol] == original) {
              image[currRow][currCol] = newColor;
              visited[currRow][currCol] = 1; 
              q.push({currRow, currCol});
            }
          }
        }
      }
      return image;
    }
};
```