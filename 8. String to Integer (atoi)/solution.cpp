class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        long long n = 0;
        int nwh = 0;
        int min = 1;
        while(i < s.size()){
            if(s[i] == '-' ){
                if(nwh == 0){
                    min = -1;
                    nwh = 1;
                }
                else break;
            }
            else if(s[i] == '+'){
                if(nwh == 0){
                    min = 1;
                    nwh = 1;
                } 
                else break;
            }
            else if(s[i] == ' '){
                if(nwh == 1) break;
            }
            else if(s[i] >= '0' && s[i] <= '9'){
                nwh = 1;
                n = n*10 + (long long)(s[i] - '0');
                if(min * n > INT_MAX)
                return INT_MAX;
            if(min * n < INT_MIN)
                return INT_MIN;
            }
            else break;
            i++;
        }
        n = n*min;
        if(n > (long long)INT_MAX) return INT_MAX;
        if(n < (long long)INT_MIN) return INT_MIN;
        return n;
    }
};