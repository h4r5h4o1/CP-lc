class Solution {
public:
    string lexSmallest(string s) {
        string ans = s;
        reverse(ans.begin(), ans.end());
        string a = s;
        for(int i = 0; i < s.size(); i++){
            reverse(a.begin(), a.begin()+i+1);
            ans = min(ans, a);
            a = s;
            reverse(a.begin()+i, a.end());
            ans = min(ans, a);
            a = s;
        }
        return ans;
        
    }
};