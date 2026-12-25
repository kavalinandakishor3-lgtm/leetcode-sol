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
public:
    void sol(TreeNode* root,int id, vector<int> &ds){
        if(root==NULL) return;
        if(id==ds.size()){
            ds.push_back(root->val);
        }
        sol(root->right,id+1,ds);
        sol(root->left,id+1,ds);
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        int id=0;
        sol(root,id,ans);
        return ans;

    }
};