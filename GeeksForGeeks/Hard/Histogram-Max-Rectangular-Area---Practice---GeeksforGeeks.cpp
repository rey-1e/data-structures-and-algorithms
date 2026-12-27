# Histogram Max Rectangular Area | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/maximum-rectangular-area-in-a-histogram-1587115620/1
- Difficulty: Hard
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-27T06:01:45.040Z

## Code
```cpp
class Solution {
  public:
  
    vector<int> PSE(vector<int>& arr) {
        vector<int> ans(arr.size(), -1);
        stack<int> st; 
        
        for(int i = 0; i < arr.size(); i++) {
            while(st.empty() == false && arr[st.top()] >= arr[i]) st.pop();
            
            if(!st.empty()) {
                ans[i] = st.top();
            }
            
            st.push(i);
        }
        
        return ans;
    }
    
    vector<int> NSE(vector<int>& arr) {
        vector<int> ans(arr.size(), arr.size());
        stack<int> st; 
        
        for(int i = arr.size() - 1; i >= 0; i--) {
            while(st.empty() == false && arr[st.top()] >= arr[i]) st.pop();
            
            if(!st.empty()) {
                ans[i] = st.top();
            }
            
            st.push(i);
        }
        
        return ans;
    }
  
    int getMaxArea(vector<int> &arr) {
        // code here
        vector<int> LEFT = PSE(arr);
        vector<int> RIGHT = NSE(arr);
        
        int ans = 0; 
        
        for(int i = 0; i < arr.size(); i++) {
```