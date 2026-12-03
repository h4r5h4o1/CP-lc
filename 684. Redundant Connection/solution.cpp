class Solution {
public:
    bool dfs(vector<vector<int>>& adj, vector<bool>& vis, int u, int target) {
        if (u == target) return true;

        vis[u] = true;

        for (auto v : adj[u]) {
            if (!vis[v]) {
                if (dfs(adj, vis, v, target)) {
                    return true;
                }
            }
        }

        return false;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<vector<int>> adj(n);

        for (auto& e : edges) {
            int u = e[0] - 1;
            int v = e[1] - 1;

            vector<bool> vis(n, false);

            if (dfs(adj, vis, u, v)) {
                return e;
            }

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        return {};
    }
};