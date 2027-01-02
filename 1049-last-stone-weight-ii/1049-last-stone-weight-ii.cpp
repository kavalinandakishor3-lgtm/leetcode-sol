class Solution {
public:
    int lastStoneWeightII(vector<int>& st) {
        int sum = accumulate(st.begin(), st.end(), 0);
        int l=sum/2;
        vector<int> dp(l+1,0);
        for(int x:st){
            for(int j=l;j>=x;j--){
                dp[j]=max(dp[j],x+dp[j-x]);
            }
        }
        return sum-2*dp[l];
    }
};