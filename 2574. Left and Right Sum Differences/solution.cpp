class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        vector<int> ans;
        int r = 0;
        for(int i = 0; i < nums.size(); i++){
            r+=nums[i];
        }
        int l = 0;
        for(int i = 0; i < nums.size(); i++){
            r-=nums[i];
            ans.push_back(abs(r-l));
            l+=nums[i];
        }
        return ans;
    }
};