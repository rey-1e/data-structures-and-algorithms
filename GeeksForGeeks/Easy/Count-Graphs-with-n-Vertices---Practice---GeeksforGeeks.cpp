# Count Graphs with n Vertices | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/graph-and-vertices/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-30T09:42:52.599Z

## Code
```cpp
class Solution {
  public:
    long long count(int n) {
        // code here
        int k = (n * (n - 1)) / 2; 
        
        return pow(2, k);
    }
};
```