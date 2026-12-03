class Solution {
public:
    long long sumAndMultiply(int n) {
        long long pow = 1;
        long long x = 0;
        long long sum = 0;
        while(n){
            if(n%10 != 0){
                x = x + n%10 * pow;
                pow*=10;
                sum+=n%10;
            }
            n/=10;
        }
        return x*sum;
    }
};