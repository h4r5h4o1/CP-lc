class Solution {
public:
    bool hasAlternatingBits(int n) {
        int a = n;
        int i = 1;
       while(a){
        if(n%2 == 1){
            if(i%2 == 1){
                if(a%2 != 1) return false;
            }
            else{
                if(a%2 != 0) return false;
            }
            a = a/2;
            i++;
        }
        if(n%2 == 0){
            if(i%2 == 1){
                if(a%2 != 0) return false;
            }
            else{
                if(a%2 != 1) return false;
            }
            a = a/2;
            i++;
        }
       }
       return true;
    }
};