# Parenthesis Checker | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/parenthesis-checker2744/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T15:22:20.136Z

## Code
```cpp
class Solution {
  public:
    bool isBalanced(string &s) {
      // code here
      stack<char> st;
      for (int i = 0; i < s.size(); i++) {
        if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
          st.push(s[i]);
        } else if (st.empty()) {
          return false;
        } else if (s[i] == ')' && st.top() == '(' ||
                   s[i] == '}' && st.top() == '{' ||
                   s[i] == ']' && st.top() == '[') {
          st.pop();
        } else
          return false;
      }
      if (!st.empty())
        return false;
      return true;
    }
};
```