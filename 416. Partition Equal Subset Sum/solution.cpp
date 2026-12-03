class Solution {
public:
    bool isthere(int n, vector<int>& v, int k, vector<vector<int>>& dp){
        if(k == 0) return true;
        if(n == 0){
            if(k == v[0]) return true;
            else return false;
        }
        if(dp[n][k] != -1) return dp[n][k];
        bool t = false;
        if(v[n] <= k) t = isthere(n-1, v, k-v[n], dp);
        bool nt = isthere(n-1, v, k, dp);
        dp[n][k] = nt || t;
        return nt||t;
    }
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];    
        }
        if(sum%2 != 0) return false;
        vector<vector<int>> dp(nums.size(), vector<int>(sum/2+1, -1));
        return isthere(nums.size()-1, nums, sum/2, dp);
    }
};