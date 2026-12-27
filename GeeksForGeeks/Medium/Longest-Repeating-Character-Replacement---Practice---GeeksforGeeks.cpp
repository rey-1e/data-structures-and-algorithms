# Longest Repeating Character Replacement | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/longest-repeating-character-replacement/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-27T15:57:29.352Z

## Code
```cpp
class Solution {
  public:
    int longestSubstr(string& s, int k) {
        // code here
        vector<int> v(26, 0);
        
        int ans = 0;
        int st = 0; 
        
        for(int end = 0; end < s.size(); end++) {
            
            v[s[end] - 'A']++;
            
            int currMax = max(currMax, v[s[end] - 'A']);
            
            if((end - st + 1) - currMax > k) {
                //make this valid..
                v[s[st] - 'A']--;
                st++;
            }
            
            //update the start...
            
            ans = max(ans, end - st + 1);
            
        }
        
        return ans;
    }
};
```