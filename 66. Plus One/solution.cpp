class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        for (int i = n - 1; i >= 0; --i) {
            if (digits[i] < 9) {
                digits[i]++;        // just add and return
                return digits;
            }
            // digit was 9 -> becomes 0 and carry continues
            digits[i] = 0;
        }
        // if we exited loop, all digits were 9 -> we need a new leading 1
        digits.insert(digits.begin(), 1);
        return digits;
    }
};
