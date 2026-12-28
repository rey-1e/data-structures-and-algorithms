# Check Inorder of BST | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/inorder-traversal-and-bst5855/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T12:46:23.917Z

## Code
```cpp
class Solution {
  public:
    bool doesRepresentBST(vector<int> &arr) {
        // code here
        if(arr.size() == 1) return true; 
        
        for(int i = 1; i < arr.size(); i++) {
            if(arr[i] < arr[i-1]) {
                return false;
            }
        }
        
        return true; 
    }
};
```