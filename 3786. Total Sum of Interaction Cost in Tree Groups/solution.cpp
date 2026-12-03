class Solution {
public:
    vector<vector<int>> graph;
    vector<int> grp;
    vector<int> totalCnt;
    long long result = 0;

    vector<int> dfs(int node, int parent) {
        vector<int> cnt(21, 0);
        cnt[grp[node]]++;

        for (int nei : graph[node]) {
            if (nei == parent) continue;

            vector<int> childCnt = dfs(nei, node);

            for (int g = 1; g <= 20; g++) {
                result += 1LL * childCnt[g] * (totalCnt[g] - childCnt[g]);
            }

            for (int g = 1; g <= 20; g++) {
                cnt[g] += childCnt[g];
            }
        }
        return cnt;
    }

    long long interactionCosts(int n, vector<vector<int>>& edges, vector<int>& group) {
        grp = group;
        graph.assign(n, {});
        totalCnt.assign(21, 0);

        for (auto &e : edges) {
            graph[e[0]].push_back(e[1]);
            graph[e[1]].push_back(e[0]);
        }

        for (int g : grp) {
            totalCnt[g]++;
        }

        dfs(0, -1);
        return result;
    }
};
