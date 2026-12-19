class Solution {
public:
    void com(int id,int tar,vector<int> &arr,vector<int> &ds,vector<vector<int>> &ans){
        int n=arr.size();
        if(id==n){
            if(tar==0){
                ans.push_back(ds);
            }
            return;
        }
        if(arr[id]<=tar){
            ds.push_back(arr[id]);
            com(id,tar-arr[id],arr,ds,ans);
            ds.pop_back();
        }
        com(id+1,tar,arr,ds,ans);
    }
    vector<vector<int>> combinationSum(vector<int>& arr, int tar) {
        vector<int> ds;
        vector<vector<int>> ans;
        int id=0;
        com(id,tar,arr,ds,ans);

        return ans;
    }
};