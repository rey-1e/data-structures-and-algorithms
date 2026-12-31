# Alien Dictionary | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/alien-dictionary/1
- Difficulty: Hard
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-31T10:14:42.136Z

## Code
```cpp
class Solution {
  public:
    string findOrder(vector<string> &words) {
        // code here
        // if(words.size() == 1) return words[0];
        
        vector<vector<int>> adj(26);
        vector<int> indegree(26, 0);
        set<int> st; 
        
        for(auto& word : words) {
            for(auto& c : word) {
                st.insert(c - 'a');
            }
        }
        
        for(int i = 1; i < words.size(); i++) {
            string first = words[i-1];
            string second = words[i];
            int minLength = min(first.size(), second.size());
            
            if(first.size() > second.size() &&
               first.substr(0, second.size()) == second) {
                return "";
            }
            
            for(int k = 0; k < minLength; k++) {
                
                if(first[k] != second[k]) {
                    //create a map from first[k] to second[k]..
                    adj[first[k] - 'a'].push_back(second[k] - 'a');
                    indegree[second[k] - 'a']++;
                    break;
                }
                
            }
            
        }
        
        queue<int> q; 
        
        for(int i = 0; i < indegree.size(); i++) {
            if(indegree[i] == 0 && st.find(i) != st.end()) {
                q.push(i);
            }
        }
        string ans = "";
```