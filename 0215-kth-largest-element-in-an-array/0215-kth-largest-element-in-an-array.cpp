class Solution {
public:
    int findKthLargest(vector<int>& arr, int k) {
        int n=arr.size();
        int c=1;
        priority_queue<int> hp;
        for(int i=0;i<n;i++){
            hp.push(arr[i]);
        }
        while(c!=k){
            hp.pop();
            c++;
        }
        return hp.top();
    }
};