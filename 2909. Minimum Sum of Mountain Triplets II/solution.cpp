class Solution {
public:
    int minimumSum(vector<int>& nums) {
        int m = INT_MAX;
        vector<int> l(nums.size());
        for(int i = 0; i < nums.size(); i++){
            l[i] = m;
            m = min(m, nums[i]);
        }
        m = INT_MAX;
        vector<int> r(nums.size());
        for(int i = nums.size()-1; i >= 0; i--){
            r[i] = m;
            m = min(m, nums[i]);
        }
        int ans = INT_MAX;
        for(int i = 1; i <= nums.size()-2; i++){
           if(l[i] < nums[i] && r[i] < nums[i]) ans = min(ans, nums[i]+l[i]+r[i]);
        }
        if(ans == INT_MAX) return -1;
        return ans;
    }
};