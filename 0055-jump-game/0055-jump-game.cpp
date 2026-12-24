class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxid=0;
        for(int i=0;i<nums.size();i++){
            if(i>maxid){
                return false;
            }
            maxid=max(maxid,i+nums[i]);
        }
        return true;
    }
};