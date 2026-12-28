# Symmetric Tree | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/symmetric-tree/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T10:40:07.767Z

## Code
```cpp
/* Structure of binary tree node
class Node {
public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/
class Solution {
  public:
    bool helper(Node* p, Node* q) {
        if(p == nullptr || q == nullptr) {
            return p == q; 
        }
        
        if(p->data != q->data) return false;
        
        return helper(p->left, q->right) && helper(p->right, q->left);
    }
  
    bool isSymmetric(Node* root) {
        // code here
        if(root == nullptr) return true; 
        
        return helper(root->left, root->right);
    }
};
```