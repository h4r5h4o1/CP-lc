class Solution {
public:
    bool isHappy(int n) {
        int i = 0;
        while(i<INT_MAX){
            int sq = 0;
            while(n){
                sq = sq + (n%10)*(n%10);
                n = n/10;
            }
            n = sq;
            i++;
            if(n == 1){
                return true;
            }
            if(n == 4){
                return  false;
            }
        }
        return false;
    }
};