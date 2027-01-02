class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int tar) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if(abs(tar)>sum || (sum+tar)%2) return 0;
        int l=(sum+tar)/2;
        vector<int> dp(l+1,0);
        dp[0]=1;
        for(int x:nums){
            for(int j=l;j>=x;j--){
                dp[j]+=dp[j-x];
            }
        }
        return dp[l];
    }
};