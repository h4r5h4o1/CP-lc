class Solution {
public:
    int findLength(vector<int>& s1, vector<int>& s2) {
        int n = s1.size();
        int m = s2.size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

        int ai = 0;
        int aj = 0;
        int ans = 0;

        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {
                if(s1[i - 1] == s2[j - 1]) {
                    dp[i][j] = 1 + dp[i - 1][j - 1];
                    if(ans < dp[i][j]){
                        ans = dp[i][j];
                        ai = i;
                        aj = j;
                    }
                }
                else {
                    dp[i][j] = 0;
                }
            }
        }
        return ans;
    }
};