# Longest Palindromic Substring

- Platform: LeetCode
- URL: https://leetcode.com/problems/longest-palindromic-substring/submissions/2223915217/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 9.24
MB
- Solved At: 2026-12-24T10:26:04.332Z

## Code
```cpp
}
        }
        return true; 
class Solution {
public:
    bool isPalindrome(string& s, int st, int end) {
        //check for is this a valid palindrome..
        while(st < end) {
            if(s[st] != s[end]) return false;
    string longestPalindrome(string s) {
        
            st++;
            end--;
        string ans = "";
        for(int i =0; i < s.size();i ++) {
        return ans;
            for(int j = s.size() -1; j >= i; j--) {
        }
                if(isPalindrome(s, i, j) && ans.size() < j - i + 1) {
            }
                    ans = s.substr(i, j - i + 1);
                }
    }
                    break;
};
```