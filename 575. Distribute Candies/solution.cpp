class Solution {
public:
    int distributeCandies(vector<int>& c) {
        sort(c.begin() , c.end());
        int eaten = c[0];
        int s = 1;
        for(int i = 0 ; i < c.size() ; i++){
            if(c[i] != eaten){
                s++;
                eaten = c[i];
            }
        }
        if(s>c.size()/2) return c.size()/2;
        return s;
    }
};