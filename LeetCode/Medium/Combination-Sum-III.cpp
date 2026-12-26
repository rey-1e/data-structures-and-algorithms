# Combination Sum III

- Platform: LeetCode
- URL: https://leetcode.com/problems/combination-sum-iii/submissions/2225249909/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 9.11
MB
- Solved At: 2026-12-26T14:47:55.246Z

## Code
```cpp
vector<vector<int>> combinationSum3(int k, int n) {
        
        vector<int> curr; 
        helper(1, k, n, curr);
        return ans;
    void helper(int idx, int k, int n, vector<int>& curr) {
        //base case..
    }
        if(idx == 10) {
            if(curr.size() == k && n == 0) {
        }
                ans.push_back(curr);
            }
    }
            return; 
        curr.push_back(idx);
        helper(idx + 1, k, n - idx, curr);
        curr.pop_back(); //backtracking step..
        //excluding the current element..
        helper(idx + 1, k, n, curr);
};
public:
    vector<vector<int>> ans;
class Solution {
```