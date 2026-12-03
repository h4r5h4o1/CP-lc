class Solution {
public:
    string convertToBase7(int num) {
        if (num == 0) return "0";

        bool negative = num < 0;
        num = abs(num);

        string s;

        while (num > 0) {
            int digit = num % 7;
            s.push_back('0' + digit);
            num /= 7;
        }

        if (negative) s.push_back('-');

        reverse(s.begin(), s.end());
        return s;
    }
};
