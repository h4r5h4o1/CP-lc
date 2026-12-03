class Solution {
public:
    int hammingWeight(int n) {
        int num = 0;
        while (n) {
            if (n % 2 == 1) num += 1;
            n >>= 1;
        }
        return num;
    }
};