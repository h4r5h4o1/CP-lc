class Solution {
public:
    int distributeCandies(int n, int limit) {
        if(n > 3*limit) return 0;
        if(n == 3*limit) return 1;
        int c = 0;
        for(int i = 0; i <= limit; i++){
            for(int j = 0; j <= limit; j++){
                for(int k = 0; k <= limit; k++){
                    if(i + j + k == n) c++;
                }
            }
        }
        return c;
    }
};