# Subarrays with K Distinct Integers | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/subarrays-with-k-different-integers/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-27T18:53:04.550Z

## Code
```cpp
class Solution {
  public:
    int AtMostK(vector<int>& arr, int k) {
        int st =0; 
        int ans = 0; 
        unordered_map<int, int> m; 
        
        for(int end = 0; end < arr.size(); end++) {
            
            m[arr[end]]++;
            
            while(m.size() > k) {
                //eliminate..
                m[arr[st]]--;
                
                if(m[arr[st]] == 0) {
                    m.erase(arr[st]);
                }
                
                st++;
            }
            
            ans += end - st + 1; 
            
            
        }
        
        return ans;
    }
  
    int exactlyK(vector<int> &arr, int k) {
        // code here
        return AtMostK(arr, k) - AtMostK(arr, k - 1);
    }
};
```