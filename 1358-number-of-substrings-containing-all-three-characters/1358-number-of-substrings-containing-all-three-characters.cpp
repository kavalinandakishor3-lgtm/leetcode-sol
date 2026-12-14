class Solution {
public:
    int numberOfSubstrings(string s) {
        int n=s.size();
        int l=0,c=0;
        vector<int> f(3,0);
        for(int i=0;i<n;i++){
            f[s[i]-'a']++;
            while(f[0]>0 && f[1]>0 && f[2]>0){
                c+=n-i;
                f[s[l]-'a']--;
                l++;
            }
        }
        return c;
    }
};