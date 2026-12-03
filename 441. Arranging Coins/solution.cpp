class Solution {
public:
    int arrangeCoins(int n) {
        if(n<0) return 0;
        if(n == 0) return 0;
        int i = 0;
        for(i = 1 ; 1; i++){
            if(n>=i){
                n = n -i;
            }
            else break;
        }
        return --i;
    }
};