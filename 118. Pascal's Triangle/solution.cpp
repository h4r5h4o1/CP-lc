class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> a;
        a.push_back({1});
        for(int i = 2; i <= numRows; i++){
            vector<int> ans;
            ans.push_back(1);
            for(int j = 2; j <= i-1; j++){
                ans.push_back(a[i-2][j-1] + a[i-2][j-2]);
            }
            ans.push_back(1);
            a.push_back(ans);
        }

        return a;
    }
};