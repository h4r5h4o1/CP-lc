class Solution {
public:
    void dfsvisit(vector<vector<int>>& mat, int i, vector<int> &visit){
        visit[i] = 1;
        int n = mat.size();
        for(int v = 0; v < n; v++){
            if(visit[v] == 0 && mat[v][i] == 1){
                dfsvisit(mat, v, visit);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& mat) {
        vector<int> visit(mat.size(), 0);
        int count = 0;
        for(int i = 0; i < mat.size(); i++){
            if(visit[i] == 0){
                count++;
                dfsvisit(mat, i, visit);
            }
        }  
        return count;      
    }
};