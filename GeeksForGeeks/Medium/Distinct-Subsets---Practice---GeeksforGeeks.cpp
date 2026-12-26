# Distinct Subsets | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/subset-sum-ii/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T13:54:06.466Z

## Code
```cpp
class Solution {
  public:
    
    vector<vector<int>> ans;
    
    void helper(int idx, vector<int>& curr, vector<int>& arr) {
        //base case...
        if(idx >= arr.size()) {
            ans.push_back(curr);
            
            return; 
        }
        
        //considering the current element..
        curr.push_back(arr[idx]);
        helper(idx + 1, curr, arr);
        curr.pop_back();
        
        int j = idx + 1; 
        while(j < arr.size() && arr[j] == arr[idx]) j++;
        
        //skipping current element..
        helper(j, curr, arr);
        
    }
  
    vector<vector<int>> findSubsets(vector<int>& arr) {
        // code here
        sort(arr.begin(), arr.end());
        vector<int> curr; 
        
        helper(0, curr, arr);
        
        
        return ans;
    }
};
```