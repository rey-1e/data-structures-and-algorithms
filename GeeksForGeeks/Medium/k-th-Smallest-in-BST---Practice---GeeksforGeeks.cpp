# k-th Smallest in BST | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/find-k-th-smallest-element-in-bst/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-29T06:11:41.811Z

## Code
```cpp
/*
Definition for Node
class Node {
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
    int ans = -1; 
    void inOrder(Node* root, int& k) {
        if(root == nullptr) return; 
        
        inOrder(root->left, k);
        
        k--;
        if(k == 0) {
            ans = root->data;
        }
    
        
        inOrder(root->right, k);
    }
  
    int kthSmallest(Node *root, int k) {
        // code here
        inOrder(root, k);
        
        return ans;
    }
};
```