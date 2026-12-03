class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
        int n = nums.size();
        vector<pair<int, int>> nn;
        for(int i = 0; i < n; i++){
            nn.push_back({nums[i][0], nums[i][1]});
        }
        sort(nn.begin(), nn.end());
        vector<pair<int, int>> ans;
        ans.push_back(nn[0]);
        for(int i = 1; i < n; i++){
            if(nn[i].first <= ans[ans.size()-1].second) ans[ans.size()-1].second = max(nn[i].second, ans[ans.size()-1].second);
            else ans.push_back(nn[i]);
        }
        int a = 0;
        for(int i = 0; i < ans.size(); i++){
            a += ans[i].second-ans[i].first+1;
        }
        return a;
    }
};