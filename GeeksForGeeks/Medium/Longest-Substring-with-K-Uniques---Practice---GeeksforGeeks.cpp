# Longest Substring with K Uniques | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/longest-k-unique-characters-substring0853/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-27T19:04:18.482Z

## Code
```cpp
class Solution {
  public:
    int longestKSubstr(string &s, int k) {
        // code here
        int st = 0; 
        int ans = -1; 
        
        unordered_map<char, int> m; 
        
        for(int end = 0; end < s.size(); end++) {
            
            m[s[end]]++;
            
            //make the current string valid...
            while(m.size() > k) {
                
                m[s[st]]--;
                
                if(m[s[st]] == 0) {
                    m.erase(s[st]);
                }
                st++;
            }
            
            if(m.size() == k) {
                ans = max(ans, end - st + 1);
                
            }
            
        }
        
        return ans;
    }
};
```