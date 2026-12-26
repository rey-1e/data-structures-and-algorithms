# Next Greater Element | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/next-larger-element-1587115620/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T18:00:37.739Z

## Code
```cpp
class Solution {
  public:
    vector<int> nextLargerElement(vector<int>& arr) {
        // code here
        stack<int> st; 
        vector<int> ans(arr.size(), 0);
        
        for(int i = arr.size() -1; i >= 0; i--) {
            while(!st.empty() && st.top() <= arr[i]) {
                st.pop();
            }
            
            if(st.empty()) {
                //-1 is the answer. 
                ans[i] = -1; 
            } else {
                ans[i] = st.top();
            }
            st.push(arr[i]);
        }
        
        
        return ans;
        
        
        
    }
};
```