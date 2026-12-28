# Search in BST | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/search-a-node-in-bst/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T12:47:43.415Z

## Code
```cpp
/* Definition for Node
class Node {
    int data;
    Node *left;
    Node *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/
class Solution {
  public:
    bool search(Node* root, int key) {
        // code here
        if(root == nullptr) return false;
        
        if(key == root->data) {
            return true;
        }
        
        if(key > root->data) {
            return search(root->right, key);
        } else {
            return search(root->left, key);
        }
        
        
    }
};
```