class Solution {
public:
    int longestPalindrome(string s) {
        vector<int> v(256 , 0);
        for(int i = 0; i < s.size(); i++){
            v[(int)s[i]]++;
        }
        int odd = 0;
        for(int i = 0; i < 256; i++){
            if(v[i]%2 == 1) odd++;
        }
        if(odd == 0) return s.size();
        return s.size()-odd+1;
    }
};