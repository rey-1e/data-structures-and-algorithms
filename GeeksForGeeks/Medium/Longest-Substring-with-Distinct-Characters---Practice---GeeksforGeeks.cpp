# Longest Substring with Distinct Characters | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/longest-distinct-characters-in-string5848/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-27T06:25:11.360Z

## Code
```cpp
class Solution {
  public:
    int longestUniqueSubstr(string &s) {
        // code here
        int st = 0; 
        set<char> sett; 
        
        int ans = INT_MIN;
        
        for(int end = 0; end < s.size(); end++) {
            
            bool happened = false;
            while (sett.find(s[end]) != sett.end()) {
                ans = max(ans, end - st);
                
                sett.erase(s[st]);
                happened = true;
                st++;
                
            }
            sett.insert(s[end]);
        }
        
        int n = s.size(); 
        ans = max(ans, n - st);
        
        return ans;
    }
};
```