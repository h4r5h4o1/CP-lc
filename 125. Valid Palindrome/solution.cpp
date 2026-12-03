class Solution {
public:
    bool isPalindrome(string s) {
        string r = "";
        for(char c : s){
            if(c >= 'A' && c <= 'Z') r.push_back(c+'a'-'A');
            else if(c >= 'a' && c <= 'z') r.push_back(c);
            else if(c>= '0' && c <= '9') r. push_back(c);
            else continue;
        }
        string a = r;
        reverse(a.begin() , a.end());
        return a==r;
    }
};