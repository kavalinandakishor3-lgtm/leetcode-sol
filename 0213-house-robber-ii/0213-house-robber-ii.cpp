class Solution {
public:
    int house(vector<int>& nums){
        int prev=nums[0];
        int prev2=0;
        for(int i=1;i<nums.size();i++){
            int take=nums[i]+prev2;
            int ntake=prev;
            int ans=max(take,ntake);
            prev2=prev;
            prev=ans;
        }
        return prev;
    }
    int rob(vector<int>& nums) {
        vector<int> t1,t2;
        if(nums.size() == 1) return nums[0];
        if(nums.size() == 0) return 0;
        for(int i=0;i<nums.size();i++){
            if(i!=0){
                t1.push_back(nums[i]);
            }
            if(i!=nums.size()-1){
                t2.push_back(nums[i]);
            }
        }
        return max(house(t1),house(t2));
    }
};