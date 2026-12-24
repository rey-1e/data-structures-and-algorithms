# String to Integer (atoi)

- Platform: LeetCode
- URL: https://leetcode.com/problems/string-to-integer-atoi/submissions/2223884594/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 9.29
MB
- Solved At: 2026-12-24T09:31:28.221Z

## Code
```cpp
for(auto& c : value) {
            ans *= 10;
            ans += c - '0';
            if(ans > INT_MAX) {
                if(isPositive) {
                    return INT_MAX;
                } else {
                    return INT_MIN;
                }
        while(i < s.size() && s[i] >= '0' && s[i] <= '9') { //while it's space
            value += s[i++]; 
        }
        long long ans = 0; 
            isPositive = false;
            i++;
        } else if(s[i] == '+') {
            i++;
        }
        string value = "";
        while(i < s.size() && s[i] == ' ') i++;
        if(s[i] == '-') {
        
        bool isPositive = true; 
        int i = 0; 
class Solution {
public:
    int myAtoi(string s) {
```