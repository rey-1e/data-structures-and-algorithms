# Binary Tree Representation | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/binary-tree-representation/1
- Difficulty: Hard
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-28T07:30:31.211Z

## Code
```cpp
/*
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
    Node* buildTree(vector<int>& nodes) {
        // code here
        queue<Node*> q; 
        
        Node* newNode = new Node(nodes[0]);
        q.push(newNode);
        int i = 1; 
        while(!q.empty()) {
            auto curr = q.front();
            q.pop();
            
            if(i < nodes.size()) {
                //left and right new nodes..
                Node* leftNode = new Node(nodes[i]);
                i++;
                curr->left = leftNode;
                q.push(leftNode);
            }
            if(i < nodes.size()) {
                Node* rightNode = new Node(nodes[i]);
                i++;
                curr->right = rightNode;
                q.push(rightNode);
            }
        }
        
        return newNode;
    }
};
```