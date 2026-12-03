class Solution {
public:
    vector<vector<int>> largeGroupPositions(string s) {
        vector<vector<int>> ans;
        int count = 0;
        for(int i = 0 ; i < s.size() ; i++){
            count++;
            if(s[i] != s[i+1]){
                if(count > 2){
                    ans.push_back({i-count+1 , i});
                }
                count = 0;
            }
        }
        return ans;
    }
};