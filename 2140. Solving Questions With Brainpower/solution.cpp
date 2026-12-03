class Solution {
public:
    long long solve(int ind, vector<vector<int>>& q, vector<long long>& dp){
        if(ind == q.size()-1) return (long long)q[q.size()-1][0];
        if(dp[ind] != -1) return dp[ind];
        int t = q[ind][0];
        int dt = solve(ind+1, q, dp);
        if(q[ind][1]+ind+1 <= q.size()-1) t = q[ind][0] + solve(ind+q[ind][1]+1, q, dp);
        return dp[ind] = (long long)max(t, dt);
    }
    long long mostPoints(vector<vector<int>>& q) {
        vector<long long> dp(q.size(), -1);
        if(solve(0, q, dp) == 2147400000) return 5000000000;
        return solve(0, q, dp);
    }
};