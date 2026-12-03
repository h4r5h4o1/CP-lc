class Solution {
public:
    int returnToBoundaryCount(vector<int>& nums) {
        int ans = 0;
        int m = 0;
        for(int i = 0; i < nums.size(); i++){
            m += nums[i];
            if(m == 0) ans++;
        }
        return ans;
    }
};