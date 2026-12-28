# BST Insert | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/insert-a-node-in-a-bst/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T17:34:25.464Z

## Code
```cpp
}
}; */
class Solution {
  public:
    Node *insert(Node *root, int key) {
      // code  here
      if(root == nullptr) {
           Node* newNode = new Node(key);
           return newNode;
      }
      
      Node *curr = root;
      while (curr != nullptr) {
    
        if(curr->data == key) {
            return root;
        }
            
        if(key > curr->data) {
            //key should go to right..
            if(curr->right == nullptr) {
                Node* newNode = new Node(key);
                curr->right = newNode;
                return root;
            } 
            curr = curr->right;
        } else {
            //key should go to left...
            if(curr->left == nullptr) {
                Node* newNode = new Node(key);
                curr->left = newNode;
                return root;
            }
            curr = curr->left;
        }
    }
      return root;
    
    
    }
};
```