/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    vector<int>v; 
    void slove(TreeNode* r){
        if(r){
            slove(r->left);
            slove(r->right);
            v.push_back(r->val);
        }

    }
public:

    vector<int> postorderTraversal(TreeNode* root) {
        if(!root)return{};
        slove(root);
        return v;

        
    }
};