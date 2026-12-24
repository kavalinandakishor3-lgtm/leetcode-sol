class Solution {
public:
    int minGroups(vector<vector<int>>& in) {
        int n=in.size();
        vector<int> a(n);
        vector<int> b(n);
        for(int i=0;i<n;i++){
            a[i]=in[i][0];
            b[i]=in[i][1];
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        int i=0,j=0;
        int c=0;
        int maxi=INT_MIN;
        while(i<n){
            if(a[i]<=b[j]){
                c=c+1;
                i++;
            }else{
                c=c-1;
                j++;
            }
            maxi=max(c,maxi);
        }
        return maxi;
    }
};