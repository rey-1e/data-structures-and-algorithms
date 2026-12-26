# Combination Sum Without Repetition | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/combination-sum-ii-1664263832/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T13:42:09.652Z

## Code
```cpp
class Solution {
  public:
    vector<vector<int>> ans;
    
    void helper(int idx, int currSum, int target, vector<int>& curr, vector<int>& arr) {
        //base cases..
        if(currSum > target) return; 
        
        if(idx >= arr.size()) {
            if(currSum == target) {
                ans.push_back(curr);
            }
            return; 
        }
        
        
        //take that element..
        curr.push_back(arr[idx]);
        helper(idx + 1, currSum + arr[idx], target, curr, arr);
        curr.pop_back();
        
        //don't take that element and skip those elements if similar..
        int j = idx + 1; 
        while(j < arr.size() && arr[j] == arr[idx]) j++;
        
        helper(j, currSum, target, curr, arr);
    }
  
    vector<vector<int>> uniqueCombinations(vector<int> &arr, int target) {
        // code here
        sort(arr.begin(), arr.end());
        vector<int> curr; 
        helper(0, 0, target, curr, arr);
        
        return ans;
    }
};
```