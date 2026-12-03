class Solution {
public:
    bool consecutiveSetBits(int n) {
        int count = 0;
        int prev = -1;
        while(n){
            if((prev == (n&1)) && (prev == 1)) count++;
            prev = n&1;
            n = n >> 1;
        }
        return count == 1;
    }
};