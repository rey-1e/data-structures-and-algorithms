# All Subsequences of String | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/power-set4302/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T08:25:16.244Z

## Code
```cpp
class Solution {
  public:
    vector<string> ans;
    
    void helper(int idx, string& curr, string& s) {
        if(idx >= s.size()) {
            //push that value into the ans...
            ans.push_back(curr);
            return;
        }
        
        curr += s[idx];
        helper(idx + 1, curr, s);
        curr.pop_back();
        
        helper(idx + 1, curr, s);
        
    }
    
  
    vector<string> powerSet(string &s) {
        // Code here
        ans.clear();
        string curr = "";
        helper(0, curr, s);
        
        sort(ans.begin(), ans.end());
        
        return ans;
    }
};
```