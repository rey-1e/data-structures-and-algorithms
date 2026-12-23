# Search in Rotated Sorted Array II

- Platform: LeetCode
- URL: https://leetcode.com/problems/search-in-rotated-sorted-array-ii/submissions/2222879614/
- Difficulty: Unknown
- Language: C++
- Status: Accepted
- Runtime: 0
ms
- Memory: 17.94
MB
- Solved At: 2026-12-23T06:28:55.760Z

## Code
```cpp
class Solution {
public:
    bool search(vector<int>& nums, int target) {
        
        int st = 0; 
        int end = nums.size() -1; 
        while(st <= end){ 
            int mid = st + (end - st) / 2; 
            if(nums[mid] == target)
                return true; 
            
            if(nums[st] == nums[mid] && nums[mid] == nums[end]) {
                st++;
                end--;
                continue;
            } else if(nums[mid] <= nums[end]) {//right sorted...
                if(target >= nums[mid] && target <= nums[end]) {
                    st = mid + 1; 
                } else {
                    end = mid - 1; 
                }
            } else {//left sorted...
                if(target >= nums[st] && target <= nums[mid]) {
                    end = mid - 1; 
                } else {
                    st = mid + 1; 
                }
            }
        }
```