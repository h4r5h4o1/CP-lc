class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int original = image[sr][sc];
        if (original == color) return image;
        int check = image[sr][sc];
        queue<pair<int, int>> q;
        q.push({sr, sc});
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            image[r][c] = color;
            if(r-1 >= 0 && image[r-1][c] == check) q.push({r-1, c});
            if(r+1 < image.size() && image[r+1][c] == check)q.push({r+1, c});
            if(c-1 >= 0 && image[r][c-1] == check) q.push({r, c-1});
            if(c+1 < image[0].size() && image[r][c+1] == check)q.push({r, c+1});
            q.pop();
        }
        return image;
    }
};
