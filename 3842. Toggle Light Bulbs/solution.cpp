class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> b(101, 0);
        for(int i = 0; i < bulbs.size(); i++){
            if(b[bulbs[i]] == 1) b[bulbs[i]] = 0;
            else b[bulbs[i]] = 1;
        }
        vector<int> ans;
        for(int i = 1; i < 101; i++){
            if(b[i] == 1) ans.push_back(i);
        }
        return ans;
    }
};