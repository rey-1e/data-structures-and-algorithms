# Delete from BST | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/delete-a-node-from-bst/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-29T11:51:51.690Z

## Code
```cpp
return root;
    }
    
    Node* helper(Node* root) {
        if(root->left == nullptr && root->right == nullptr) {
            return nullptr; 
        }
        if(root->left == nullptr) {
            return root->right;
        }
        if(root->right == nullptr) {
            return root->left;
        }
        
        Node* rightChild = root->right;
        Node* extremeRight = finder(root->left); //gives a node.
        extremeRight->right = rightChild;
        
        return root->left;
        
    }
  
    Node* delNode(Node* root, int key) {
        // code here
        if(root == nullptr) return root;
        
        //base case..(key == root)..
        //if the key == root....
        if(key == root->data) {
            return helper(root);
        }
        
        Node* curr = root;
        Node* prev = nullptr; 
        while(curr != nullptr) {
            if(key == curr->data) { //key is equal..
                
            if(prev->right == curr) {
                prev->right = helper(curr);
            } else {
                prev->left = helper(curr);
            }
                
                break;
```