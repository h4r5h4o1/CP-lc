class Solution {
public:
    char findTheDifference(string s, string t) {
        for (int i = 0; i < t.size(); i++) {
            int found = 0;
            for (int j = 0; j < s.size(); j++) {
                if (t[i] == s[j]) {
                    found = 1;
                    s[j] = '#';   // mark as used
                    break;
                }
            }
            if (!found) return t[i]; // this char does not exist in s
        }
        return ' '; // never reached
    }
};
