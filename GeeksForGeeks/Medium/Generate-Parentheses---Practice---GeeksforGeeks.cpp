# Generate Parentheses | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/generate-all-possible-parentheses/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T08:14:36.487Z

## Code
```cpp
class Solution {
  public:
    vector<string> ans;
    void helper(int open, int close, int n, string& curr) {
        //base case..
        if(curr.size() == n) {
            ans.push_back(curr);
            return; 
        }
        
        if(open < n / 2) {
            curr += '(';
            helper(open + 1, close, n, curr);
            curr.pop_back();
        }
        if(close < open) {
            curr += ')';
            helper(open, close + 1, n, curr);
            curr.pop_back();
        }
        
        return; 
    }
    
    vector<string> generateParentheses(int n) {
        // code here
        string curr = "";
        helper(0, 0, n, curr);
        
        return ans;
    }
};
```