class Solution {
public:
    bool bfs(vector<int> &color, int i, vector<vector<int>> &mat){
        queue<int> q;
        q.push(i);
        color[i] = 1;
        while(!q.empty()){
            int u = q.front();
            for(int i = 0; i < color.size(); i++){
                if(color[i] == 0 && mat[i][u] == 1){
                    color[i] = -1*color[u];
                    q.push(i);
                }
                if(color[i] == color[u] && mat[i][u] == 1){
                    return false;
                }
            }
            q.pop();
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<vector<int>> mat(graph.size(), vector<int>(graph.size(), 0));
        for(int i = 0; i < graph.size(); i++){
            for(auto v : graph[i]){
                mat[i][v] = 1;
            }
        }
        vector<int> color(n, 0);
        for(int i = 0; i < n; i++){
            if(color[i] == 0){
                if(!bfs(color, i, mat)){
                    return false;
                }
            }
        }
        return true;
    }
};