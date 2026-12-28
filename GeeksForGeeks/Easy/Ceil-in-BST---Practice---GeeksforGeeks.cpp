# Ceil in BST | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/implementing-ceil-in-bst/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T12:56:04.366Z

## Code
```cpp
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/
class Solution {
  public:
    int ans =INT_MAX; 
    
    void helper(Node* root, int x) {
        //base cases..
        if(root == nullptr) return; 
        
        if(root->data == x){
            ans = x; 
            return; 
        }
        
        if(root->data >= x) {
            //potential answer.. but look for better...
            ans = min(ans, root->data);
            helper(root->left, x);
        } else {
            helper(root->right, x);
        }
        
        
    }
  
    int findCeil(Node* root, int x) {
        // code here
       helper(root, x);
       if(ans == INT_MAX) return -1; 
       return ans;
    }
};
```