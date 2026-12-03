class Solution {
public:
    string modifyString(string s) {
        if(s[0] == '?'){
            if(s[1] == 'a') s[0] = 'b';
            else s[0] = 'a';
        }
        for(int i = 1; i < s.size()-1; i++){
            if(s[i] == '?'){
                if(s[i-1] == 'a'){
                    if(s[i+1] == 'a') s[i] = 'b';
                    else if(s[i+1] == 'b') s[i] = 'c';
                    else s[i] = 'b';
                }
                else if (s[i-1] == 'b'){
                    if(s[i+1] == 'a') s[i] = 'c';
                    else if(s[i+1] == 'b') s[i] = 'a';
                    else s[i] = 'a';
                }
                else{
                    if(s[i+1] == 'a') s[i] = 'b';
                    else s[i] = 'a';
                }
            }
        }
        if(s[s.size()-1] == '?'){
            if(s[s.size()-2] == 'a') s[s.size()-1] = 'b';
            else s[s.size()-1] = 'a';
        }
        return s;
    }
};