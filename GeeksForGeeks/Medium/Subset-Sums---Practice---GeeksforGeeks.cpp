# Subset Sums | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/subset-sums2234/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T13:49:03.044Z

## Code
```cpp
class Solution {
  public:
    vector<int> ans; 
    
    void helper(int idx, int& currSum, vector<int>& arr) {
        //base case...
        if(idx >= arr.size()) {
            ans.push_back(currSum);
            return; 
        }
        
        //including current element...
        currSum += arr[idx];
        helper(idx + 1, currSum, arr);
        currSum -= arr[idx];
        
        //excluding current element...
        helper(idx + 1, currSum, arr);
        
    }
    
    vector<int> subsetSums(vector<int>& arr) {
        // code here
        int currSum = 0; 
        helper(0, currSum, arr);
        
        
        return ans;
    }
};
```