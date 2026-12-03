class Solution {
public:
    const int MOD = 1e9 + 7;

    int ta(int n, int k, int t, vector<vector<int>>& dp) {
        if(n == 0)
            return t == 0;

        if(t < 0)
            return 0;

        if(dp[n][t] != -1)
            return dp[n][t];

        long long ans = 0;

        for(int face = 1; face <= k; face++) {
            ans = (ans + ta(n - 1, k, t - face, dp)) % MOD;
        }

        return dp[n][t] = ans;
    }

    int numRollsToTarget(int n, int k, int target) {
        vector<vector<int>> dp(n + 1, vector<int>(target + 1, -1));
        return ta(n, k, target, dp);
    }
};