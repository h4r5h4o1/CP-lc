class Solution {
public:
    int findComplement(int num) {
        int ans = 0;
        long int a = 1;
        while(num){
            if(num%2 == 1) ans = ans;
            else ans = ans + a;
            a = a*2;
            num = num/2;
        }
        return ans;
    }
};