class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        int n=nums.size();
        if(n==0){
            return 0;
        }
        unordered_set<int> st;
        for(int i=0;i<n;i++){
            st.insert(nums[i]);
        }
        int ans=1;
        for(auto it:st){
            if(st.find(it-1)==st.end()){
                int x=it;
                int ct=1;
                while(st.find(x+1)!=st.end()){
                    x=x+1;
                    ct=ct+1;
                }
                ans=max(ans,ct);
            }
        }
        return ans;
    }
};