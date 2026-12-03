class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& arr) {
        int m = arr.size();
        int n = arr[0].size();
        for(int i = 0; i < m; i++){
            sort(arr[i].begin(), arr[i].end(), [](int a, int b){
                return a > b;
            });
        }
        int s = 0;
        for(int i = 0; i < n; i++){
            int ma = arr[0][i];
            for(int j = 0; j < m; j++){
                ma = max(arr[j][i], ma);
            }
            s+=ma;
        }
        return s;
    }
};