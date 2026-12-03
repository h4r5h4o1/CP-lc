class Solution {
public:
    int fib(int n) {
        int f1 = 0;
        int f2 = 1;
        while(n){
            int h = f2;
            f2 = f1 + f2;
            f1 = h;
            n--;
        }
        return f1;
    }
};