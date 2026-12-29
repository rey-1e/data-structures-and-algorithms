# Children Sum in a Binary Tree | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/children-sum-parent/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-29T11:57:34.216Z

## Code
```cpp
/* Structure of a Tree Node
class Node {
  public:
    int data;
    Node* left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/
class Solution {
  public:
    
    bool ans = true;
    int calculateSum(Node* root) {
        if(root == nullptr) return 0; 
        
        if(root->left == nullptr && root->right == nullptr) return root->data;
        
        int leftSum = calculateSum(root->left);
        int rightSum = calculateSum(root->right);
        
        if(leftSum + rightSum != root->data) {
            ans = false;
        }
        
        return root->data;
    }
  
    bool isSumProperty(Node *root) {
        // code here
        calculateSum(root);
        
        return ans;
    }
};
```