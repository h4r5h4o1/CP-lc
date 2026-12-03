#include <vector>
using namespace std;

class Solution {
public:
    bool dfsvisit(int n, int u, vector<int> &pred, vector<int> &color, vector<vector<int>> &mat) {
        color[u] = 1; // visiting

        for (int i = 0; i < n; i++) {
            if (mat[u][i] == 1) {

                if (color[i] == 0) {
                    pred[i] = u;
                    if (!dfsvisit(n, i, pred, color, mat))
                        return false;
                }

                else if (color[i] == 1) {
                    return false; // cycle found
                }
            }
        }

        color[u] = 2; // visited
        return true;
    }

    bool canFinish(int n, vector<vector<int>>& p) {

        vector<vector<int>> mat(n, vector<int>(n, 0));

        for (int i = 0; i < p.size(); i++) {
            mat[p[i][1]][p[i][0]] = 1;  // IMPORTANT FIX (dependency direction)
        }

        vector<int> pred(n, -1);
        vector<int> color(n, 0);

        for (int i = 0; i < n; i++) {
            if (color[i] == 0) {
                if (!dfsvisit(n, i, pred, color, mat))
                    return false;
            }
        }

        return true;
    }
};