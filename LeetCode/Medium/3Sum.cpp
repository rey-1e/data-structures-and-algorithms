# 3Sum

- Platform: LeetCode
- URL: https://leetcode.com/problems/3sum/submissions/2227387320/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 28.89
MB
- Solved At: 2026-12-29T12:20:20.685Z

## Code
```cpp
for(int i = 0; i < nums.size(); i++) {
            //create two pointers..
            int k = nums.size() -1; 
            while(j < k) {
                if(currSum == 0) {
            }
                    ans.push_back({nums[i], nums[j], nums[k]});
        vector<vector<int>> ans;
                    j++;
                int currSum = nums[i] + nums[j] + nums[k];
        }
        return ans;
            int j = i + 1; 
    }
            if(i > 0 && nums[i] == nums[i-1]) continue;
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
                
                    k--;
                } else {
                }
                    j++;
                } else if(currSum < 0) {
                    k--;
                    while(j < k && nums[j] == nums[j-1]) j++;
};
```