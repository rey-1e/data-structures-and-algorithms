# Count Greater on Right Queries | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/number-of-nges-to-the-right/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T18:19:57.944Z

## Code
```cpp
class Solution {
  public:
    vector<int> countGreater(vector<int> &arr, vector<int> &indices) {
        // code here
        vector<int> m(arr.size(), -1);
        for(int i= 0; i < arr.size(); i++) {
            m[i] = 0; 
        }
        
        for(int i= 0; i < arr.size(); i++) {
            if(m[i] != -1) {
                //create a loop for next elements 
                int greaterElements = 0; 
                for(int j = i + 1; j < arr.size(); j++) {
                    if(arr[j] > arr[i]) greaterElements++;
                }
                
                m[i] = greaterElements;
            }
        }
        vector<int> ans(indices.size(), 0);
        for(int i = 0; i < indices.size(); i++) {
            ans[i] = m[indices[i]];
        }
        
        return ans;
    }
};
```