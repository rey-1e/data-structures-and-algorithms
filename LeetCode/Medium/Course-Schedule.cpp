# Course Schedule

- Platform: LeetCode
- URL: https://leetcode.com/problems/course-schedule/submissions/2228716152/
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: 0 ms
- Memory: 19.44
MB
- Solved At: 2026-12-31T07:52:15.666Z

## Code
```cpp
}
        }
        pathVisited[node] = 0; 
        return false;
    
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        
        vector<vector<int>> adj(numCourses);
        for(auto& val : prerequisites) {
            adj[val[1]].push_back(val[0]);
        }
        //now you have a valid Directed Graph...
        //check cycle...
        vector<int> visited(numCourses, 0);
        vector<int> pathVisited(numCourses, 0);
        for(int i = 0; i < visited.size(); i++) {
            if(visited[i] == 0) {
                //call dfs..
                if(dfs(i, visited, pathVisited, adj) == true) return false;
            }
        }
        return true;
    }
};
```