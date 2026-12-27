# Count Substrings with a, b and c | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/count-substring/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-27T18:36:17.415Z

## Code
```cpp
class Solution {
  public:
    int AtMostK(string& s, int k) {
        
        int st = 0; 
        int ans = 0; 
        unordered_map<char, int> m; 
        
        for(int end = 0; end < s.size(); end++) {
            
            m[s[end]]++;
            
            while(m.size() > k) {
                //remove start..
                m[s[st]]--;
                
                if(m[s[st]] == 0) {
                    m.erase(s[st]);
                }
                
                st++;
            }
            
            ans += end - st + 1; 
            
        }
        
        return ans;
    }
  
    int countSubstring(string &s) {
        // Code here
        return AtMostK(s, 3) - AtMostK(s, 2);
    }
};
```