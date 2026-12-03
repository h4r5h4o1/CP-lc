class Solution {
public:
    bool detectCapitalUse(string s) {
        if(s.size() == 1 || s.size() == 0) return true;
        if(s[0] >= 'a' && s[0] <= 'z'){
            for(int i = 0 ; s[i] != '\0' ; i++){
                if(s[i] >= 'A' && s[i] <= 'Z') return false;
            }
        }
        else{
            if(s[1] >= 'a' && s[1] <= 'z'){
               for(int i = 1 ; s[i] != '\0' ; i++){
                if(s[i] >= 'A' && s[i] <= 'Z') return false;
                } 
            }
            else{
                for(int i = 1 ; s[i] != '\0' ; i++){
                if(s[i] >= 'a' && s[i] <= 'z') return false;
                } 
            }
        }
        return true;
    }
};