# K-th Missing in Sorted | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/k-th-missing-element3635/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-29T19:53:49.893Z

## Code
```cpp
class Solution {
  public:
    int KthMissingElement(vector<int> &arr, int &k) {
        // Code here
        if(k == 0) return -1;
        
        vector<int> missing;
        int idx = 0; 
        for(int i = arr[0]; i < arr.back(); i++) {
            
            while(idx < arr.size() && i < arr[idx]) {
                missing.push_back(i);
                i++;
            }
            idx++;
        }
        
        if(missing.size() >=  k) {
            return missing[k-1];
        }
        
        return -1; 
    }
};
```