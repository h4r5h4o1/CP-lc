class Solution {
public:
    vector<int> filterRestaurants(vector<vector<int>>& r, int v, int p, int d) {
        vector<pair<int, int>> vp;
        for(int i = 0; i < r.size(); i++){
            if(v == 1){
                if(r[i][2] == v && r[i][3] <= p && r[i][4] <= d){
                vp.push_back({r[i][1], r[i][0]});
                }
            }
            if(v == 0){
                if(r[i][3] <= p && r[i][4] <= d){
                vp.push_back({r[i][1], r[i][0]});
                }
            }
        }
        sort(vp.begin(), vp.end(), [](auto a, auto b){
            if(a.first > b.first) return true;
            else if(a.first == b.first) return a.second >= b.second;
            else return false;
        });
        vector<int> ans;
        for(auto val : vp){
            ans.push_back(val.second);
        }
        return ans;
    }
};