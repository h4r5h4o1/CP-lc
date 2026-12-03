class Solution {
public:
    int nearestValidPoint(int x, int y, vector<vector<int>>& points) {
        int dis = -1;
        int index = -1;
        for(int i = 0; i < points.size(); i++){
            if(points[i][0] == x) dis = max(abs(points[i][1] - y) , dis);
            if(points[i][1] == y) dis = max(abs(points[i][0] - x) , dis);
        }
        dis = dis+1;
        for(int i = 0; i < points.size(); i++){
            if(points[i][0] == x){
                if(abs(points[i][1] - y) < dis){
                    dis = abs(points[i][1] - y);
                    index = i;
                }
            }
            if(points[i][1] == y){
                if(abs(points[i][0] - x) < dis){
                    dis = abs(points[i][0] - x);
                    index = i;
                }
            }
        }
        return index;
    }
};