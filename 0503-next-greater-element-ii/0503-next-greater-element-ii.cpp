class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& m) {
        stack<int> s;
        int n=m.size();
        vector<int> ans(n,-1);
        for(int i=2*n-1;i>=0;i--){
            while(s.size()>0 && m[s.top()]<=m[i%n]){
                s.pop();
            }
            if(s.empty()){
                ans[i%n]=-1;
            }else{
                ans[i%n]=m[s.top()];
            }
            s.push(i%n);
        }
        return ans;
    }
};