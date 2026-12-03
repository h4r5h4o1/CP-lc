class Solution {
public:
    int f(int i, vector<int> &nums, vector<int> &dp) {
    if (i == 0) return 0;

    if (dp[i] != -1) return dp[i];

    int ans = 1e9;
    for (int prev = 0; prev < i; prev++) {
        if (prev + nums[prev] >= i) {
            ans = min(ans, 1 + f(prev, nums, dp));
        }
    }

    return dp[i] = ans;
}

int jump(vector<int> &nums) {
    int n = (int)nums.size();
    vector<int> dp(n, -1);
    return f(n - 1, nums, dp);
}
};