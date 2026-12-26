# Sort Stack | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/sort-a-stack/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T07:54:22.987Z

## Code
```cpp
class Solution {
  public:
    
    void insertElement(stack<int>&st, int element) {
        //base case..
        if(st.empty()) {
            st.push(element);
            return; 
        }
        if(st.empty() == false && st.top() < element) {
            st.push(element);
            return; 
        }
        
        int curr = st.top();
        st.pop();
        
        insertElement(st, element);
        
        st.push(curr);
        
        
    }
  
    void sortStack(stack<int> &st) {
        // code here
        if(st.empty()) return; 
        
        int element = st.top();
        st.pop();
        
        // rec call..
        sortStack(st);
        
        //create an insert function..
        insertElement(st, element);
        
        return; 
    }
};
```