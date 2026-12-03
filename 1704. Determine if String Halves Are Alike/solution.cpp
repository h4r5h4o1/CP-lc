class Solution {
public:
    bool halvesAreAlike(string s) {
        int n = s.size();
        for(int i = 0; i < n; i++){
            if(s[i] >= 'A' && s[i] <= 'Z') s[i] = s[i] - 'A' + 'a';
        }
        set<char> st = {'a', 'e', 'i', 'o', 'u'};
        int count = 0;
        for(int i = 0; i < n/2; i++){
            if(st.find(s[i]) != st.end()) count++;
        }
        for(int i = 0; i < n/2; i++){
            if(st.find(s[i + n/2]) != st.end()) count--;
        }
        return count == 0;
    }
};