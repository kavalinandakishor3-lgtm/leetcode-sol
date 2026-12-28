class Solution {
public: 
    void bfs(int row,int col,vector<vector<int>> &vis,vector<vector<char>>& g){
        vis[row][col]=1;
        int n=g.size();
        int m=g[0].size();
        queue<pair<int,int>> q;
        q.push({row,col});
        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();
            int dr[]={-1,0,1,0};
            int dc[]={0,1,0,-1};
            for(int i=0;i<4;i++){
                    int nrow=row+dr[i];
                    int ncol=col+dc[i];
                    if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && g[nrow][ncol]=='1' && !vis[nrow][ncol]){
                        vis[nrow][ncol]=1;
                        q.push({nrow,ncol});
                    }
                
            }
        }
    }
    int numIslands(vector<vector<char>>& g) {
        int n=g.size();
        if(n==0) return 0;
        int m=g[0].size();
        vector<vector<int>> vis(n,vector<int> (m,0));
        int c=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && g[i][j]=='1'){
                    c++;
                    bfs(i,j,vis,g);
                }
            }
        }
        return c;
    }
};