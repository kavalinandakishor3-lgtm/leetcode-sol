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
    TreeNode* build(vector<int>& pre,int i,int j,vector<int> &in,int l,int m,unordered_map<int,int> &mp){
        if(i>j || l>m) return NULL;
        TreeNode* root=new TreeNode(pre[i]);
        int inroot=mp[root->val];
        int dis=inroot-l;
        root->left=build(pre,i+1,i+dis,in,l,inroot-1,mp);
        root->right=build(pre,i+dis+1,j,in,inroot+1,m,mp);
        return root;

    }
    TreeNode* bstFromPreorder(vector<int>& pre) {
        int n=pre.size();
        vector<int> in(n,0),arr(n);
        for(int i=0;i<n;i++){
            arr[i]=pre[i];
        }
        sort(arr.begin(),arr.end());
        for(int i=0;i<n;i++){
            in[i]=arr[i];
        }
        unordered_map<int,int> mp;
        for(int i=0;i<in.size();i++){
            mp[in[i]]=i;
        }
        return build(pre,0,n-1,in,0,n-1,mp);

    }
};