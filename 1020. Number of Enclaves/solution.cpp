class Solution {
public:
    void dfs(vector<vector<int>>& grid, vector<vector<int>>& color,
             int i, int j, int& count) {

        count++;
        color[i][j] = 1;

        if(i + 1 < grid.size() &&
           grid[i + 1][j] == 1 &&
           color[i + 1][j] == 0)
            dfs(grid, color, i + 1, j, count);

        if(i - 1 >= 0 &&
           grid[i - 1][j] == 1 &&
           color[i - 1][j] == 0)
            dfs(grid, color, i - 1, j, count);

        if(j + 1 < grid[0].size() &&
           grid[i][j + 1] == 1 &&
           color[i][j + 1] == 0)
            dfs(grid, color, i, j + 1, count);

        if(j - 1 >= 0 &&
           grid[i][j - 1] == 1 &&
           color[i][j - 1] == 0)
            dfs(grid, color, i, j - 1, count);

        color[i][j] = 2;
    }

    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> color(n, vector<int>(m, 0));

        // Top row
        for(int j = 0; j < m; j++) {
            if(grid[0][j] == 1 && color[0][j] == 0) {
                int dummy = 0;
                dfs(grid, color, 0, j, dummy);
            }
        }

        // Left column
        for(int i = 0; i < n; i++) {
            if(grid[i][0] == 1 && color[i][0] == 0) {
                int dummy = 0;
                dfs(grid, color, i, 0, dummy);
            }
        }

        // Bottom row
        for(int j = 0; j < m; j++) {
            if(grid[n - 1][j] == 1 && color[n - 1][j] == 0) {
                int dummy = 0;
                dfs(grid, color, n - 1, j, dummy);
            }
        }

        // Right column
        for(int i = 0; i < n; i++) {
            if(grid[i][m - 1] == 1 && color[i][m - 1] == 0) {
                int dummy = 0;
                dfs(grid, color, i, m - 1, dummy);
            }
        }

        int count = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 1 && color[i][j] == 0) {
                    int a = 0;
                    dfs(grid, color, i, j, a);
                    count += a;
                }
            }
        }

        return count;
    }
};