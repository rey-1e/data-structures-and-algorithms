# Maximum point you can obtain from cards | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/maximum-point-you-can-obtain-from-cards/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-27T18:49:54.739Z

## Code
```cpp
class Solution {
  public:
    int maxScore(vector<int>& cardPoints, int k) {
        // code here.
        //maintain a maxScore integer, take last k first.. use a sliding window 
        //in a circular manner...
        int n = cardPoints.size();
        
        int st = n - k;
        int end = n - 1; 
        
        int curr = 0;
        
        int temp = st; 
        while(temp < cardPoints.size()) {
            curr += cardPoints[temp];
            temp++;
        }   
        
        int ans = curr; 
        
        for(int i = 0; i < k; i++) {
            
            curr -= cardPoints[st];
            st = (st + 1) % n;
            end = (end + 1) % n;
            curr += cardPoints[end];
            
            ans = max(ans, curr);
        }
    
    
        return ans;
    }
};
```