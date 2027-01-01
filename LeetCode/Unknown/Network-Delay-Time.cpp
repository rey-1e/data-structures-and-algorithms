# Network Delay Time

- Platform: LeetCode
- URL: https://leetcode.com/problems/network-delay-time/submissions/2229249828/
- Difficulty: Unknown
- Language: C++
- Status: Accepted
- Runtime: 78
ms
- Memory: 44.29
MB
- Solved At: 2027-01-01T06:06:33.017Z

## Code
```cpp
class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) 
    {            
        vector<vector<pair<int, int>>> adj(n + 1);
        for(auto& val : times) {
            int u = val[0];
            int v = val[1];
            int time = val[2];
            adj[u].push_back({v, time});
        }
        priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>> pq;
        vector<int> dist(n + 1, INT_MAX);
        
        dist[k] = 0;
        
        pq.push({0, k});
        while(!pq.empty()) {
            int currDistance = pq.top().first;
            int node = pq.top().second;
            pq.pop();
            //base case..
            if(currDistance > dist[node]) continue;
```