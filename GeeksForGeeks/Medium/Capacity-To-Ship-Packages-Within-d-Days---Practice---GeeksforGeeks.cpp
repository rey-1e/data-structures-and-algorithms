# Capacity To Ship Packages Within d Days | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/capacity-to-ship-packages-within-d-days/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-29T18:53:52.303Z

## Code
```cpp
if(currPackageSize > mid) {
                days++;
                currPackageSize = 0; 
                currPackageSize += arr[i]; 
            }
            
        }
        
        if(currPackageSize != 0) days++;
        return days;
        
    }
  
    int leastWeightCapacity(vector<int>& arr, int d) {
        // code here
        int st = 1; 
        int ans = -1; 
        int end = 0; 
        for(int i = 0; i < arr.size(); i++) {
            end += arr[i];
        }
        
        while(st <= end) {
            int mid = st + (end - st) / 2; 
            
            int currDays = calculateDaysTaken(arr, mid);
            
            //handle logic of given days...
            if(currDays <= d) {
                ans = mid;
                end = mid - 1; 
            } else {
                st = mid + 1; 
            }
            
            
        }
        
    return ans;
        
        
    }
    
};
```