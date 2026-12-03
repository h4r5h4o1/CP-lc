class Solution {
public:
    double myPow(double x, int no) {
        long long n = no;
        if(n<0){
            x = 1/x;
            n = -1*n;
        }
        double ans = 1;
        while(n){
            if(n%2==1) ans = ans*x;
            x = x*x;
            n =  n/2;
        }
        return ans;
    }
};