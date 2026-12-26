# Target Sum Combinations | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/combination-sum-1587115620/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T13:34:07.533Z

## Code
```cpp
class Solution {
  public:
    vector<vector<int>> ans;
    
    void helper(int idx, int currSum, int& target, vector<int>& curr, vector<int>& arr) {
        //base case...
        if(currSum > target) return ;
        
        if(idx >= arr.size()) {
            if(currSum == target) {
                ans.push_back(curr);
            }
            
            return; 
        }
        
        
        curr.push_back(arr[idx]);
        helper(idx, currSum + arr[idx], target, curr, arr);
        curr.pop_back();
        
        //ignore the current element.
        helper(idx + 1, currSum, target, curr, arr);
    }
  
    vector<vector<int>> targetSumComb(vector<int> &arr, int target) {
        // code here
        vector<int> curr; 
        
        helper(0, 0, target, curr, arr);
        
    
        return ans;
              
    }
};
```