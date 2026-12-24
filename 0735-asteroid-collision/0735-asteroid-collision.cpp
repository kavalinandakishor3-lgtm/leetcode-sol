class Solution {
public:
    vector<int> asteroidCollision(vector<int>& arr) {
        list<int> st;
        int n=arr.size();
        for(int i=0;i<n;i++){
            if(arr[i]>0) st.push_back(arr[i]);
            else{
                while(!st.empty() && st.back()>0 && abs(arr[i])>st.back()){
                    st.pop_back();
                }
            if(!st.empty() && st.back() > 0 && abs(arr[i]) == st.back()){
                st.pop_back();
            }else if(st.back()<0 || st.empty()){
                st.push_back(arr[i]);
            }
        }
        }
        return vector<int>(st.begin(),st.end());
    }
};