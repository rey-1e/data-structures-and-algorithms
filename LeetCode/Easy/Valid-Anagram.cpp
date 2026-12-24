# Valid Anagram

- Platform: LeetCode
- URL: https://leetcode.com/problems/valid-anagram/description/
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-24T08:41:32.211Z

## Code
```cpp
class Solution {
public:
    bool isAnagram(string s, string t) {
        
        if(s.size() != t.size()) return false;
        vector<int> sv(26, 0);
        //we have full vector.. of quantities. 
        for(char& c : s) {
            sv[c - 'a']++;
        }
        for(char& c : t) {
            sv[c - 'a']--;
            if(sv[c - 'a'] < 0) return false;
        }
       return true; 
        
    }
};
```