class Solution {
public:
    bool validPalindrome(string s) {
        int i = 0;
        int j = s.size()-1;
        int change = 0;
        int c = 0;
        while(i < j){
            if(s[i] != s[j]){
                if(change == 0){
                    i++;
                    change = 1;
                }
                else{
                    c++;
                    break;
                }
            }
            else{
                i++;
                j--;
            }
        }
        change = 0;
        i = 0;
        j = s.size()-1;
        while(i < j){
            if(s[i] != s[j]){
                if(change == 0){
                    j--;
                    change = 1;
                }
                else{
                    c++;
                    break;
                }
            }
            else{
                i++;
                j--;
            }
        }
        if(c==2) return false;
        return true;
    }
};