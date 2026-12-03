class Solution {
public:

    int uniquePathsWithObstacles(vector<vector<int>> mat) {
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>> dp(m, vector<int>(n, 0));
        dp[0][0] = 1;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                int r = 0;
                int d = 0;
                if(mat[i][j] == 1) dp[i][j] =  0;
                else{
                    if(i > 0) r = dp[i-1][j];
                    if(j > 0) d = dp[i][j-1];
                    if(i == 0 && j == 0) continue;
                    dp[i][j] = r+d;
                 }
            }
        }
        return dp[m-1][n-1];
    }
};