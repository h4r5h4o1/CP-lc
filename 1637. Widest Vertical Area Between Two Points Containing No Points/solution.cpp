class Solution {
public:
    int maxWidthOfVerticalArea(vector<vector<int>>& points) {
        sort(points.begin(), points.end());
        int k = 0;
        for(int i = 0; i < points.size()-1; i++){
            k = max(k, points[i+1][0]-points[i][0]);
        }
        return k;
    }
};