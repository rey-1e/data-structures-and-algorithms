# Count Subarrays with k Odds | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/count-subarray-with-k-odds/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-27T18:29:34.075Z

## Code
```cpp
class Solution {
  public:
  
    int ExactKOdds(vector<int>& arr, int k) {
        //base case..
        int ans = 0; 
        
        int st = 0; 
        int count = 0; 
        
        for(int end = 0; end < arr.size(); end++) {
            
            if(arr[end] % 2 == 1) {
                //this is odd..
                count++;
            }
            
            while(count > k) {
                
                if(arr[st] % 2 == 1) {
                    count--;
                }
                
                st++;
            }
            
            
            ans += end - st + 1; 
            
        }
        
        
        return ans;
    }
  
    int countSubarrays(vector<int>& arr, int k) {
        // code here
        return ExactKOdds(arr, k) - ExactKOdds(arr, k - 1);
    }
};
```