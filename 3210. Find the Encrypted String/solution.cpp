class Solution {
public:
    void rotate(string& s){
        char c = s[0];
        char a = s[s.size()-1];
        for(int i = s.size()-1; i >0; i--){
            char hold = s[i-1];
            s[i-1] = a;
            a = hold;
        }
        s[s.size()-1] = c;
    }
    string getEncryptedString(string s, int k) {
        while(k){
            rotate(s);
            k--;
        }
        return s;
    }
};