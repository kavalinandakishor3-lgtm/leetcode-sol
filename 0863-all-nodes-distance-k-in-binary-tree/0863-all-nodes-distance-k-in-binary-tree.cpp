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
    void markpar(unordered_map<TreeNode*,TreeNode*> &pm,TreeNode* &root){
        queue<TreeNode*> q;
        q.push(root);
        int size=q.size();
        while(!q.empty()){
            TreeNode* node=q.front();
            q.pop();
            if(node->left){
                q.push(node->left);
                pm[node->left]=node;
            }
            if(node->right){
                q.push(node->right);
                pm[node->right]=node;
            }
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* tar, int k) {
        unordered_map<TreeNode*,TreeNode*> pm;
        markpar(pm,root);
        unordered_map<TreeNode*,bool> vis;
        queue<TreeNode*> q;
        q.push(tar);
        vis[tar]=true;
        int c=0;
        while(!q.empty()){
            if(c==k) break;
            c++;
            int size=q.size();
            for(int i=0;i<size;i++){
                TreeNode* cur=q.front();
                q.pop();
                if(cur->left && !vis[cur->left]){
                    q.push(cur->left);
                    vis[cur]=true;
                }
                if(cur->right && !vis[cur->right]){
                    q.push(cur->right);
                    vis[cur]=true;
                }
                if(pm[cur] && !vis[pm[cur]]){
                    q.push(pm[cur]);
                    vis[pm[cur]]=true;
                }
            }

        } 
        vector<int> ans;
        while(!q.empty()){
            TreeNode* node=q.front();
            ans.push_back(node->val);
            q.pop();
        }
        return ans;
    }
};