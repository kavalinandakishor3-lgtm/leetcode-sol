class Solution {
public:
    void sub(int i,vector<int> &arr,vector<int> &ds,vector<vector<int>> &ans){
        int n=arr.size();
        if(i==n){
            ans.push_back(ds);
            return;
        }
        ds.push_back(arr[i]);
        sub(i+1,arr,ds,ans);
        ds.pop_back();
        int id=i+1;
        while(id < n && arr[id]==arr[id-1]){
            id++;
        }
        sub(id,arr,ds,ans);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& arr) {
        vector<int> ds;
        vector<vector<int>> ans;
        sort(arr.begin(),arr.end());
        sub(0,arr,ds,ans);
        return ans;

    }
};