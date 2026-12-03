class Solution {
public:
    long long removeZeros(long long n) {
        long long ans = 0;
        long long pow = 1;
        while(n){
            if(n%10 != 0){
                ans = ans + n%10 * pow;
                pow*=10;
            }
            n/=10;
        }
        return ans;
    }
};