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
    int widthOfBinaryTree(TreeNode* root) {
        int ans=0;
        queue<pair<TreeNode*,int>> q;
        q.push({root,0});
        while(!q.empty()){
            int fir,las;
            int size=q.size();
            int mmin=q.front().second;
            for(int i=0;i<size;i++){
                long long cid=q.front().second-mmin;
                TreeNode* node=q.front().first;
                q.pop();
                if(i==0) fir=cid;
                if(i==size-1) las=cid;
                if(node->left) q.push({node->left,2*cid+1});
                if(node->right) q.push({node->right,2*cid+2});
            }
            ans=max(ans,las-fir+1);
        }
        return ans;
    }
};