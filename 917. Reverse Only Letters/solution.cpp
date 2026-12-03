class Solution {
public:
    string reverseOnlyLetters(string s) {
        int i = 0;
        int j = s.size() - 1;

        while(i < j) {

            // check left pointer
            if(!((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z'))) {
                i++;
                continue;
            }

            // check right pointer
            if(!((s[j] >= 'A' && s[j] <= 'Z') || (s[j] >= 'a' && s[j] <= 'z'))) {
                j--;
                continue;
            }

            // swap letters
            swap(s[i], s[j]);
            i++;
            j--;
        }

        return s;
    }
};
