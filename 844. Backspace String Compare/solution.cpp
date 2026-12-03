class Solution {
public:
    bool backspaceCompare(string s, string t) {
        string a;
        string b;
        for(int i = 0 ; i < s.size() ; i++){
            if(a.size() == 0 && s[i] == '#') continue;
            if(s[i] != '#') a.push_back(s[i]);
            else a.pop_back();
        }
        for(int i = 0 ; i < t.size() ; i++){
            if(b.size() == 0 && t[i] == '#') continue;
            if(t[i] != '#') b.push_back(t[i]);
            else b.pop_back();
        }
        return a == b;
    }
};