class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& arr, vector<int>& newint) {
        vector<vector<int>> ans;
        int n=arr.size();
        int i=0;
        while(i<n && arr[i][1]<newint[0]){
            ans.push_back(arr[i]);
            i++;
        }
        while(i<n && arr[i][0]<=newint[1]){
            newint[0]=min(newint[0],arr[i][0]);
            newint[1]=max(newint[1],arr[i][1]);
            i++;
        }
        ans.push_back(newint);
        while(i<n){
            ans.push_back(arr[i]);
            i++;
        }
        return ans;
    }
};