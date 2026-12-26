# Reverse a Stack | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/reverse-a-stack/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T07:54:25.677Z

## Code
```cpp
class Solution {
  public:
    void insertAtBottom(stack<int>& st, int& element) {
        
        //base case..
        if(st.empty()) {
            st.push(element);
            return;
        } 
        int curr = st.top();
        st.pop();
        
        insertAtBottom(st, element);
        
        st.push(curr);
    }
    void reverseStack(stack<int> &st) {
        // code here
        if(st.empty()) return;
        
        int element = st.top();
        st.pop();
        
        //reverse func recursively..
        reverseStack(st);
        
        //insert at bottom func..
        
        insertAtBottom(st, element);
        
        return; 
    }
};
```