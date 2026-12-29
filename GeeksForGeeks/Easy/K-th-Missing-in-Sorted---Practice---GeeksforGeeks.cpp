# K-th Missing in Sorted | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/k-th-missing-element3635/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-29T19:56:05.422Z

## Code
```cpp
class Solution {
  public:
    int KthMissingElement(vector<int> &arr, int &k) {
        // Code here
        if(k == 0) return -1;
        
        int missing = 0; 
        int idx = 0; 
        for(int i = arr[0]; i < arr.back(); i++) {
            
            if(idx < arr.size() && i < arr[idx]) {
                missing++;
                
                
            } else {
                idx++;
            }
            
            if(missing == k) {
                return i;
            }
        }
        
        return -1; 
    }
};
```