# Lowest Common Ancestor in a BST | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/lowest-common-ancestor-in-a-bst/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-29T08:06:05.649Z

## Code
```cpp
/* Structure of a Binary Search Tree node
class Node {
  public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/
class Solution {
  public:
    Node* findLCA(Node* root, Node* n1, Node* n2) {
        // code here
        if(root == nullptr) return nullptr; 
        
        if(n1->data > root->data && n2->data > root->data) {
            return findLCA(root->right, n1, n2);
        } else if(n1->data < root->data && n2->data < root->data) {
            return findLCA(root->left, n1, n2);
        }
        
        return root;
    }
};
```