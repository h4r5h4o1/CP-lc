class Solution {
public:
    int solve(vector<int> &arr, int n, vector<int>& dp){
        if(n == 0) return arr[0];
        if(n == 1) return arr[1];
        if(dp[n] != -1) return dp[n];
        else{
            int l = arr[n] + solve(arr, n-1, dp);
            int r = arr[n] + solve(arr, n-2, dp);
            dp[n] =  min(l, r);
        }
        return dp[n];
    }
    int minCostClimbingStairs(vector<int>& arr) {
        vector<int> dp(arr.size(), -1);
        return min(solve(arr, arr.size()-1, dp), solve(arr, arr.size()-2, dp));
    }
};