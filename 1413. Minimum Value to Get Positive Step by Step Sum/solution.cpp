class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int start = 0;
        int ans = 0;
        for(int i = 0; i < nums.size(); i++){
            start+=nums[i];
            ans = min(start, ans);
        }
        return 1-ans;
    }
};