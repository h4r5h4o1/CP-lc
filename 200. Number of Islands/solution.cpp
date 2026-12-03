class Solution {
public:
    void dfsvisit(int n, int m, vector<vector<int>>& color, vector<vector<char>>& grid, int sr, int sc){
        color[sr][sc] = 1;
        if(sr-1 >= 0 && color[sr-1][sc] == 0 && grid[sr-1][sc] == '1'){
            dfsvisit(n, m, color, grid, sr-1, sc);
        }
        if(sc-1 >= 0 && color[sr][sc-1] == 0 && grid[sr][sc-1] == '1'){
            dfsvisit(n, m, color, grid, sr, sc-1);
        }
        if(sr+1 < n && color[sr+1][sc] == 0 && grid[sr+1][sc] == '1'){
            dfsvisit(n, m, color, grid, sr+1, sc);
        }
        if(sc+1 < m && color[sr][sc+1] == 0 && grid[sr][sc+1] == '1'){
            dfsvisit(n, m, color, grid, sr, sc+1);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> color(n, vector<int>(m, 0));
        int count = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(color[i][j] == 0 && grid[i][j] == '1'){
                    dfsvisit(n, m, color, grid, i, j);
                    count++;
                }
            }
        }
        return count;
    }
};