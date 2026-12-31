class Solution {
public:
    bool dfs(int node,int c,vector<int> &col,vector<vector<int>>& g){
        col[node]=c;
        for(auto it:g[node]){
            if(col[it]==-1){
                if(dfs(it,!c,col,g)==false) return false;
            }else if(col[it]==c){
                return false;
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& g) {
        int n=g.size();
        vector<int> col(n,-1);
        for(int i=0;i<n;i++){
            if(col[i]==-1){
            if(dfs(i,0,col,g)==false) return false;
            }
        }
        return true;
    }
};