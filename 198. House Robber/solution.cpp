class Solution {
public:
    int rob(vector<int> nums){
        int n = nums.size();
        vector<int> values(n, -1);
        if(n == 1) return nums[0];
        values[n-1] = nums[n-1];
        values[n-2] = max(nums[n-1], nums[n-2]);
        for(int i = n-3; i >= 0; i--){
            values[i] = max(nums[i]+values[i+2], values[i+1]);
        }
        return values[0];
    }
};