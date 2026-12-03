class Solution {
public:
    int binaryGap(int n) {
        int last = -1;   // index of previous 1
        int i = 0;       // current bit index
        int ans = 0;

        while (n > 0) {
            if (n & 1) {
                if (last != -1) {
                    ans = max(ans, i - last);
                }
                last = i;
            }
            i++;
            n >>= 1;
        }

        return ans;
    }
};
