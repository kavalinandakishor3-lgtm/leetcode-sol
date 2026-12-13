class Solution {
public:
    int longestOnes(vector<int>& a, int k) {
        int n=a.size();
        int l=0,r=0,maxlen=0,z=0;
        while(r<n){
            if(a[r]==0) z++;
            while(z>k){
                if(a[l]==0) z--;
                l++;
            }
            int len=r-l+1;
            if(z<=k){
                maxlen=max(maxlen,len);
            }
            r++;
        }
        return maxlen;
    }
};