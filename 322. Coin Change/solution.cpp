class Solution {
public:
    int coin(vector<int>& coins, int amount, vector<int>& dp){
        if(amount == 0) return 0;
        if(amount < 0) return INT_MAX;
        if(dp[amount] != -1) return dp[amount];
        int ans = INT_MAX;

        for(int c : coins){
            int sub = coin(coins, amount - c, dp);

            if(sub != INT_MAX)
                ans = min(ans, 1 + sub);
        }
        dp[amount] = ans;
        return ans;
    }

    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1, -1);
        int res = coin(coins, amount, dp);
        return (res == INT_MAX) ? -1 : res;
    }
};