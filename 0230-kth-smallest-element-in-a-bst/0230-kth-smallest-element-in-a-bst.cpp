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
    void ele(TreeNode* &root,int k,int &c,int &ans){
        if(root==NULL || c>=k) return;
        ele(root->left,k,c,ans);
        if(c>=k) return;
        c++;
        if(c==k){
            ans=root->val;
        }
        ele(root->right,k,c,ans);
    }
    int kthSmallest(TreeNode* root, int k) {
        int c=0;
        int ans=0;
        ele(root,k,c,ans);
        return ans;
    }
};