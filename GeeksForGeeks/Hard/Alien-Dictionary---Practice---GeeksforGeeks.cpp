# Alien Dictionary | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/alien-dictionary/1
- Difficulty: Hard
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-31T10:20:51.261Z

## Code
```cpp
class Solution {
  public:
    string findOrder(vector<string> &words) {
        // code here
        // if(words.size() == 1) return words[0];
        
        unordered_map<int, vector<int>> adj; //character - adjacents..
        unordered_map<int, int> indegree; //character  - indegree
        for(auto& word : words) {
            for(auto& c : word) {
                indegree[c - 'a'] = 0; 
            }
        }
        
        for(int i = 1; i < words.size(); i++) {
            string first = words[i-1];
            string second = words[i];
            int minLength = min(first.size(), second.size());
            if(first.size() > second.size() && first.substr(0, second.size()) == second) {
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
        
        for(auto& [key, val] : indegree) {
            if(val == 0) {
                q.push(key);
            }
        }
        
        string ans = "";
        while(!q.empty()) {
```