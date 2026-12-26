# Sum of Subarray Minimums | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/sum-of-subarray-minimum/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T18:53:18.411Z

## Code
```cpp
class Solution {
  public:
    vector<int> LeftGreaterElement(vector<int>& arr) {
        stack<int> st; 
        vector<int> ans(arr.size(), -1);
        
        for(int i = 0; i < arr.size(); i++) {
            while(st.empty() == false && arr[st.top()] >= arr[i]) st.pop();
            
            if(!st.empty()) {
                ans[i] = st.top();
            }
            
            st.push(i);
        }
        
        return ans;
    }
    vector<int> RightGreaterElement(vector<int>& arr) {
        stack<int> st; 
        vector<int> ans(arr.size(), arr.size());
        
        for(int i= arr.size() -1; i >= 0; i--) {
            while(st.empty() == false && arr[st.top()] > arr[i]) st.pop();
            
            if(!st.empty()) {
                ans[i] = st.top();
            }
            
            st.push(i);
        }
        
        return ans;
    }
  
    int sumSubMins(vector<int> &arr) {
        // code here
        vector<int> left = LeftGreaterElement(arr);
        vector<int> right = RightGreaterElement(arr);
        
        int originalAnswer = 0; 
        
        for(int i = 0; i < arr.size(); i++) {
```