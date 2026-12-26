# Get Min from Stack | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/get-minimum-element-from-stack/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T15:31:19.615Z

## Code
```cpp
class SpecialStack {
  public:
    stack<pair<int, int>> st; 
    SpecialStack() {
        // Define Stack
    }
    void push(int x) {
        // Add an element to the top of Stack
        if(st.empty()) {
            st.push({x, x});
            return; 
        }
        
        st.push({x, min(x, st.top().second)});
    }
    void pop() {
        // Remove the top element from the Stack
        st.pop();
    }
    int peek() {
        // Returns top element of the Stack
        if(st.empty()) return -1; 
        return st.top().first;
    }
    bool isEmpty() {
        // Check if stack is empty
        return st.empty();
    }
    int getMin() {
        // Finds minimum element of Stack
        if(st.empty()) return -1; 
        return st.top().second;
    }
};
```