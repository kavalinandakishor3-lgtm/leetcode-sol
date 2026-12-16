class Solution {
public:
    bool isPalindrome(int n) {
        if(n<0){
            return false;
        }
        int temp=n;
        long long rev=0;
        while(temp > 0) {
            int x = temp % 10;
            rev = rev * 10 + x;
            temp = temp / 10;
        }
        return rev==n;
    }
};