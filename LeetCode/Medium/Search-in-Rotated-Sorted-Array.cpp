# Search in Rotated Sorted Array

- Platform: LeetCode
- URL: https://leetcode.com/problems/search-in-rotated-sorted-array/submissions/2222875273/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 14.90
MB
- Solved At: 2026-12-22T19:58:43.751Z

## Code
```cpp
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int st = 0;
        int end = nums.size() -1; 
        while(st <= end) {
            int mid = st + (end - st) / 2; 
        }
            if(nums[mid] == target) {
                //return index from here...
            } else if(nums[mid] < nums[end]) { //right sorted. 
                return mid;
                if(target > nums[mid] && target <= nums[end]) {
            } else {
                    st = mid + 1; 
                } else {
                    end = mid - 1; 
                }
                if(target >= nums[st] && target < nums[mid]) {
            }
                    end = mid - 1; 
                } else {
                    st = mid + 1; 
                }
    }
        return -1; 
};
```