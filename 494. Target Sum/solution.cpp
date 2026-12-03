class Solution {
public:
    int c(vector<int>& nums, int target, int n){
        if(n == 0){
            if(target == 0 && nums[0] == 0) return 2;
            if(target == 0 || target == nums[0]) return 1;
            return 0;
        }
        int dt = c(nums, target, n-1);
        int t = 0;
        if(target >= nums[n]) t = c(nums, target-nums[n], n-1);
        return dt + t;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = 0;
        for(int val : nums){
            sum+= val;
        }
        if((sum+target)%2 != 0) return 0;
        return c(nums, (sum+target)/2, nums.size()-1);
    }
};