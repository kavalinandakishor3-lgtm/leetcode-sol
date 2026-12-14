class Solution {
public:
    int numSub(vector<int>& a, int g) {
        if(g<0){
            return 0;
        }
        int l=0,sum=0,c=0;
        for(int i=0;i<a.size();i++){
            sum+=a[i];
            while(sum>g){
                sum-=a[l];
                l++;
            }
            c+=i-l+1;
        }
        return c;
    }
    int numSubarraysWithSum(vector<int>& a, int g){
        return numSub(a,g)-numSub(a,g-1);
    }
};