class Solution {
public:
    bool c(char a){
        switch(a){
            case 'A':
            case 'a':
            case 'e':
            case 'E':
            case 'i':
            case 'O':
            case 'I':
            case 'o':
            case 'U':
            case 'u':
                return true;
        }
        return false;
    }
    string reverseVowels(string s) {
        int i = 0 ;
        int j = s.size() - 1;
        while(i < j){
            if(!c(s[i]) && c(s[j])){
                i++;
                continue;
            }
            if(c(s[i]) && !c(s[j])){
                j--;
                continue;
            }
            if(!c(s[i]) && !c(s[j])){
                i++;
                j--;
                continue;
            }
            if(c(s[i]) && c(s[j])){
                char hold = s[i];
                s[i] = s[j];
                s[j] = hold;
                i++;
                j--;
                continue;
            }
        }
        return s;
    }
};