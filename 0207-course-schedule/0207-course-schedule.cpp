class Solution {
public:
    bool dfs(int node,vector<int> &vis,vector<int> &vis1,vector<vector<int>>& adj){
        vis[node]=1;
        vis1[node]=1;
        for(auto it:adj[node]){
            if(!vis[it]){
                if(dfs(it,vis,vis1,adj)==true){
                    return true;
                }
            }else if(vis1[it]) return true;
        }
        vis1[node]=0;
        return false;
    }
    bool canFinish(int v, vector<vector<int>>& g) {
        int n=g.size();
        vector<vector<int>> adj(v);
        for(auto it : g) {
            adj[it[1]].push_back(it[0]);
        }
        vector<int> vis(v,0);
        vector<int> vis1(v,0);
        for(int i=0;i<v;i++){
            if(vis[i]==0){
                if(dfs(i,vis,vis1,adj)==true){
                    return false;
                }
            }
        }
        return true;

    }
};