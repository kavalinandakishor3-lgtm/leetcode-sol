class Solution {
public:
    double bana(vector<int>& pil,int d){
        double tot=0;
        for(int i=0;i<pil.size();i++){
            tot+=ceil((double)pil[i]/(double)d);
        }
        return tot;
    }
    int minEatingSpeed(vector<int>& pil, int h) {
        int n=pil.size();
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            maxi=max(maxi,pil[i]);
        }
        int l=1,hi=maxi;
        int ans=INT_MAX;
        while(l<=hi){
            int m=(l+hi)/2;
            if(bana(pil,m)<=h){
                ans=min(ans,m);
                hi=m-1;
            }else{
                l=m+1;
            }
        }
        return ans;
    }
};