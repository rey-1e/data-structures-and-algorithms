# Combination Sum III

- Platform: LeetCode
- URL: https://leetcode.com/problems/combination-sum-iii/submissions/2225249408/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 1 ms
- Memory: 9.00
MB
- Solved At: 2026-12-26T14:47:08.709Z

## Code
```cpp
class Solution {
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        
        vector<int> curr; 
        helper(1, 0, k, n, curr);
        return ans;
    vector<vector<int>> ans;
    void helper(int idx, int currSum, int k, int n, vector<int>& curr) {
        //base case..
    }
        if(idx == 10) {
            if(curr.size() == k && currSum == n) {
        }
                ans.push_back(curr);
            }
    }
            return; 
        curr.push_back(idx);
        helper(idx + 1, currSum + idx, k, n, curr);
        curr.pop_back(); //backtracking step..
        //excluding the current element..
        helper(idx + 1, currSum, k, n, curr);
};
```