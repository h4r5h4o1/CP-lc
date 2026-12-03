class Solution {
public:
    string convert(string s, int n) {
        if(n == 1) return s;
        vector<vector<char>> z(n);
        int in = 1;
        int r = 0;
        for(int i = 0; i < s.size(); i++){
            if(in == 1){
                if(r == n-1){
                    z[r].push_back(s[i]);
                    in = 0;
                    r--;
                }
                else{
                    z[r].push_back(s[i]);
                    r++;
                }
            }
            else{
                if(r == 0){
                    z[r].push_back(s[i]);
                    in = 1;
                    r++;
                }
                else{
                    z[r].push_back(s[i]);
                    r--;
                }
            }
        }
        string ans;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < z[i].size(); j++){
                ans.push_back(z[i][j]);
            }
        }
        return ans;
    }
};