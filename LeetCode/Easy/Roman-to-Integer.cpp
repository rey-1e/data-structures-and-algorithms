# Roman to Integer

- Platform: LeetCode
- URL: https://leetcode.com/problems/roman-to-integer/submissions/2223874177/
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 9.82
MB
- Solved At: 2026-12-24T09:14:10.331Z

## Code
```cpp
else if(c == 'D') return 500;
        return -1; 
    }
    int romanToInt(string s) {
        int ans = 0; 
        for(int i = s.size() -1; i >= 0; i--) {
            int curr = value(s[i--]);
            int sub = 0; 
            while(i >= 0 && value(s[i]) < curr) {
                sub += value(s[i]);
                i--;
            }
            curr -= sub; 
            ans += curr; 
            i++;
        }
        
        return ans;
    }
};
```