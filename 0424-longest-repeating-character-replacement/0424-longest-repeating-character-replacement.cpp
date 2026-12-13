
class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        int l = 0, r = 0, maxf = 0, maxlen = 0;

        vector<int> hp(26, 0);

        while(r < n) {
            hp[s[r]-'A']++;

            maxf = max(maxf, hp[s[r]-'A']);

            int len = r-l+1;

            while(len-maxf > k) {
                hp[s[l]-'A']--;
                l++;

                len = r-l+1;

                maxf = 0;
                for(int i = 0; i < 26; i++) {
                    maxf = max(maxf, hp[i]);
                }
            }

            maxlen = max(maxlen, len);

            r++;
        }

        return maxlen;
    }
};
