# Binary Subarray Sum | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/binary-subarray-with-sum/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-27T16:47:34.352Z

## Code
```cpp
class Solution {
  public:
    
    int AtMostK(vector<int>& arr, int target) {
        //find subarrays which sum to at-most target..
        int st = 0; 
        int count = 0; 
        
        int currSum = 0; 
        
        for(int end = 0; end < arr.size(); end++) {
            
            currSum += arr[end];
            
            while(currSum > target) {
                currSum -= arr[st];
                st++;
            }
            
            count += end - st + 1; 
        }
        
        return count; 
    }
    
    
  
    int numberOfSubarrays(vector<int>& arr, int target) {
        // code here
        
        return AtMostK(arr, target) - AtMostK(arr, target - 1);
    }
};
```