class Solution {
public:
    int mod=(int) 1e9;
    int uniquePathsWithObstacles(vector<vector<int>>& g) {
        int n=g.size();
        int m=g[0].size();
        vector<vector<int>> dp(n,vector<int> (m,-1));
        dp[0][0]=1;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
            if(g[i][j]==1 || i>n || j>m) dp[i][j]=0;
            else if(i==0 && j==0) dp[i][j]=1;
            else{
                int up=0,lf=0;
                if(i>0) up=dp[i-1][j];
                if(j>0) lf=dp[i][j-1];
                dp[i][j]=(up+lf);
            }
            }
        }
        return dp[n-1][m-1];
    }
};