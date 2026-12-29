# Predecessor and Successor in BST | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/predecessor-and-successor/1
- Difficulty: Medium
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-29T09:14:22.630Z

## Code
```cpp
left = nullptr;
        right = nullptr;
    }
}; */
class Solution {
  public:
    
    vector<Node*> findPreSuc(Node* root, int key) {
        // code here
        Node* pred = nullptr; 
        Node* succ = nullptr; 
        
        Node* curr = root; 
        
        while(curr != nullptr) {//predecessor
            if(curr->data < key) {
                //this is a potential value..
                pred = curr; 
                curr = curr->right;
                
            } else {
                curr = curr->left;
            }
            
        }
        
        curr = root;
        while(curr != nullptr) {
            
            if(curr->data > key) {
        
                succ = curr; 
                curr = curr->left;
                
            } else {
                curr = curr->right;
            }
        }
        
        return {pred, succ};
    }
};
```