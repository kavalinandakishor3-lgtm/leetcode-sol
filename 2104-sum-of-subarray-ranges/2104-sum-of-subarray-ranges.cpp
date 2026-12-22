class Solution {
public:
    long long submin(vector<int>& arr) {
        int n=arr.size();
        const int mod=1e9+7;
        stack<int> st;
        vector<int> l(n),r(n);
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            l[i]=st.empty()?i+1:i-st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            r[i]=st.empty()?n-i:st.top()-i;
            st.push(i);
        }
        long long ans=0;
        for(int i=0;i<n;i++){
            long long c=(1LL * l[i] * r[i] * arr[i]);
            ans=(ans+c);
        }
        return ans;

    }
    long long submax(vector<int>& arr) {
        int n=arr.size();
        const int mod=1e9+7;
        stack<int> st;
        vector<int> l(n),r(n);
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]<=arr[i]){
                st.pop();
            }
            l[i]=st.empty()?i+1:i-st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]<arr[i]){
                st.pop();
            }
            r[i]=st.empty()?n-i:st.top()-i;
            st.push(i);
        }
        long long ans=0;
        for(int i=0;i<n;i++){
            long long c=(1LL * l[i] * r[i] * arr[i]);
            ans=(ans+c);
        }
        return ans;

    }
    long long subArrayRanges(vector<int>& nums) {
        return submax(nums)-submin(nums);
    }
};