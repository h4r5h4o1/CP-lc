class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        int n = logs.size();
        multiset<int> s;
        vector<pair<int, int>> nums;
        for(int i = 0; i < n; i++){
            nums.push_back({logs[i][0], logs[i][1]});
        }
        int ans = 0;
        int year = 0;
        sort(nums.begin(), nums.end());
        for(int i = 0; i < n; i++){
            while(!s.empty() && *s.begin() <= nums[i].first){
                s.erase(s.begin());
            }
            s.insert(nums[i].second);
            if(ans < s.size()){
                ans = s.size();
                year = nums[i].first;
            }
        }
        return year;
    }
};