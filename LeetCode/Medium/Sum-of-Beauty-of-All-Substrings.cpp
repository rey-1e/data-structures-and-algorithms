# Sum of Beauty of All Substrings

- Platform: LeetCode
- URL: https://leetcode.com/problems/sum-of-beauty-of-all-substrings/submissions/2223928785/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 11.54
MB
- Solved At: 2026-12-24T10:51:51.504Z

## Code
```cpp
class Solution {
public:
    int beautySum(string s) {
        int totalBeauty = 0;
        for (int i = 0; i < s.size(); i++) {
        }
            vector<int> vec(26, 0);
            int currMax = INT_MIN;
            }
            for (int j = i; j < s.size(); j++) {
                
                // calculate beauty here itself.
                int currBeauty = currMax - currMin;
                totalBeauty += currBeauty;
        return totalBeauty;
                for(auto& val : vec) {
                    if(val == 0) continue;
                }
    }
                    currMin = min(currMin, val);
                vec[s[j] - 'a']++;
                currMax = max(currMax, vec[s[j] - 'a']);
                int currMin = INT_MAX;
};
```