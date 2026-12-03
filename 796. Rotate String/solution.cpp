class Solution {
public:
    void r(string &s){
        char a = s[0];
        for(int i = 1 ; i < s.size() ; i++){
            char hold = s[i];
            s[i] = a;
            a = hold;
        }
        s[0] = a;
    }
    bool rotateString(string s, string goal) {
        char a = s[0];
        for(int i = 1 ; i <= s.size() ; i++){
            if (s == goal) return true;
            r(s);
        }
        return false;
    }
};