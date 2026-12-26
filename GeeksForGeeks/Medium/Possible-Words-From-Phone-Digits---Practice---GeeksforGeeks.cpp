# Possible Words From Phone Digits | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/possible-words-from-phone-digits-1587115620/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-26T15:13:17.509Z

## Code
```cpp
class Solution {
  public:
    map<int, string> m;
    vector<string> ans;
    
    void helper(int idx, vector<int>& arr, string curr) {
        //base case..
        
        if(idx >= arr.size()) {
            ans.push_back(curr);
            return; 
        }
        
        if(m.find(arr[idx]) == m.end()) {
            helper(idx + 1, arr, curr);
            return; 
        }
        
        string s = m[arr[idx]];
        
        
        for(int i = 0; i < s.size(); i++) {
            curr += s[i];
            helper(idx + 1, arr, curr);
            curr.pop_back();
        }
        
        return; 
    }
    
    
    vector<string> possibleWords(vector<int> &arr) {
        // code here
        ans.clear();
        
        m[2] = "abc";
        m[3] = "def";
        m[4] = "ghi";
        m[5] = "jkl";
        m[6] = "mno";
        m[7] = "pqrs";
        m[8] = "tuv";
        m[9] = "wxyz";
    
        string curr = "";
```