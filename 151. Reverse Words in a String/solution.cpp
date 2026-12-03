class Solution {
public:
    string reverseWords(string s) {
        string r = "";
        string temp = "";
        int n = s.size();

        for(int i = 0; i < n; i++) {
            if(s[i] != ' ') {
                temp += s[i];
            } else {
                if(!temp.empty()) {
                    if(!r.empty()) r = " " + r;  // ✅ fix
                    r = temp + r;
                    temp = "";
                }
            }
        }

        // handle last word
        if(!temp.empty()) {
            if(!r.empty()) r = " " + r;  // ✅ fix
            r = temp + r;
        }

        return r;
    }
};