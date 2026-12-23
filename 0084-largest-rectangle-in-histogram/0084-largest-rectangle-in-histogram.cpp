class Solution {
public:
    int largestRectangleArea(vector<int>& h) {
        int n=h.size();
        vector<int> rm(n,0);
        vector<int> lm(n,0);
        stack<int> s;
        for(int i=n-1;i>=0;i--){
            while(s.size()>0 && h[i]<=h[s.top()]){
                s.pop();
            }
            if(s.empty()){
                rm[i]=n;
            }else{
                rm[i]=s.top();
            }
            s.push(i);
        }
        while(!s.empty()){
            s.pop();
        }
        for(int i=0;i<n;i++){
            while(s.size()>0 && h[i]<=h[s.top()]){
                s.pop();
            }
            if(s.empty()){
                lm[i]=-1;
            }else{
                lm[i]=s.top();
            }
            s.push(i);
        }
        int w;
        int ans=0;
        for(int i=0;i<n;i++){
            int curr=h[i]*(rm[i]-lm[i]-1);
            ans=max(ans,curr);
        }
        return ans;

        
    }
};