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
    int search(vector<int>& inorder,int l, int r,int val){
        for(int i=l;i<=r;i++){
            if(inorder[i]==val){
                return i;
            }
        }
        return -1;
    }

    TreeNode* help(vector<int>& preorder, vector<int>& inorder,int &pid,int l,int r){
        if(l>r){
            return NULL;
        }
        TreeNode* root =new TreeNode(preorder[pid]);
        int inid=search(inorder,l,r,preorder[pid]);
        pid++;
        root->left=help(preorder,inorder,pid,l,inid-1);
        root->right=help(preorder,inorder,pid,inid+1,r);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int pid=0;
        return help(preorder,inorder,pid,0,inorder.size()-1);
        
    }
};