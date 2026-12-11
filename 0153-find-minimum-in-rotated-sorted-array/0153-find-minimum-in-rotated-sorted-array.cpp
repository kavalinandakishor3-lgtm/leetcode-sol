class Solution {
public:
    int findMin(vector<int>& a) {
        int n=a.size();
        int ans=INT_MAX;
        if(n==1){
            return a[0];
        }
        if(a[0]<a[1] && a[0]<=a[n-1]){
            return a[0];
        }
        if(a[n-1]<a[n-2] && a[n-1]<=a[0]){
            return a[n-1];
        }
        int l=1,h=n-2;
        while(l<=h){
            int m=(l+h)/2;
            if(a[l]<=a[m]){
                ans=min(ans,a[l]);
                l=m+1;
            }else {
                ans=min(ans,a[m]);
                h=m-1;
            }
        }
        return ans;
    }
};