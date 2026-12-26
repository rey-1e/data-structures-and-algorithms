# Next Smaller Element | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/immediate-smaller-element1142/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T18:08:09.772Z

## Code
```cpp
class Solution {
  public:
    vector<int> nextSmallerEle(vector<int>& arr) {
        //  code here
        stack<int> st; 
        
        vector<int> ans(arr.size(), -1);
        
        for(int i = arr.size() -1; i>= 0; i--) {
            while(st.empty() == false && st.top() >= arr[i]) st.pop();
            
            if(!st.empty()) {
                ans[i] = st.top(); 
            }
            
            st.push(arr[i]);
        }
        
        
        return ans;
    }
};
```