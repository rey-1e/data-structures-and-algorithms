# Longest Substring with Distinct Characters | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/longest-distinct-characters-in-string5848/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-27T06:32:06.392Z

## Code
```cpp
class Solution {
  public:
    int longestUniqueSubstr(string &s) {
        // code here
        int st = 0; 
        vector<int> lastSeen(26, 0); //0 is false.
        
        int ans = 0;
        
        for(int end = 0; end < s.size(); end++) {
            
            while (lastSeen[s[end] - 'a'] == 1) {
                
                lastSeen[s[st] - 'a'] = 0; 
                st++;
                
            }
            lastSeen[s[end] - 'a'] = 1; 
            ans = max(ans, end - st + 1);
        }
        return ans;
    }
};
```