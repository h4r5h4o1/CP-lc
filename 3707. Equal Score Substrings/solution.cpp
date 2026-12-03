class Solution {
public:
    bool scoreBalance(string s) {
        int l = 0;
        int r = 0;
        int i = 0;
        int  j = s.size() - 1;
        while(i <= j){
            if(l > r){
                r+= s[j] - 'a' + 1;
                j--;
            }
            else{
                l+= s[i] - 'a' + 1;
                i++;
            }
        }
        return l==r;
    }
};