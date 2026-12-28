# Identical Trees | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/determine-if-two-trees-are-identical/1
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T09:10:32.571Z

## Code
```cpp
/*
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int x) {
        data = x;
        left = nullptr;
        right = nullptr;
    }
};
*/
class Solution {
  public:
    bool isIdentical(Node* r1, Node* r2) {
        // code here
        //base case...
        if(r1 == nullptr || r2 == nullptr) {
            return r1 == r2;
        }
        
        if(r1->data != r2->data) return false;
        
        return isIdentical(r1->left, r2->left) && isIdentical(r1->right, r2->right);
        
    }
};
```