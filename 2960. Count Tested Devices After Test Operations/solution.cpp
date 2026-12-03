class Solution {
public:
    int countTestedDevices(vector<int>& b) {
        int m = 0;
        int ans = 0;
        for(int i = 0; i < b.size(); i++){
            if(b[i] - m > 0){
                ans++;
                m++;
            }
        }
        return ans;
    }
};