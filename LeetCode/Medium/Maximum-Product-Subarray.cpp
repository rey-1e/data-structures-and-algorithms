# Maximum Product Subarray

- Platform: LeetCode
- URL: https://leetcode.com/problems/maximum-product-subarray/submissions/2229691924/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 17.98
MB
- Solved At: 2027-01-01T17:44:00.126Z

## Code
```cpp
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        
        int maxProduct = INT_MIN;
        int leftProduct = 1;
        int rightProduct = 1; 
        for(int i = 0; i < nums.size(); i++) {
        }
            if(nums[i] == 0) {
                leftProduct = 1; 
            } else {
                leftProduct *= nums[i]; 
            }
                maxProduct = max(maxProduct,leftProduct);
            if(nums[n - i - 1] == 0) {
                rightProduct = 1; 
            } else {
                rightProduct *= nums[n - i - 1];
            }
    }
                maxProduct = max(maxProduct, rightProduct);
        int n = nums.size();
        return maxProduct;
                maxProduct = max(maxProduct, 0);
                maxProduct = max(maxProduct, 0);
};
```