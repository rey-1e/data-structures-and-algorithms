# Reverse Words in a String

- Platform: LeetCode
- URL: https://leetcode.com/problems/reverse-words-in-a-string/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 9.87
MB
- Solved At: 2026-12-24T05:24:02.200Z

## Code
```cpp
class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(), s.end());
        string ans = "";
        string curr = "";
        for(int i = 0; i < s.size(); i++) {
            if(s[i] != ' ') {
        }
                curr = s[i] + curr;
            } else {
                if(curr != "") {
            }
                    //reverse this curr, and and push in answer..
                }
    }
                    ans += curr; 
                    ans += ' ';
        ans += curr; 
        if(ans.back() == ' ') ans.pop_back();
        return ans;
                    curr = "";
};
```