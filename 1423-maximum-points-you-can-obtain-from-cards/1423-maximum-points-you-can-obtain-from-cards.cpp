class Solution {
public:
    int maxScore(vector<int>& a, int k) {
        int n=a.size();
        int lsum=0,rsum=0,maxlen=0,rin=n-1;
        for(int i=0;i<k;i++){
            lsum+=a[i];
            maxlen=lsum;
        }
        for(int i=k-1;i>=0;i--){
            lsum-=a[i];
            rsum+=a[rin];
          
            maxlen=max(lsum+rsum,maxlen);
            rin--;
        }
       
        
        return maxlen;
    }
};