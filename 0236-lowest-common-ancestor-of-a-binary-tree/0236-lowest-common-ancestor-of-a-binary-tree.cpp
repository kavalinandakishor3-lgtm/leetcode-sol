/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* sol(TreeNode* &root, TreeNode* &p, TreeNode* &q){
        if(root == NULL || root==p || root==q){
            return root;
        }
        TreeNode* lh=sol(root->left,p,q);
        TreeNode* rh=sol(root->right,p,q);
        if(lh==NULL){
            return rh;
        }else if(rh==NULL){
            return lh;
        }else{
            return root;
        }
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return sol(root,p,q);
    }
};