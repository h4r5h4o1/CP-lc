class Solution {
public:
    vector<int> constructRectangle(int area) {
        vector<int> lw;
        if(area == 0){
            lw.push_back(0);
            lw.push_back(0);
        }
        int ans = 0;
        for(int i = 1 ; i*i <= area ; i++){
            if(area%i == 0){
                if(ans<i) ans = i;
            }
        }
        lw.push_back(area/ans);
        lw.push_back(ans);
        return lw;
    }
};