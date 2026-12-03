class Solution {
public:
    int mirrorDistance(int n) {
        int a = 0;
        int b = n;
        while(n){
            int d = n%10;
            a = a*10 + d;
            n = n/10;
        }
        if(b>a) return b-a;
        return a-b;
    }
};