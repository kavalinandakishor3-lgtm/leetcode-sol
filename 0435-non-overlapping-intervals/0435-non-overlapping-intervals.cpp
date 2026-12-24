class Solution {
public:
    static bool comp(vector<int>& a, vector<int>& b) {
        return a[1] < b[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& arr) {
        sort(arr.begin(),arr.end(),comp);
        int n=arr.size();
        int c=0;
        int last=arr[0][1];
        for(int i=1;i<n;i++){
            if(arr[i][0]<last){
                c++;
            }else{
            last=arr[i][1];
        }
        }
        return c;
    }
};