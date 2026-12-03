class Solution {
public:
    int earliestTime(vector<vector<int>>& tasks) {
        int m = tasks[0][0] + tasks[0][1];
        for(int i = 0; i < tasks.size(); i++){
            m = min(m, tasks[i][0] + tasks[i][1]);
        }
        return m;
    }
};