class Solution {
public:
    bool canPlaceFlowers(vector<int>& f, int n) {
        if(f.size() == 1 ){
            if (f[0] == 0) n--;  
            return n <= 0;
        }
       if(f[0] == 0 && f[1] == 0 && n){
        f[0] = 1;
        n--;
       }
       if(f[f.size()-1] == 0 && f[f.size()-2] == 0 && n){
        f[f.size()-1] = 1;
        n--;
       }
       for(int i = 1 ; (i < f.size()-1) && n ; i++){
        if(f[i-1] == 0 && f[i] == 0 && f[i+1] == 0){
            f[i] = 1;
            n--;
        }
       }
       if(n == 0) return true;
       return false;

    }
};