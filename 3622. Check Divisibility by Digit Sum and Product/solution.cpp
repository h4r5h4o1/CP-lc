class Solution {
public:
    using ll = long long;
    bool checkDivisibility(int n) {
        ll s = 0, p = 1;
        ll x = n;
        while(n){
            ll x = n%10;
            n/= 10;
            s += x;
            p *= x;
        }
        return x%(s+p) == 0;
    }
};