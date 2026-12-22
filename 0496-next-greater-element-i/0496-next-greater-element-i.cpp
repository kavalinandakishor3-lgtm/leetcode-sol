class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& n1, vector<int>& n2) {
        stack<int> s;
        unordered_map<int,int> m;
        vector<int> ans;
        for(int i=n2.size()-1;i>=0;i--){
            while(s.size()>0 && n2[i]>=s.top()){
                s.pop();
            }
            if(s.empty()){
                m[n2[i]]=-1;
            }else{
                m[n2[i]]=s.top();
            }
            s.push(n2[i]);
        }
        for(int i=0;i<n1.size();i++){
            ans.push_back(m[n1[i]]);
        }
        return ans;

        
    }
};