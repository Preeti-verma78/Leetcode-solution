/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

// class Solution {
// public:
//     vector<int>ans;
//     void slove(Node* root){
//         if(root==NULL)return;

//         for(Node*child : root->children){
//             slove(root);
//         }
//         ans.push_back(root->val);
//     }
//     vector<int> postorder(Node* root) {
//         ans.clear();
//         slove(root);
//         return ans;

        
        
//     }
// };

class Solution {
public:
    vector<int> ans;

    void solve(Node* root) {
        if (root == NULL) return;
        for (Node* child : root->children) {
            solve(child);
        }
        ans.push_back(root->val);
    }

    vector<int> postorder(Node* root) {
        ans.clear();
        solve(root);
        return ans;
    }
};
