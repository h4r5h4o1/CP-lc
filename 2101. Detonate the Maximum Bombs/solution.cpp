class Solution {
public:
    void dfs(vector<vector<int>> &adj, vector<bool>& vis, int &count, int u){
        vis[u] = true;
        count++;
        for(auto v : adj[u]){
            if(!vis[v]){
                dfs(adj, vis, count, v);
            }
        }
        return;
    }
    int maximumDetonation(vector<vector<int>>& bombs) {
        int n = bombs.size();
        vector<vector<int>> adj(n);
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(i != j){
                    long long d = 1LL * (bombs[i][0] - bombs[j][0]) * (bombs[i][0] - bombs[j][0]) + 1LL * (bombs[i][1] - bombs[j][1]) * (bombs[i][1] - bombs[j][1]);
                    long long r = bombs[i][2];
                    if(d <= r*r)
                    adj[i].push_back(j);
                }
            }
        }
        int mm = 0;
        for(int i = 0; i < n; i++){
                vector<bool> vis(n, false);
                int count = 0;
                dfs(adj, vis, count, i);
                mm = max(mm, count);
        }
        return mm;
    }
};