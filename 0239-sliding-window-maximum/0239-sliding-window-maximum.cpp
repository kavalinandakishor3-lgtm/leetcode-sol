class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& arr, int k) {
        deque<int> q;
        int n=arr.size();
        vector<int> ans;
        for(int i=0;i<k;i++){
            while(q.size()>0 && arr[i]>=arr[q.back()]){
                q.pop_back();
            }
            q.push_back(i);
        }
        for(int i=k;i<n;i++){
            ans.push_back(arr[q.front()]);
            while(q.size()>0 && q.front()<=i-k){
                q.pop_front();
            }
            while(q.size()>0 && arr[i]>=arr[q.back()]){
                q.pop_back();
            }
            q.push_back(i);

        }
        ans.push_back(arr[q.front()]);
        return ans;
    }
};