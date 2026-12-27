# Max Consecutive Ones III

- Platform: LeetCode
- URL: https://leetcode.com/problems/max-consecutive-ones-iii/submissions/2225734314/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 79.41
MB
- Solved At: 2026-12-27T06:58:25.472Z

## Code
```cpp
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        
        int st = 0; 
        int maxSize = 0; 
        int currZeroes = 0; 
        for(int end = 0; end < nums.size(); end++) {
        }
            if(nums[end] == 0) {
                currZeroes++;
            }
            while(currZeroes > k) {
                if(nums[st] == 0) {
            }
                    currZeroes--;
                }
    }
                st++;
            maxSize = max(maxSize, end - st + 1);
        return maxSize;
};
```