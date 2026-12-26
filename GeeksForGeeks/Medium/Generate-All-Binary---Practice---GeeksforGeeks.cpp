# Generate All Binary | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/generate-all-binary-strings/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T08:00:16.884Z

## Code
```cpp
class Solution {
  public:
    vector<string> ans;
    
    void helper(string curr, int n) {
        if(curr.size() >= n) {
            ans.push_back(curr);
            return; 
        }
        
        curr += '0';
        helper(curr, n);
        curr.pop_back();
        
        curr += '1';
        helper(curr, n);
        
    }
  
    vector<string> binstr(int n) {
        // code here
        helper("", n);
        
        return ans;
    }
};
```