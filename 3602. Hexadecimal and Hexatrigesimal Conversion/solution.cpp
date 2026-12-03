class Solution {
public:
    string hex(int n){
        string s;
        string k = "0123456789ABCDEF";
        while(n){
            s.push_back(k[n%16]);
            n/=16;
        }
        reverse(s.begin(), s.end());
        return s;
    }
    string thex(int n){
        string s;
        string k = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        while(n){
            s.push_back(k[n%36]);
            n/=36;
        }
        reverse(s.begin(), s.end());
        return s;
    }
    string concatHex36(int n) {
        return hex(n*n) + thex(n*n*n);
    }
};