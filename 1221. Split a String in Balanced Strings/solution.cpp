class Solution {
public:
    int balancedStringSplit(string s) {
        int r = 0;
        int l = 0;
        int c = 0;
        for(char val : s){
            if(val == 'R') r++;
            if(val == 'L') l++;
            if(l == r){
                c++;
                l = 0;
                r = 0;
            }
        }
        return c;
    }
};